#include "ICON/Includes.h"
#include "ICON/obfuscate.h"
#include "ICON/Tools.h"
#include "ICON/fake_dlfcn.h"
#include "ICON/Vector3.hpp"
#include "imgui/imgui.h"
#include "imgui/backends/imgui_impl_android.h"
#include "imgui/backends/imgui_impl_opengl3.h"
#include "ICON/StrEnc.h"
#include "ICON/plthook.h"
#include "ICON/Arabic.h"
#include "ICON/KittyMemory/MemoryPatch.h"
#include "ICON/MemoryTools.h"
#include "ICON/base64/base64.h"
#include "ICON/Iconcpp.h"
#include "ICON/ImguiPP.cpp"
#include "ICON/Menu.h"
#include "ICON/Font.h"
#include "ICON/Icon.h"
#include "ICON/Includes/Toast.hpp"
#include "ICON/Includes/Logger.h"
#include "ICON/Includes/Utils.h"
#include "ICON/Includes/Macros.h"
#include "ICON/Rect.h"
#include "ICON/json.hpp"
#include "ICON/Items.h"
#include "ICON/XorStr.h"
using json = nlohmann::json;
#define SLEEP_TIME 1000LL / 60LL
#include "SDK.hpp"
#include "image.h"
//#include "Problem.cpp"
bool Bypass = true;
bool vips = true;
using namespace SDK;
//////
static bool SBARK = true;
static bool SBARK1 = true;
static bool SBARK2;
static bool SBARK3;
static bool SBARK4;
bool Bypass = true;
////////
#include "ICON/shadowhook/shadowhook.h"
#include <curl/curl.h>
//========================================================================//
#define GNames_Offset 0x83DE2D4
#define GUObject_Offset 0xE74E0F0
#define GNativeAndroidApp_Offset 0xE497e98
#define Actors_Offset 0xA0
//

#define IM_PI 3.14159265358979323846f
#define RAD2DEG(x) ((float)(x) * (float)(180.f / IM_PI))
#define DEG2RAD(x) ((float)(x) * (float)(IM_PI / 180.f))

#define _BYTE uint8_t
#define _WORD uint16_t
#define _DWORD uint32_t
#define _QWORD uint64_t
//===================================================================/*=====//
static std::string EXP = " ";
json items_data;
std::string g_Token, g_Auth;
bool bValid = false;
bool FpsVip;
bool SmallCross;
float Bullet_Prediction = 1.9;
float Aim_Prediction = 1.2;
float Speed_Aim = 1;
float Aim_Vehicle = 1.2;
float Aim_PosZ = 1.1f;
static char s[64];
char extras[64];
uintptr_t address;
long lastUpdate = 0;
long updateInterval = 10;
uintptr_t UE4;
uintptr_t ANOGSXMOD;
android_app *g_App = 0;
ASTExtraPlayerCharacter *g_LocalPlayer = 0;
ASTExtraPlayerController *g_LocalController = 0;
time_t rng = 0;
bool initImGui = false;
int screenWidth = -1, glWidth, screenHeight = -1, glHeight;
static float A1,A2,A3,A4,A5,A6,A7,A8,A9,A10,A11,A12,A13,A14;
float density = -1;
static int AimTarget = 1;
static int Smoothness = 1;
float Recoil = 0.f;
float AimSpeed = 15.0f;
std::map<int, bool> Items;
std::map<int, float *> ItemColors;

enum EAimTarget {
 Head = 0,
 Chest = 1
};

namespace MenuState {
    bool IsOpen = true;
    int ActiveTab = 0; // 0: الاعدادات, 1: الكشف, 2: ايمبوت, 3: السكنات
}
enum EAimTrigger {
 None = 0,
 Shooting = 1,
 Scoping = 2,
 Both = 3,
 Any = 4
};
bool AIMBUTTON;
bool isBpSpawn = false;
bool isSpawnON= false;
bool isBengpasss = false;
bool isHit;
bool Ipad= false;
float isIpad = 1.3;
struct sConfig {
bool Bypass;
float Thickness;
float Length;
float Meter;
bool FPS;
bool Weapon;
float SkeletonSize;
bool SMALL;
float Linesize;
float Pred;
bool XXX;
int Line;
struct sPlayerESP {
bool Bypass;
bool Line;
bool Box;
bool Alert;
bool Health;
bool Skeleton;
bool Name;
bool Distance;
bool TeamID;
bool Vehicle;
bool NoBot;
bool Grenade;
bool LootBox;
bool Weapon;};
sPlayerESP PlayerESP{0};
struct sAimMenu {
bool Enable;
float Cross;
float FOV;
bool IgnoreKnocked;
bool IgnoreBot;
bool VisCheck;
bool AimLine;
bool Shake;
bool DistanceTouch;
bool RecoilComparison;
bool Prediction;
float Pred;
float AimSpeed;
float Dist2;
float Recc;
EAimTarget Target;
EAimTrigger Trigger;
float Meter;
int Smoothness = 1;
int AimTarget = 1;
bool TouchCircle;
float TouchX;
float TouchY;};
sAimMenu AimBot{0};
sAimMenu SilentAim{0};
struct sOther {
bool Bypass = true;
bool IpadViewOn = false;
float IpadView;};
sOther Other{0};
struct sColorsESP {
float *Line;
float *Skeleton;
float *Vehicle;
ImVec4 BackgroundColor;
float *SkeletonVisible;};
sColorsESP ColorsESP{0};};
sConfig Config{0};

#define CREATE_COLOR(r, g, b, a) new float[4] {(float)r, (float)g, (float)b, (float)a};

//
static UEngine *GEngine = 0;
UWorld *GetWorld() {
while (!GEngine) {GEngine = UObject::FindObject<UEngine>("UAEGameEngine Transient.UAEGameEngine_1"); 
sleep(1); }
if (GEngine){auto ViewPort = GEngine->GameViewport;
if (ViewPort) {return ViewPort->World;
}}return 0;}
TNameEntryArray *GetGNames() {return ((TNameEntryArray *(*)()) (UE4 + GNames_Offset))(); }
std::vector<AActor *> getActors() {
auto World = GetWorld();
if (!World)
return std::vector<AActor *>();
auto PersistentLevel = World->PersistentLevel;
if (!PersistentLevel)
return std::vector<AActor *>();
auto Actors = *(TArray<AActor *> *)((uintptr_t) PersistentLevel + Actors_Offset);
std::vector<AActor *> actors;
for (int i = 0; i < Actors.Num(); i++) {auto Actor = Actors[i];
if (Actor) {actors.push_back(Actor); }} return actors; }
struct sRegion {uintptr_t start, end;};
std::vector<sRegion> trapRegions;
bool isObjectInvalid(UObject *obj) {
if (!Tools::IsPtrValid(obj)) {return true;}
if (!Tools::IsPtrValid(obj->ClassPrivate)) {return true;}
if (obj->InternalIndex <= 0) {return true;}
if (obj->NamePrivate.ComparisonIndex <= 0) {return true;}
if ((uintptr_t)(obj) % sizeof(uintptr_t) != 0x0 && (uintptr_t)(obj) % sizeof(uintptr_t) != 0x4) {return true;}
if (std::any_of(trapRegions.begin(), trapRegions.end(), [obj](sRegion region) { return ((uintptr_t) obj) >= region.start && ((uintptr_t) obj) <= region.end; }) || std::any_of(trapRegions.begin(), trapRegions.end(), [obj](sRegion region) { return ((uintptr_t) obj->ClassPrivate) >= region.start && ((uintptr_t) obj->ClassPrivate) <= region.end; })) {return true;}
return false;}
const char *getObjectPath(UObject *Object) {
std::string s;
for (auto super = Object->ClassPrivate; super; super = (UClass *) super->SuperStruct) {
if (!s.empty())
s += ".";
s += super->GetName();
}return s.c_str();}
struct FMath {
static float FRandRange(float Min, float Max) {
float Random = ((float)rand()) / (float)RAND_MAX;
return Min + Random * (Max - Min);}};
int32_t ToColor(float *col) {return ImGui::ColorConvertFloat4ToU32(*(ImVec4 *) (col));}
FRotator ToRotator(FVector local, FVector target) {
FVector rotation = UKismetMathLibrary::Subtract_VectorVector(local, target);
float hyp = sqrt(rotation.X * rotation.X + rotation.Y * rotation.Y);
FRotator newViewAngle = {0};
newViewAngle.Pitch = -atan(rotation.Z / hyp) * (180.f / (float) 3.14159265358979323846);
newViewAngle.Yaw = atan(rotation.Y / rotation.X) * (180.f / (float) 3.14159265358979323846);
newViewAngle.Roll = (float) 0.f;
if (rotation.X >= 0.f)
newViewAngle.Yaw += 180.0f;
return newViewAngle;}

#define W2S(w, s) UGameplayStatics::ProjectWorldToScreen(localController, w, true, s)
#define W2S2(w, s) UGameplayStatics::ProjectWorldToScreen(g_LocalController, w, true, s)
bool isInsideAimbotFOV(int x, int y) {
if (!Config.AimBot.Cross)
return true;
int circle_x = glWidth / 2;
int circle_y = glHeight / 2;
int rad = Config.AimBot.Cross*1.0f;
return (x - circle_x) * (x - circle_x) + (y - circle_y) * (y - circle_y) <= rad * rad;}

auto EnableAimBotFOV() {
ASTExtraPlayerCharacter *result = 0;
float max = std::numeric_limits<float>::infinity();
auto Actors = getActors();
auto localPlayer = g_LocalPlayer;
auto localController = g_LocalController;
if (localPlayer) {
for (auto Actor : Actors) {
if (isObjectInvalid(Actor))
continue;
if (Actor->IsA(ASTExtraPlayerCharacter::StaticClass())) {
auto Player = (ASTExtraPlayerCharacter *) Actor;
auto Target = (ASTExtraPlayerCharacter *) Actor;
float dist = localPlayer->GetDistanceTo(Target) / 100.0f;
if (dist > Config.Meter)
continue;
if (Player->PlayerKey == localPlayer->PlayerKey)
continue;
if (Player->TeamID == localPlayer->TeamID)
continue;
if (Player->bDead)
continue;
if (Config.AimBot.IgnoreKnocked) {
if (Player->Health == 0.0f)continue;}
if (Config.AimBot.VisCheck) {
if (!localController->LineOfSightTo(Player, {0, 0, 0}, true)) continue;}
if (Config.AimBot.IgnoreBot) {
if (Player->bEnsure) continue;
}
auto Root = Player->GetBonePos("Root", {});
auto Head = Player->GetBonePos("Head", {});
FVector2D RootSc, HeadSc;
if (W2S(Root, &RootSc) && W2S(Head, &HeadSc)) {
float height = abs(HeadSc.Y - RootSc.Y);
float width = height * 0.65f;
FVector middlePoint = {HeadSc.X + (width / 2), HeadSc.Y + (height / 2), 0};
if ((middlePoint.X >= 0 && middlePoint.X <= glWidth) && (middlePoint.Y >= 0 && middlePoint.Y <= glHeight)) {
FVector2D v2Middle = FVector2D((float) (glWidth / 2), (float) (glHeight / 2));
FVector2D v2Loc = FVector2D(middlePoint.X, middlePoint.Y);
float dist = FVector2D::Distance(v2Middle, v2Loc);
if (isInsideAimbotFOV((int)middlePoint.X, (int)middlePoint.Y)) {
if (dist < max) {max = dist; result = Player; }}}}}}} return result;}

const char *GetVehicleName(ASTExtraVehicleBase *Vehicle) {
switch (Vehicle->VehicleShapeType) {
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Motorbike:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Motorbike_SideCart:
return "Motorbike";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Dacia:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyDacia:
return "Dacia";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_MiniBus:
return "Mini Bus";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_PickUp:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_PickUp01:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyPickup:
return "Pick Up";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Buggy:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyBuggy:
return "Buggy";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ01:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ02:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAZ03:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyUAZ:
return "UAZ";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_PG117:
return "PG117";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Aquarail:
return "Aquarail";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Mirado:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Mirado01:
return "Mirado";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Rony:
return "Rony";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Scooter:
return "Scooter";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_SnowMobile:
return "Snow Mobile";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_TukTukTuk:
return "Tuk Tuk";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_SnowBike:
return "Snow Bike";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Surfboard:
return "Surf Board";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Snowboard:
return "Snow Board";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Amphibious:
return "Amphibious";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_LadaNiva:
return "Lada Niva";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_UAV:
return "UAV";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_MegaDrop:
return "Mega Drop";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Lamborghini:
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_Lamborghini01:
return "Lamborghini";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_GoldMirado:
return "Gold Mirado";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_BigFoot:
return "Big Foot";
break;
case ESTExtraVehicleShapeType::ESTExtraVehicleShapeType__VST_HeavyUH60:
return "UH60"; break; default: return "Vehicle"; break;} return "Vehicle";}

void (*orig_shoot_event)(USTExtraShootWeaponComponent *thiz, FVector start, FRotator rot, void *unk1, int unk2) = 0;
void shoot_event(USTExtraShootWeaponComponent *thiz, FVector start, FRotator rot, ASTExtraShootWeapon *weapon, int unk1) {
    if (Config.SilentAim.Enable) {
        ASTExtraPlayerCharacter *Target = EnableAimBotFOV();
        if (Target) {
            bool triggerOk = false;
            if (Config.SilentAim.Trigger != EAimTrigger::None) {
                if (Config.SilentAim.Trigger == EAimTrigger::Shooting) {
                    triggerOk = g_LocalPlayer->bIsWeaponFiring;
                } else if (Config.SilentAim.Trigger == EAimTrigger::Scoping) {
                    triggerOk = g_LocalPlayer->bIsGunADS;
                } else if (Config.SilentAim.Trigger == EAimTrigger::Both) {
                    triggerOk = g_LocalPlayer->bIsWeaponFiring && g_LocalPlayer->bIsGunADS;
                } else if (Config.SilentAim.Trigger == EAimTrigger::Any) {
                    triggerOk = g_LocalPlayer->bIsWeaponFiring || g_LocalPlayer->bIsGunADS;
                }
            } else triggerOk = true;
if (triggerOk) {
FVector targetAimPos = Target->GetBonePos("Head", {});
targetAimPos.Z -= 25.0f;
UShootWeaponEntity *ShootWeaponEntityComponent = thiz->ShootWeaponEntityComponent;
if (ShootWeaponEntityComponent) {
ASTExtraVehicleBase *CurrentVehicle = Target->CurrentVehicle;
if (CurrentVehicle) {
FVector LinearVelocity = CurrentVehicle->ReplicatedMovement.LinearVelocity;
float dist = g_LocalPlayer->GetDistanceTo(Target);
auto timeToTravel = dist / ShootWeaponEntityComponent->BulletRange;
targetAimPos = UKismetMathLibrary::Add_VectorVector(targetAimPos, UKismetMathLibrary::Multiply_VectorFloat(LinearVelocity, timeToTravel));
} else {
FVector Velocity = Target->GetVelocity();
float dist = g_LocalPlayer->GetDistanceTo(Target);
auto timeToTravel = dist / ShootWeaponEntityComponent->BulletRange;
targetAimPos = UKismetMathLibrary::Add_VectorVector(targetAimPos, UKismetMathLibrary::Multiply_VectorFloat(Velocity, timeToTravel));
}
FVector fDir = UKismetMathLibrary::Subtract_VectorVector(targetAimPos, start);
FRotator sex = UKismetMathLibrary::Conv_VectorToRotator(fDir);
rot = sex;
}
}
        }
    }
    return orig_shoot_event(thiz, start, rot, weapon, unk1);
}

auto GetCurrentWeaponReplicated(ASTExtraPlayerCharacter * Akshat) {
auto WeaponManagerComponent = Akshat->WeaponManagerComponent;
if (WeaponManagerComponent) {
auto propSlot = WeaponManagerComponent->GetCurrentUsingPropSlot();
if ((int)propSlot.GetValue() >= 1 && (int)propSlot.GetValue() <= 3) {
return (ASTExtraShootWeapon *)WeaponManagerComponent->CurrentWeaponReplicated;
}
}
}
FVector WorldToRadar(float Yaw, FVector Origin, FVector LocalOrigin, float PosX, float PosY, Vector3 Size, bool &outbuff) {
 bool flag = false;
 double num = (double)Yaw;
 double num2 = num * 0.017453292519943295;
 float num3 = (float)std::cos(num2);
 float num4 = (float)std::sin(num2);
 float num5 = Origin.X - LocalOrigin.X;
 float num6 = Origin.Y - LocalOrigin.Y;
 struct FVector Xector;
 Xector.X = (num6 * num3 - num5 * num4) / 150.f;
 Xector.Y = (num5 * num3 + num6 * num4) / 150.f;
 struct FVector Xector2;
 Xector2.X = Xector.X + PosX + Size.X / 2.f;
 Xector2.Y = -Xector.Y + PosY + Size.Y / 2.f;
 bool flag2 = Xector2.X > PosX + Size.X;
 if (flag2) {
  Xector2.X = PosX + Size.X;
 }else{
  bool flag3 = Xector2.X < PosX;
  if (flag3) {
Xector2.X = PosX;
  }
 }
 bool flag4 = Xector2.Y > PosY + Size.Y;
 if (flag4) {
  Xector2.Y = PosY + Size.Y;
 }else{
  bool flag5 = Xector2.Y < PosY;
  if (flag5){
Xector2.Y = PosY;
  }
 }
 bool flag6 = Xector2.Y == PosY || Xector2.X == PosX;
 if (flag6){
  flag = true;
 }
 outbuff = flag;
 return Xector2;
}

void VectorAnglesRadar(Vector3 & forward, FVector & angles) {
 if (forward.X == 0.f && forward.Y == 0.f) {
  angles.X = forward.Z > 0.f ? -90.f : 90.f;
  angles.Y = 0.f;
 } else {
  angles.X = RAD2DEG(atan2(-forward.Z, forward.Magnitude(forward)));
  angles.Y = RAD2DEG(atan2(forward.Y, forward.X));
 }
 angles.Z = 0.f;
}
void RotateTriangle(std::array<Vector3, 3> & points, float rotation) {
 const auto points_center = (points.at(0) + points.at(1) + points.at(2)) / 3;
 for (auto & point : points) {
  point = point - points_center;
  const auto temp_x = point.X;
  const auto temp_y = point.Y;
  const auto theta = DEG2RAD(rotation);
  const auto c = cosf(theta);
  const auto s = sinf(theta);
  point.X = temp_x * c - temp_y * s;
  point.Y = temp_x * s + temp_y * c;
  point = point + points_center;
 }
}
void Box4Line(ImDrawList *draw, float thicc, int x, int y, int w, int h, int color) {
    int iw = w / 4;
    int ih = h / 4;
    // top
    draw->AddRect(ImVec2(x, y),ImVec2(x + iw, y), color, thicc);
    draw->AddRect(ImVec2(x + w - iw, y),ImVec2(x + w, y), color, thicc);
    draw->AddRect(ImVec2(x, y),ImVec2(x, y + ih), color, thicc);
    draw->AddRect(ImVec2(x + w - 1, y),ImVec2(x + w - 1, y + ih), color, thicc);;
    // bottom
    draw->AddRect(ImVec2(x, y + h),ImVec2(x + iw, y + h), color, thicc);
    draw->AddRect(ImVec2(x + w - iw, y + h),ImVec2(x + w, y + h), color, thicc);
    draw->AddRect(ImVec2(x, y + h - ih), ImVec2(x, y + h), color, thicc);
    draw->AddRect(ImVec2(x + w - 1, y + h - ih), ImVec2(x + w - 1, y + h), color, thicc);
}

void GrenadePath_ImGui(ImDrawList* draw, const std::vector<FVector>& PathPoints, ImU32 color, float thickness)
{
    for (size_t i = 1; i < PathPoints.size(); ++i) {
        FVector2D screenStart, screenEnd;
        if (W2S2(PathPoints[i - 1], &screenStart) && W2S2(PathPoints[i], &screenEnd)) {
            draw->AddLine(
                ImVec2(screenStart.X, screenStart.Y),
                ImVec2(screenEnd.X, screenEnd.Y),
                color,
                thickness
            );
        }
    }
}


class FPSCounter {
protected:
unsigned int m_fps;
unsigned int m_fpscount;
long m_fpsinterval;
public:
FPSCounter() : m_fps(0), m_fpscount(0), m_fpsinterval(0) {}
void update() {
m_fpscount++;
if (m_fpsinterval < time(0)) {
m_fps = m_fpscount;
m_fpscount = 0;
m_fpsinterval = time(0);}}
unsigned int get() const {
return m_fps;}};
FPSCounter fps;
void DrawESP(ImDrawList *draw) {

   if (Bypass) {

PATCH_LIB("libanogs.so", "0x213360", "C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x2234B0", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x268174", "C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x330494", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x39F56C", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x3A4CCC", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x3A564C", "C0 03 5F D6"); 
PATCH_LIB("libanogs.so", "0x1d3814", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d3b40", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d551c", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d5a88", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d624c", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d6598", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d6ea8", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d78cc", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d7938", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d79a4", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d7fc4", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d82cc", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d88ec", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x51fa40", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x51fd10", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x58ef38", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d88ec", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d6ea8", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d6598", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d624c", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d551c", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d78cc", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d7938", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d7fc4", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x1d5a88", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d79a4", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d82cc", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d3814", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x51fa40", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x1d3b40", "1F 20 03 D5");
PATCH_LIB("libanogs.so", "0x51fd10", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanogs.so", "0x58ef38", "00 00 80 D2 C0 03 5F D6");

PATCH_LIB("libanort.so", "0x1a06", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libanort.so", "0x1b9f", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libanort.so", "0x1949", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libanort.so", "0x198c", "00 00 80 D2 C0 03 5F D6");   

PATCH_LIB("libUE4.so", "0x2dcaed5", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x2dcce9b", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x2dcaf87", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x2dcaae9", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x2dcaada", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x3cabe0f", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x3c6ce22", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x583ED40", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0xC0DDAF0", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0xC0E0210", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x1ECD44", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x213000", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x213360", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x2234B0", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x232C7C", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x2940D0", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x29BF24", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x330494", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x36A5B8", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x39F56C", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x3A4CCC", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x3A564C", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x43694C", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x461F04", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x4633F4", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x4690CC", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x471B68", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x47B5CC", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x49A628", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x4B0F5C", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x4D1DD0", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x4D4C94", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0x5026EC", "C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x6da37b8", "00 00 80 D2 C0 03 5F D6");//RecordShootVerifyStatType
PATCH_LIB("libUE4.so", "0x70d86d8", "00 00 80 D2 C0 03 5F D6");//BulletTrackComponent
PATCH_LIB("libUE4.so", "0x6fc1658", "00 00 80 D2 C0 03 5F D6");//RPC_Client_ShootVertifyRes
PATCH_LIB("libUE4.so", "0x7270c50", "00 00 80 D2 C0 03 5F D6");//ServerHandleBulletHitData
PATCH_LIB("libUE4.so", "0x6fc8f30", "00 00 80 D2 C0 03 5F D6");//ShootCharacterVertify
PATCH_LIB("libUE4.so", "0x70daf70", "00 00 80 D2 C0 03 5F D6");//HandleSingleRelpayHitData
PATCH_LIB("libUE4.so", "0x7baa280", "00 00 80 D2 C0 03 5F D6");//Func23 HitResult
PATCH_LIB("libUE4.so", "0x7baa840", "00 00 80 D2 C0 03 5F D6");//Func28 BulletHitInfoUploadData
PATCH_LIB("libUE4.so", "0x6EC3FD4", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x6EC6BB0", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x63D1040", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x6A11058", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x6A36DE8", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x6E5B3E0", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x603469C", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x72E4E14", "00 00 80 D2 C0 03 5F D6");
PATCH_LIB("libUE4.so", "0x6FE0934", "00 00 80 D2 C0 03 5F D6"); // bUsePoseStateOfflineCheck
PATCH_LIB("libUE4.so", "0x7BB39BC", "00 00 80 D2 C0 03 5F D6"); // bOfflineMoveReady
PATCH_LIB("libUE4.so", "0x6D91088", "00 00 80 D2 C0 03 5F D6"); // bDontRPCWhenPlayerOffline
PATCH_LIB("libUE4.so", "0xB937C20", "00 00 80 D2 C0 03 5F D6"); // UseOfflineData
PATCH_LIB("libUE4.so", "0xB9379C0", "00 00 80 D2 C0 03 5F D6"); // OfflineData
PATCH_LIB("libUE4.so", "0x6EF19FC", "00 00 80 D2 C0 03 5F D6"); // IsOfflineBuild
PATCH_LIB("libUE4.so", "0x583ED40", "00 00 80 D2 C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0xC0E0210", "C0 03 5F D6"); 
PATCH_LIB("libUE4.so", "0xC0E0220", "C0 03 5F D6");
	   
	   
	   
	   
	   
	   
	   
	   
	   
	   
   }


if (Config.XXX){
ImGui::SetNextWindowPos(ImVec2(900, 100), ImGuiCond_FirstUseEver);
ImGui::SetNextWindowSize(ImVec2(300, 300), ImGuiCond_FirstUseEver);	
static int clicked = 0;
ImGui::PushStyleColor(ImGuiCol_Button, {0,0,0,0});
ImGui::PushStyleColor(ImGuiCol_ButtonHovered, {0,0,0,0});
ImGui::PushStyleColor(ImGuiCol_ButtonActive, {0,0,0,0});
ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 0.0f);
ImGui::SetNextWindowSize(ImVec2((float) glWidth * 0.1f, (float) glHeight * 0.2f), ImGuiCond_Once);
if (ImGui::Begin("##AIM-IMAGE", &Config.XXX, ImGuiWindowFlags_NoBackground | ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoSavedSettings)){
if (Config.AimBot.Enable) {
if (ImGui::ImageButton((ImTextureID)AIMB2.textureId, ImVec2(65, 65))) {Config.AimBot.Enable = !Config.AimBot.Enable;}
}else{
if (ImGui::ImageButton((ImTextureID)AIMB1.textureId, ImVec2(65, 65))) {Config.AimBot.Enable = !Config.AimBot.Enable;}
}ImGui::PopStyleColor(3);
ImGui::PopStyleVar(1);}}



auto Actors = getActors();
int totalEnemies = 0, totalBots = 0;
ASTExtraPlayerCharacter *localPlayer = 0;
ASTExtraPlayerController *localController = 0;
ASTExtraPlayerController *asw = 0;
bool foundasw = false;
std::string sFPS = OBFUSCATE("ASTRO FPS : "); sFPS += std::to_string(fps.get());
std::string sEXP = OBFUSCATE("EXPIRED : "); sEXP += EXP.c_str();

if (vips) {
draw->AddText({((float) density / 9.0f), 40}, IM_COL32(255, 0, 0, 255),sFPS.c_str());
draw->AddText({((float) density / 9.0f), 650}, IM_COL32(0, 255, 0, 255),sEXP.c_str());
draw->AddText({ ((float) density / 9.0f), 620}, IM_COL32(0, 255, 0, 255),OBFUSCATE("No Band"));}

if (Config.AimBot.Enable) {
draw->AddText({ ((float) density / 9.0f), 590}, IM_COL32(0, 255, 0, 255),OBFUSCATE("MODE : AIMBOT 2.0"));
draw->AddCircle(ImVec2(glWidth / 2, glHeight / 2), Config.AimBot.Cross*1.0f,IM_COL32(255,0, 0,255), 10000, 1.0f);}
for (int i = 0; i < Actors.size() && !foundasw; i++) {
auto Actor = Actors[i];
if (isObjectInvalid(Actor))
continue;
if (Actor->IsA(ASTExtraPlayerController::StaticClass())) {
asw = (ASTExtraPlayerController *) Actor;
foundasw = true;
break;}}
if (asw) {
if(!isSpawnON){
isSpawnON = true;}
draw->AddText({ ((float) density / 9.0f), 70 }, IM_COL32(255, 255, 0, 255), OBFUSCATE("Telegram : @ASTRO_MOD9"));
}else{
if(isSpawnON){
isSpawnON = false;}
draw->AddText({ ((float) density / 9.0f), 70 }, IM_COL32(255, 255, 0, 255), OBFUSCATE("IN LOBBY"));}

for (int i = 0; i < Actors.size(); i++) {
auto Actor = Actors[i];
if (isObjectInvalid(Actor))
continue;
if (Actor->IsA(ASTExtraPlayerController::StaticClass())) {
localController = (ASTExtraPlayerController *) Actor;
break;}}
if (localController) {
for (int i = 0; i < Actors.size(); i++) {
auto Actor = Actors[i];
if (isObjectInvalid(Actor))
continue;
if (Actor->IsA(ASTExtraPlayerCharacter::StaticClass())) {
if (((ASTExtraPlayerCharacter *) Actor)->PlayerKey ==
localController->PlayerKey) {
localPlayer = (ASTExtraPlayerCharacter *) Actor;
break;}}}
if (localPlayer) {
if (localPlayer->PartHitComponent) {
auto ConfigCollisionDistSqAngles = localPlayer->PartHitComponent->ConfigCollisionDistSqAngles;
for (int j = 0; j < ConfigCollisionDistSqAngles.Num(); j++) {ConfigCollisionDistSqAngles[j].Angle = 90.0f;}
localPlayer->PartHitComponent->ConfigCollisionDistSqAngles = ConfigCollisionDistSqAngles;}

if (Config.Other.IpadViewOn) {
localPlayer->ThirdPersonCameraComponent->SetFieldOfView(Config.Other.IpadView);}

auto WeaponManagerComponent = localPlayer->WeaponManagerComponent;
if (WeaponManagerComponent) {
auto Slot = WeaponManagerComponent->GetCurrentUsingPropSlot();
if ((int)Slot.GetValue() >= 1 && (int)Slot.GetValue() <= 3) {
auto CurrentWeaponReplicated = (ASTExtraShootWeapon *)WeaponManagerComponent->CurrentWeaponReplicated;
if (CurrentWeaponReplicated) {
auto ShootWeaponEntityComp = CurrentWeaponReplicated->ShootWeaponEntityComp;
auto ShootWeaponEffectComp = CurrentWeaponReplicated->ShootWeaponEffectComp;
if (ShootWeaponEntityComp && ShootWeaponEffectComp) {  
if (SmallCross) {
ShootWeaponEntityComp->GameDeviationFactor = 0.0f;}}}}}

       if (Config.SilentAim.Enable) {
  //     draw->AddCircle(ImVec2(glWidth / 2.0f, glHeight / 2.0f), Config.SilentAim.Cross*0.5f, IM_COL32(255, 0, 0, 255), 100, 0.3f);
auto WeaponManagerComponent = localPlayer->WeaponManagerComponent;
if (WeaponManagerComponent) {
    auto propSlot = WeaponManagerComponent->GetCurrentUsingPropSlot();
    if ((int) propSlot.GetValue() >= 1 && (int) propSlot.GetValue() <= 3) {
        auto CurrentWeaponReplicated = (ASTExtraShootWeapon *) WeaponManagerComponent->CurrentWeaponReplicated;
        if (CurrentWeaponReplicated) {
            auto ShootWeaponComponent = CurrentWeaponReplicated->ShootWeaponComponent;
            if (ShootWeaponComponent) {
                int shoot_event_idx = 172;
                auto VTable = (void **) ShootWeaponComponent->VTable;
                auto f_mprotect = [](uintptr_t addr, size_t len, int32_t prot) -> int32_t {
              static_assert(PAGE_SIZE == 4096);
                  constexpr size_t page_size = static_cast<size_t>(PAGE_SIZE);
                  void* start = reinterpret_cast<void*>(addr & -page_size);
                  uintptr_t end = (addr + len + page_size - 1) & -page_size;
                  return mprotect(start, end - reinterpret_cast<uintptr_t>(start), prot);
                };
                if (VTable && (VTable[shoot_event_idx] != shoot_event)) {
orig_shoot_event = decltype(orig_shoot_event)(
        VTable[shoot_event_idx]);
f_mprotect((uintptr_t)(&VTable[shoot_event_idx]), sizeof(uintptr_t), PROT_READ | PROT_WRITE);
VTable[shoot_event_idx] = (void *) shoot_event;
                	}}}}}}
                	            	
                
  if (Config.AimBot.Enable) {
  
                        ASTExtraPlayerCharacter *Target = EnableAimBotFOV();
if (Target)
{
bool triggerOk = false;
if (Config.AimBot.Trigger != EAimTrigger::Scoping)
{
if (Config.AimBot.Trigger == EAimTrigger::None)
{
triggerOk = localPlayer->bIsWeaponFiring;
}
else if (Config.AimBot.Trigger == EAimTrigger::Shooting)
{
triggerOk = localPlayer->bIsGunADS;
}
else if (Config.AimBot.Trigger == EAimTrigger::Both)
{
triggerOk = localPlayer->bIsWeaponFiring && localPlayer->bIsGunADS;
}
else if (Config.AimBot.Trigger == EAimTrigger::Any)
{
triggerOk = localPlayer->bIsWeaponFiring || localPlayer->bIsGunADS;
}
}
else
triggerOk = true;
if (triggerOk)
{
 FVector targetAimPos = Target->GetBonePos("Head", {});
  if (Config.AimBot.Target == EAimTarget::Chest) {
targetAimPos.Z -= 50.0f;
  }
auto CurrentWeaponReplicated = GetCurrentWeaponReplicated(localPlayer);
if (CurrentWeaponReplicated) {
auto ShootWeaponComponent = CurrentWeaponReplicated->ShootWeaponComponent;
if (ShootWeaponComponent) {
UShootWeaponEntity * ShootWeaponEntityComponent = ShootWeaponComponent->ShootWeaponEntityComponent;
if (ShootWeaponEntityComponent) {
ASTExtraVehicleBase * CurrentVehicle = Target->CurrentVehicle;
if (CurrentVehicle) {
FVector LinearVelocity = CurrentVehicle->ReplicatedMovement.LinearVelocity;
float dist = localPlayer->GetDistanceTo(Target);
auto timeToTravel = dist / ShootWeaponEntityComponent->BulletFireSpeed;
targetAimPos = UKismetMathLibrary::Add_VectorVector(targetAimPos, UKismetMathLibrary::Multiply_VectorFloat(LinearVelocity, timeToTravel));
} else {
FVector Velocity = Target->GetVelocity();
float dist = localPlayer->GetDistanceTo(Target);
auto timeToTravel = dist / ShootWeaponEntityComponent->BulletFireSpeed;
targetAimPos = UKismetMathLibrary::Add_VectorVector(targetAimPos, UKismetMathLibrary::Multiply_VectorFloat(Velocity, timeToTravel));
}
if (Config.AimBot.Enable) {
if (g_LocalPlayer->bIsGunADS) {
if (g_LocalPlayer->bIsWeaponFiring) {
float dist = g_LocalPlayer->GetDistanceTo(Target) / 100.f;
targetAimPos.Z -= dist * 1.2f;
}
 }
 }
localController->SetControlRotation(ToRotator(localController->PlayerCameraManager->CameraCache.POV.Location, targetAimPos), "");
}
}

}
                            }
                        }
                    }
                    


for (int i = 0; i < Actors.size(); i++) {
auto Actor = Actors[i];
if (isObjectInvalid(Actor))
continue;
if (Actor->IsA(ASTExtraPlayerCharacter::StaticClass())) {
auto Player = (ASTExtraPlayerCharacter *) Actor;
long PlayerBoxClrCf, PlayerBoxClrCf2;
float Distance = localPlayer->GetDistanceTo(Player) / 100.0f;
if (Distance > 500.0f)
continue;
if (Player->PlayerKey == localController->PlayerKey)
continue;
if (Player->TeamID == localController->TeamID)
continue;
if (Player->bDead)
continue;
if (Player->bEnsure) {
totalBots++;
PlayerBoxClrCf = IM_COL32(255, 255, 0, 255);
PlayerBoxClrCf2 = IM_COL32(255, 255, 0, 255);
if (!localController->LineOfSightTo(Player, {0, 0, 0}, true)) {
PlayerBoxClrCf = IM_COL32(255, 255, 255, 255);
PlayerBoxClrCf2 = IM_COL32(255, 255, 255, 25);
}} else {
totalEnemies++;
PlayerBoxClrCf  = IM_COL32(0, 255, 0, 255);
PlayerBoxClrCf2 = IM_COL32(0, 255, 0, 25);
if (!localController->LineOfSightTo(Player, {0, 0, 0}, true)) {
PlayerBoxClrCf  = IM_COL32(255, 0, 0, 255);
PlayerBoxClrCf2 = IM_COL32(255, 0, 0, 25);
}}

if (Config.PlayerESP.Alert) {
    bool shit = false;

    FVector MyPosition, EnemyPosition;

    ASTExtraVehicleBase* CurrentVehiclea = Player->CurrentVehicle;
    if (CurrentVehiclea) {
        MyPosition = CurrentVehiclea->RootComponent->RelativeLocation;
    } else {
        MyPosition = Player->RootComponent->RelativeLocation;
    }

    ASTExtraVehicleBase* CurrentVehicle = localPlayer->CurrentVehicle;
    if (CurrentVehicle) {
        EnemyPosition = CurrentVehicle->RootComponent->RelativeLocation;
    } else {
        EnemyPosition = localPlayer->RootComponent->RelativeLocation;
    }

    float distance = sqrtf(
        powf(MyPosition.X - EnemyPosition.X, 2) +
        powf(MyPosition.Y - EnemyPosition.Y, 2) +
        powf(MyPosition.Z - EnemyPosition.Z, 2)
    ) / 100.f;

    FVector EntityPos = WorldToRadar(
        localController->PlayerCameraManager->CameraCache.POV.Rotation.Yaw,
        MyPosition,
        EnemyPosition,
        NULL, NULL,
        Vector3(glWidth, glHeight, 0),
        shit
    );

    FVector angle = FVector();
    Vector3 forward = Vector3((float)(glWidth / 2) - EntityPos.X, (float)(glHeight / 2) - EntityPos.Y, 0.0f);
    VectorAnglesRadar(forward, angle);

    const auto angle_yaw_rad = DEG2RAD(angle.Y + 180.f);

    float distanceFromCenter = 55.f * 2.0f;

    const auto new_point_x = (glWidth / 2) + distanceFromCenter * cosf(angle_yaw_rad);
    const auto new_point_y = (glHeight / 2) + distanceFromCenter * sinf(angle_yaw_rad);

    float arrowWidth = 8.f;
    float arrowHeight = 16.f;

    std::array<Vector3, 3> points {
        Vector3(new_point_x - arrowWidth / 2, new_point_y - arrowHeight / 2, 0.f),
        Vector3(new_point_x + arrowWidth / 2, new_point_y, 0.f),
        Vector3(new_point_x - arrowWidth / 2, new_point_y + arrowHeight / 2, 0.f)
    };

    RotateTriangle(points, angle.Y + 180.f);

    ImVec2 p1(points.at(0).X, points.at(0).Y);
    ImVec2 p2(points.at(1).X, points.at(1).Y);
    ImVec2 p3(points.at(2).X, points.at(2).Y);

    ImColor triangleColor(0, 255, 255, 255);

    draw->AddTriangleFilled(p1, p2, p3, triangleColor);
    draw->AddTriangle(p1, p2, p3, ImColor(255, 255, 255, 180), 1.5f);

    float textX = new_point_x;
    float textY = new_point_y + arrowHeight / 2 + 5.f;

    std::string distanceStr = std::to_string((int)distance) + "m";

    ImVec2 textSize = ImGui::CalcTextSize(distanceStr.c_str());
    ImVec2 textPos = ImVec2(textX - textSize.x / 2, textY);

    draw->AddRectFilled(
        ImVec2(textPos.x - 4, textPos.y - 2),
        ImVec2(textPos.x + textSize.x + 4, textPos.y + textSize.y + 2),
        ImColor(0, 0, 0, 120), 3.0f);

    draw->AddText(
        textPos,
        ImColor(255, 255, 255, 255),
        distanceStr.c_str()
    );
}
if (Config.PlayerESP.NoBot)
if (Player->bEnsure)
continue;
else
totalEnemies++;
auto HeadPos = Player->GetBonePos("Head", {});
ImVec2 HeadPosSC;
auto RootPos = Player->GetBonePos("Root", {});
ImVec2 RootPosSC;
auto upper_r = Player->GetBonePos("upperarm_r", {});
ImVec2 upper_rPoSC;
auto lowerarm_r = Player->GetBonePos("lowerarm_r", {});
ImVec2 lowerarm_rPoSC;
auto hand_r = Player->GetBonePos("hand_r", {});
ImVec2 hand_rPoSC;
auto upper_l = Player->GetBonePos("upperarm_l", {});
ImVec2 upper_lPoSC;
auto lowerarm_l = Player->GetBonePos("lowerarm_l", {});
ImVec2 lowerarm_lSC;
auto hand_l = Player->GetBonePos("hand_l", {});
ImVec2 hand_lPoSC;
auto thigh_l = Player->GetBonePos("thigh_l", {});
ImVec2 thigh_lPoSC;
auto calf_l = Player->GetBonePos("calf_l", {});
ImVec2 calf_lPoSC;
auto foot_l = Player->GetBonePos("foot_l", {});
ImVec2 foot_lPoSC;
auto thigh_r = Player->GetBonePos("thigh_r", {});
ImVec2 thigh_rPoSC;
auto calf_r = Player->GetBonePos("calf_r", {});
ImVec2 calf_rPoSC;
auto foot_r = Player->GetBonePos("foot_r", {});
ImVec2 foot_rPoSC;
auto neck_01 = Player->GetBonePos("neck_01", {});
ImVec2 neck_01PoSC;
auto pelvis = Player->GetBonePos("pelvis", {});
ImVec2 pelvisPoSC;
if (W2S(HeadPos, (FVector2D *)&HeadPosSC) && W2S(upper_r, (FVector2D *)&upper_rPoSC) && W2S(upper_l, (FVector2D *)&upper_lPoSC) && W2S(lowerarm_r, (FVector2D *)&lowerarm_rPoSC) && W2S(hand_r, (FVector2D *)&hand_rPoSC) && W2S(lowerarm_l, (FVector2D *)&lowerarm_lSC) && W2S(hand_l, (FVector2D *)&hand_lPoSC) && W2S(thigh_l, (FVector2D *)&thigh_lPoSC) && W2S(calf_l, (FVector2D *)&calf_lPoSC) && W2S(foot_l, (FVector2D *)&foot_lPoSC) && W2S(thigh_r, (FVector2D *)&thigh_rPoSC) && W2S(calf_r, (FVector2D *)&calf_rPoSC) && W2S(foot_r, (FVector2D *)&foot_rPoSC) && W2S(neck_01, (FVector2D *)&neck_01PoSC) && W2S(pelvis, (FVector2D *)&pelvisPoSC) && W2S(RootPos, (FVector2D *)&RootPosSC)) {

if (Config.PlayerESP.Line) {
draw->AddLine({(float)glWidth / 2, 90.0f}, HeadPosSC, PlayerBoxClrCf, Config.Linesize);}

if (Config.PlayerESP.Skeleton) 
{
    float thickness = std::max(Config.SkeletonSize - Distance * 0.01f, 0.8f);

    auto DrawBone = [&](ImVec2 a, ImVec2 b)
    {
        draw->AddLine(a, b, PlayerBoxClrCf, thickness);
    };

    DrawBone(upper_rPoSC, neck_01PoSC);
    DrawBone(upper_lPoSC, neck_01PoSC);
    DrawBone(upper_rPoSC, lowerarm_rPoSC);
    DrawBone(lowerarm_rPoSC, hand_rPoSC);
    DrawBone(upper_lPoSC, lowerarm_lSC);
    DrawBone(lowerarm_lSC, hand_lPoSC);
    DrawBone(thigh_rPoSC, thigh_lPoSC);
    DrawBone(thigh_lPoSC, calf_lPoSC);
    DrawBone(calf_lPoSC, foot_lPoSC);
    DrawBone(thigh_rPoSC, calf_rPoSC);
    DrawBone(calf_rPoSC, foot_rPoSC);
    DrawBone(neck_01PoSC, pelvisPoSC);
    DrawBone(neck_01PoSC, HeadPosSC);
}

if (Config.PlayerESP.Box) {
float boxHeight = abs(HeadPosSC.y - RootPosSC.y);
float boxWidth = boxHeight * 0.65f;
Box4Line(draw, 0.5f, HeadPosSC.x - (boxWidth / 2), HeadPosSC.y, boxWidth, boxHeight,  PlayerBoxClrCf2);
}

if (Config.PlayerESP.Health) 
{
    int CurHP = (int)std::max(0, std::min((int)Player->Health, (int)Player->HealthMax));
    int MaxHP = (int)Player->HealthMax;

    long HPColor = IM_COL32(
        std::min(((510 * (MaxHP - CurHP)) / MaxHP), 255), 
        std::min((510 * CurHP) / MaxHP, 255), 
        0, 
        200
    );

    if (Player->Health == 0.0f && !Player->bDead) 
    {
        HPColor = IM_COL32(255, 255, 0, 255);
        CurHP = Player->NearDeathBreath;
        if (Player->NearDeatchComponent)
            MaxHP = Player->NearDeatchComponent->BreathMax;
    }

    float boxHeight = abs(HeadPosSC.y - RootPosSC.y);
    float boxWidth = boxHeight * 0.65f;

    float barWidth = 4.0f;
    float barHeight = boxHeight;

    ImVec2 barStart = {
        HeadPosSC.x - (boxWidth / 2.f) - 6.f,
        HeadPosSC.y
    };
    ImVec2 barEnd = {
        barStart.x + barWidth,
        barStart.y + barHeight
    };

    draw->AddRectFilled(barStart, barEnd, IM_COL32(30, 30, 30, 180), 1.0f);


    float filledHeight = (float)CurHP / (float)MaxHP * barHeight;
    ImVec2 filledStart = {
        barStart.x,
        barEnd.y - filledHeight
    };
    ImVec2 filledEnd = barEnd;

    draw->AddRectFilled(filledStart, filledEnd, HPColor, 1.0f);

    draw->AddRect(barStart, barEnd, IM_COL32(0, 0, 0, 220), 1.0f);
}

		if (Config.Weapon) {
TextureInfo textureInfo{}; float boxWidth = density / 1.6f; boxWidth -= std::min(((boxWidth / 2) / 0.001f) * Distance,boxWidth / 2); float boxHeight = boxWidth * 0.45f;
auto rrrr = Player->GetBonePos("Head", {});
                auto WeaponManagerComponent = Player->WeaponManagerComponent;                              
                if (WeaponManagerComponent) {
                auto CurrentWeaponReplicated = (ASTExtraShootWeapon *)WeaponManagerComponent->CurrentWeaponReplicated;
                if (CurrentWeaponReplicated) {
                auto WeaponId = (int)CurrentWeaponReplicated->GetWeaponID();
                auto wppp = CurrentWeaponReplicated->GetWeaponID();
                if (WeaponId) {
                auto Weapon_Name = CurrentWeaponReplicated->GetWeaponName().ToString();
                TextureInfo textureInfo{};
switch (wppp) {
	case 101004:
if(Weapon_Name = "M416"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.M416.textureId); } else if(Weapon_Name = "M416"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId); }
break;
case 101001:
if(Weapon_Name = "AKM"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.AKM.textureId); }else if(Weapon_Name = "AKM"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 107001:
if(Weapon_Name = "CrossBow"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.CROSSBOW.textureId); }else if(Weapon_Name = "CrossBow"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101002:
if(Weapon_Name = "M16A4"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.M16A4.textureId); }else if(Weapon_Name = "M16A4"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101003:
if(Weapon_Name = "SCAR-L"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.SCARL.textureId); }else if(Weapon_Name = "SCAR-L"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101005:
if(Weapon_Name = "Groza"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.GROZA.textureId); }else if(Weapon_Name = "Groza"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101006:
if(Weapon_Name = "AUG A3"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.AUG.textureId); }else if(Weapon_Name = "AUG A3"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101007:
if(Weapon_Name = "QBZ"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.QBZ.textureId); }else if(Weapon_Name = "QBZ"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101008:
if(Weapon_Name = "M762"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.M762.textureId); }else if(Weapon_Name = "M762"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101009:
if(Weapon_Name = "Mk47 Mutant"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.MK47.textureId); }else if(Weapon_Name = "Mk47 Mutant"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101010:
if(Weapon_Name = "G36C"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.G36C.textureId); }else if(Weapon_Name = "G36C"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 101100:
if(Weapon_Name = "FAMAS"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.SCARL.textureId); }else if(Weapon_Name = "SCAR-L"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 105001:
if(Weapon_Name = "M249"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.M249.textureId); }else if(Weapon_Name = "M249"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 105002:
if(Weapon_Name = "DP-28"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.DP28.textureId); }else if(Weapon_Name = "DP-28"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 102001:
if(Weapon_Name = "UZI"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.UZI.textureId); }else if(Weapon_Name = "UZI"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 102002:
if(Weapon_Name = "UMP45"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.UMP45.textureId); }else if(Weapon_Name = "UMP45"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 102003:
if(Weapon_Name = "Vector"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.VECTOR.textureId); }else if(Weapon_Name = "Vector"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 102004:
if(Weapon_Name = "Tompson SMG"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.TOMMY.textureId); }else if(Weapon_Name = "Tompson SMG"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 102005:
if(Weapon_Name = "PP-19 Bizon"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.PP19.textureId); }else if(Weapon_Name = "PP-19 Bizon"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 102007:
if(Weapon_Name = "Skorpion"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.SCORPION.textureId); }else if(Weapon_Name = "Skorpion"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103001:
if(Weapon_Name = "Kar98K"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.KAR98K.textureId); }else if(Weapon_Name = "Kar98K"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103002:
if(Weapon_Name = "M24"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.M24.textureId); }else if(Weapon_Name = "M24"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103003:
if(Weapon_Name = "AWM"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.AWM.textureId); }else if(Weapon_Name = "AWM"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103004:
if(Weapon_Name = "SKS"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.SKS.textureId); }else if(Weapon_Name = "SKS"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103005:
if(Weapon_Name = "VSS"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.VSS.textureId); }else if(Weapon_Name = "VSS"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103006:
if(Weapon_Name = "Mini14"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.MINI14.textureId); }else if(Weapon_Name = "Mini14"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103007:
if(Weapon_Name = "Mk14"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.MK14.textureId); }else if(Weapon_Name = "Mk14"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103008:
if(Weapon_Name = "Win94"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.WIN94.textureId); }else if(Weapon_Name = "Win94"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103009:
if(Weapon_Name = "SLR"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.SLR.textureId); }else if(Weapon_Name = "SLR"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 103010:
if(Weapon_Name = "QBU"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.SLR.textureId); }else if(Weapon_Name = "SLR"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 1030011:
if(Weapon_Name = "Mosin Nagant Sniper Rifle"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.KAR98K.textureId); }else if(Weapon_Name = "Mosin Nagant Sniper Rifle"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 1030100:
if(Weapon_Name = "Mk12"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.MK12.textureId); }else if(Weapon_Name = "Mk12"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 104001:
if(Weapon_Name = "S686"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.S686.textureId); }else if(Weapon_Name = "S686"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 104002:
if(Weapon_Name = "S1897"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.S1897.textureId); }else if(Weapon_Name = "S1897"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 104003:
if(Weapon_Name = "S12K"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.S12K.textureId); }else if(Weapon_Name = "S12K"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 104004:
if(Weapon_Name = "DP12"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.DBS.textureId); }else if(Weapon_Name = "DP12"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 104101:
if(Weapon_Name = "M1014 Shotgun"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.S12K.textureId); }else if(Weapon_Name = "M1014 Shotgun"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106006:
if(Weapon_Name = "Sawed-off"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Sawed_off.textureId); }else if(Weapon_Name = "Sawed-off"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106001:
if(Weapon_Name = "P92"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.P92.textureId); }else if(Weapon_Name = "P92"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106002:
if(Weapon_Name = "P1911"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.P1911.textureId); }else if(Weapon_Name = "P1911"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106003:
if(Weapon_Name = "R1895"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.R1895.textureId); }else if(Weapon_Name = "R1895"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106004:
if(Weapon_Name = "P18C"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.P18C.textureId); }else if(Weapon_Name = "P18C"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106005:
if(Weapon_Name = "R45"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.R45.textureId); }else if(Weapon_Name = "R45"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 106007:
case 106008:
case 106009:
case 1060010:             
if(Weapon_Name = "Desert Eagle"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Desert_Eagle.textureId); }else if(Weapon_Name = "Desert Eagle"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 108001:
case 108002:
case 108003:          
if(Weapon_Name = "Machete"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Machete.textureId); }else if(Weapon_Name = "Machete"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 108004:
if(Weapon_Name = "Pan"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.PAN.textureId); }else if(Weapon_Name = "Pan"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 602001:
if(Weapon_Name = "Stun"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Smoke_Grenade.textureId); }else if(Weapon_Name = "Stun"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 602002:
if(Weapon_Name = "Smoke"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Smoke_Grenade.textureId); }else if(Weapon_Name = "Smoke"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 602003:
if(Weapon_Name = "Molotov"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Frag_Grenade.textureId); }else if(Weapon_Name = "Molotov"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
case 602004:
if(Weapon_Name = "Grenade"){DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f), 50, 30, hand.Frag_Grenade.textureId); }else if(Weapon_Name = "Grenade"){ DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),50, 30, hand.FIST.textureId);}
break;
}}} else {textureInfo = hand.FIST;  DrawImage(HeadPosSC.x - -32 -(boxWidth / 2), HeadPosSC.y - (boxHeight * 1.3f),70, 25, hand.FIST.textureId);
}}}


if (Config.PlayerESP.Name || Config.PlayerESP.TeamID) 
{
    std::string s;

    if (Config.PlayerESP.TeamID) 
    {
        if (!Player->bEnsure)
        {
            s += "TEAM " + std::to_string(Player->TeamID);
            s += " | ";
        }
    }

    if (Config.PlayerESP.Name) 
    {
        if (Player->bEnsure)
            s += "[BOT]";
        else
            s += Player->PlayerName.ToString();
    }

    if (!s.empty())
    {
        float boxHeight = abs(HeadPosSC.y - RootPosSC.y);
        float boxWidth = boxHeight * 0.65f;

        auto textSize = ImGui::CalcTextSize2(
            s.c_str(),
            0,
            density / 34.0f
        );

        ImVec2 textPos = {
            HeadPosSC.x - textSize.x / 2.f,
            HeadPosSC.y - (textSize.y * 2.0f)
        };

        // Shadow for clarity
        draw->AddText(
            NULL,
            density / 34.0f,
            ImVec2(textPos.x + 1, textPos.y + 1),
            IM_COL32(0, 0, 0, 200),
            s.c_str()
        );

        draw->AddText(
            NULL,
            density / 34.0f,
            textPos,
            IM_COL32(255, 255, 255, 255),
            s.c_str()
        );
    }
}

// ---------------------------------------------------------
// 6. Distance
// ---------------------------------------------------------
if (Config.PlayerESP.Distance) 
{
    std::string s = std::to_string((int)Distance) + "m";

    float fontSize = density / 20.0f;

    auto textSize = ImGui::CalcTextSize2(
        s.c_str(),
        0,
        fontSize
    );

    float boxHeight = abs(HeadPosSC.y - RootPosSC.y);
    float boxWidth = boxHeight * 0.65f;

    ImVec2 textPos = {
        HeadPosSC.x - textSize.x / 2.f,
        RootPosSC.y + 5.f
    };

    draw->AddText(
        NULL,
        fontSize,
        ImVec2(textPos.x + 1, textPos.y + 1),
        IM_COL32(0, 0, 0, 200),
        s.c_str()
    );

    draw->AddText(
        NULL,
        fontSize,
        textPos,
        IM_COL32(255, 255, 255, 255),
        s.c_str()
    );
}

}}

  if (Config.SMALL) {
 auto WeaponManagerComponent = localPlayer->WeaponManagerComponent;
 if (WeaponManagerComponent) {
  auto Slot = WeaponManagerComponent->GetCurrentUsingPropSlot();
  if ((int) Slot.GetValue() >= 1 && (int) Slot.GetValue() <= 3) {
auto CurrentWeaponReplicated = (ASTExtraShootWeapon *) WeaponManagerComponent->CurrentWeaponReplicated;
if (CurrentWeaponReplicated) {
 auto ShootWeaponEntityComp = CurrentWeaponReplicated->ShootWeaponEntityComp;
 auto ShootWeaponEffectComp = CurrentWeaponReplicated->ShootWeaponEffectComp;
 if (ShootWeaponEntityComp && ShootWeaponEffectComp) {
  
if (Config.SMALL) {
  ShootWeaponEntityComp->GameDeviationFactor = 0.10f;
  
  }
  }
  }
 }
}
  }

if (Config.PlayerESP.LootBox) {
if (Actors[i]->IsA(APickUpListWrapperActor::StaticClass())) {
auto DeadBox = (APickUpListWrapperActor *) Actors[i];
auto RootComponent = DeadBox->RootComponent;
if (!RootComponent)
continue;
float Distance = DeadBox->GetDistanceTo(localPlayer) / 100.f;
if (Distance <= 150.f) {
FVector2D DeadBoxPos;
if (W2S(DeadBox->K2_GetActorLocation(), &DeadBoxPos)) {
std::string s = "Box";
s += " (";
s += std::to_string((int) Distance);
s += "m)";
draw->AddText(NULL, ((float) density / 25.0f), {DeadBoxPos.X, DeadBoxPos.Y}, IM_COL32(255, 255, 255, 200), s.c_str());}}}}

std::unordered_map<ASTExtraGrenadeBase*, std::vector<FVector>> GrenadePaths;

if (Config.PlayerESP.Grenade) {
    if (Actors[i]->IsA(ASTExtraGrenadeBase::StaticClass())) {
        auto Grenade = (ASTExtraGrenadeBase*)Actors[i];
        auto RootComponent = Grenade->RootComponent;
        if (!RootComponent)
            continue;

        float Distance = Grenade->GetDistanceTo(g_LocalPlayer) / 70.f;
        FVector2D grenadePos;

        if (Distance <= 50.f) {
            if (W2S(Grenade->K2_GetActorLocation(), &grenadePos)) {
                std::string s;
                auto resa = getObjectPath(Grenade);

                if (strstr(resa, "BP_Grenade_Shoulei_C")) {
                    s += "Grenade | ";
                } else if (strstr(resa, "BP_Grenade_Burn_C")) {
                    s += "Molotove | ";
                } else if (strstr(resa, "BP_Grenade_Smoke_C")) {
                    s += "Smoke | ";
                } else if (strstr(resa, "BP_Grenade_Stun_C")) {
                    s += "Stun | ";
                }

                s += std::to_string((int)Distance);
                s += " m";

                GrenadePaths[Grenade].push_back(Grenade->K2_GetActorLocation());

                if (!GrenadePaths[Grenade].empty()) {
                    GrenadePath_ImGui(draw, GrenadePaths[Grenade], IM_COL32(255, 255, 255, 255), 2.0f);
                }

                if (strstr(resa, "BP_Grenade_Shoulei_C")) {
                    std::string warningText = "GRENADE WARNING..!";
                    auto textSize = ImGui::CalcTextSize(warningText.c_str());
                    draw->AddText(NULL, ((float)density / 17.0f), 
                                  ImVec2(glWidth / 2 - (textSize.x / 2), 125), 
                                  IM_COL32(255, 255, 255, 255), warningText.c_str());
                }

                if (strstr(resa, "BP_Grenade_Burn_C")) {
                    std::string warningText = "MOLOTOVE WARNING..!";
                    auto textSize = ImGui::CalcTextSize(warningText.c_str());
                    draw->AddText(NULL, ((float)density / 17.0f), 
                                  ImVec2(glWidth / 2 - (textSize.x / 2), 150), 
                                  IM_COL32(255, 255, 255, 255), warningText.c_str());
                }

                draw->AddText(NULL, ((float)density / 25.0f),
                              ImVec2(grenadePos.X - 10, grenadePos.Y - 10),
                              IM_COL32(255, 255, 0, 255), s.c_str());
            }
        }
    }
}
 if (Config.PlayerESP.Vehicle)
{
if (Actors[i]->IsA(ASTExtraVehicleBase::StaticClass()))
{
 auto Vehicle = (ASTExtraVehicleBase *)Actors[i];
 if (!Vehicle->Mesh)
  continue;
 int CurHP = (int) std::max(0, std::min((int) Vehicle->VehicleCommon->HP, (int) Vehicle->VehicleCommon->HPMax));
 int MaxHP = (int) Vehicle->VehicleCommon->HPMax;
 long curHP_Color = IM_COL32(std::min(((510 * (MaxHP - CurHP)) / MaxHP), 255), std::min(((510 * CurHP) / MaxHP), 255), 0, 155);
 float Distance = Vehicle->GetDistanceTo(localPlayer) / 100.f;
 FVector2D vehiclePos;
 if (W2S(Vehicle->K2_GetActorLocation(), &vehiclePos))
 {
  auto mWidthScale = std::min(0.10f * Distance, 50.f);
  auto mWidth = 70.f - mWidthScale;
  auto mHeight = mWidth * 0.15f;
  if (Config.PlayerESP.Vehicle)
  {
std::string s = GetVehicleName(Vehicle);
s += ICON_FA_CAR" [";
s += std::to_string((int)Distance);
s += "]";
draw->AddText(NULL, ((float)density / 30.0f), {vehiclePos.X - (mWidth / 2), vehiclePos.Y}, ToColor(Config.ColorsESP.Vehicle), s.c_str());
  }
  if (Config.PlayerESP.Vehicle) {
std::string sf;
sf += "[Fuel:";
sf += std::to_string((int)(100 * Vehicle->VehicleCommon->Fuel / Vehicle->VehicleCommon->FuelMax));
sf += "]";
draw->AddText(NULL, ((float)density / 30.0f), {vehiclePos.X - (mWidth / 2), vehiclePos.Y + 15.f}, IM_COL32(255, 255, 0, 255), sf.c_str());
  }
  if (Config.PlayerESP.Vehicle)
  {
ImVec2 vStart = {vehiclePos.X - (mWidth / 2), vehiclePos.Y - (mHeight * 1.5f)};
ImVec2 vEndFilled = {vStart.x + (CurHP * mWidth / MaxHP), vStart.y + mHeight};
ImVec2 vEndRect = {vStart.x + mWidth, vStart.y + mHeight};
draw->AddRectFilled(vStart, vEndFilled, curHP_Color, 3.2f, 240);
draw->AddRect(vStart, vEndRect, IM_COL32(000, 000, 000, 255), 3.2f, 240);
  }
  }
  }
  }
  
  
if (Actors[i]->IsA(APickUpWrapperActor::StaticClass())) {
auto PickUp = (APickUpWrapperActor *) Actors[i];
if (Items[PickUp->DefineID.TypeSpecificID]) {
auto RootComponent = PickUp->RootComponent;
if (!RootComponent)
continue;
float Distance = PickUp->GetDistanceTo(localPlayer) / 100.f;
FVector2D itemPos;
if (W2S(PickUp->K2_GetActorLocation(), &itemPos)) {
std::string s;
uint32_t tc = 0xFF000000;
for (auto &category: items_data) {
for (auto &item: category["Items"]) {
if (item["itemId"] == PickUp->DefineID.TypeSpecificID) {
s = item["itemName"].get<std::string>();
tc = strtoul(item["itemTextColor"].get<std::string>().c_str(),0, 16);
break;}}}
s += " - ";
s += std::to_string((int) Distance);
s += "m";
draw->AddText(NULL, ((float) density / 25.0f),{itemPos.X, itemPos.Y}, tc, s.c_str());}}}

}//close actors
}//close localplayer
}//close localcontroller



g_LocalController = localController;
g_LocalPlayer = localPlayer;
auto drawList = ImGui::GetForegroundDrawList();

// ========== إعدادات التصميم الجديد (أصغر وأجمل) ==========
float cardWidth  = 95.f;       // عرض مناسب صغير
float cardHeight = 48.f;       // ارتفاع صغير جداً
float spacing    = 18.f;       // مسافة مناسبة
float radius     = 10.f;       // زوايا ناعمة
float borderThick = 1.5f;      // حد رفيع

// ألوان نيون خفيفة
ImU32 neonRed    = IM_COL32(255, 80, 100, 255);
ImU32 neonBlue   = IM_COL32(80, 180, 255, 255);
ImU32 bgDark     = IM_COL32(10, 12, 20, 210);
ImU32 borderGlow = IM_COL32(255, 255, 255, 60);

// مواقع البطاقات
float centerX = glWidth * 0.5f;
float startY  = 38.f;

ImVec2 redMin  = { centerX - cardWidth - spacing/2, startY };
ImVec2 redMax  = { centerX - spacing/2, startY + cardHeight };
ImVec2 blueMin = { centerX + spacing/2, startY };
ImVec2 blueMax = { centerX + cardWidth + spacing/2, startY + cardHeight };

// ========== رسم العدادات ==========
auto drawCard = [&](ImVec2 min, ImVec2 max, ImU32 neonColor, const char* label, int value) {
    // خلفية شفافة مظللة
    drawList->AddRectFilled(min, max, bgDark, radius);
    // حد خارجي رفيع بلون النيون
    drawList->AddRect(min, max, neonColor, radius, 0, borderThick);
    // توهج خفيف (ظل خارجي)
    drawList->AddRect(
        ImVec2(min.x-1, min.y-1),
        ImVec2(max.x+1, max.y+1),
        borderGlow, radius, 0, 0.8f
    );
    
    // النص العلوي (صغير)
    ImVec2 labelSize = ImGui::CalcTextSize(label);
    ImVec2 labelPos = { min.x + (cardWidth - labelSize.x)/2, min.y + 6 };
    drawList->AddText(labelPos, IM_COL32(200,200,220,220), label);
    
    // العدد (حجم مناسب)
    char valStr[16];
    sprintf(valStr, "%d", value);
    ImVec2 valSize = ImGui::CalcTextSize(valStr);
    // جعل الخط يتناسب مع عرض البطاقة (بحد أقصى 20)
    float fontSize = (cardWidth / valSize.x) * 18;
    fontSize = fontSize > 20 ? 20 : fontSize;
    // تعديل موضع النص ليكون في المنتصف
    ImVec2 valPos = {
        min.x + (cardWidth - valSize.x)/2,
        min.y + cardHeight/2 - valSize.y/2 + 2
    };
    // ظل خفيف للعدد
    drawList->AddText(ImVec2(valPos.x+1, valPos.y+1), IM_COL32(0,0,0,100), valStr);
    drawList->AddText(valPos, neonColor, valStr);
};

// رسم البطاقتين
drawCard(redMin, redMax, neonRed, "ENEMIES", totalEnemies);
drawCard(blueMin, blueMax, neonBlue, "BOTS", totalBots);

// ========== شريط تقدم أنيق (اختياري) ==========
int total = totalEnemies + totalBots;
if (total > 0) {
    float barWidth  = (cardWidth * 2 + spacing) - 20; // عرض كامل للبطاقتين
    float barHeight = 3.f;
    float barY = redMax.y + 6;
    float barStartX = redMin.x + 10;
    
    float enemyPct = (float)totalEnemies / total;
    float botPct   = (float)totalBots / total;
    
    // خلفية الشريط
    drawList->AddRectFilled(
        ImVec2(barStartX, barY),
        ImVec2(barStartX + barWidth, barY + barHeight),
        IM_COL32(30,30,50,150), 2
    );
    // شريط العدو
    drawList->AddRectFilled(
        ImVec2(barStartX, barY),
        ImVec2(barStartX + barWidth * enemyPct, barY + barHeight),
        neonRed, 2
    );
    // شريط البوت
    drawList->AddRectFilled(
        ImVec2(barStartX + barWidth * enemyPct, barY),
        ImVec2(barStartX + barWidth, barY + barHeight),
        neonBlue, 2
    );
}
fps.update();}


const char *GetPackageName() {
FILE *f = fopen("/proc/self/cmdline", "rb");
if (f) {
char *buf = new char[64];
fread(buf, sizeof(char), 64, f);
fclose(f);
return buf;}
return 0;}

std::string getClipboardText() {
if (!g_App)
return "";
auto activity = g_App->activity;
if (!activity)
return "";
auto vm = activity->vm;
if (!vm)
return "";
auto object = activity->clazz;
if (!object)
return "";
std::string result;
JNIEnv *env;
vm->AttachCurrentThread(&env, 0); {
auto ContextClass = env->FindClass("android/content/Context");
auto getSystemServiceMethod = env->GetMethodID(ContextClass, "getSystemService", "(Ljava/lang/String;)Ljava/lang/Object;");
auto str = env->NewStringUTF("clipboard");
auto clipboardManager = env->CallObjectMethod(object, getSystemServiceMethod, str);
env->DeleteLocalRef(str);
auto ClipboardManagerClass = env->FindClass("android/content/ClipboardManager");
auto getText = env->GetMethodID(ClipboardManagerClass, "getText", "()Ljava/lang/CharSequence;");
auto CharSequenceClass = env->FindClass("java/lang/CharSequence");
auto toStringMethod = env->GetMethodID(CharSequenceClass, "toString", "()Ljava/lang/String;");
auto text = env->CallObjectMethod(clipboardManager, getText);
if (text) {
str = (jstring) env->CallObjectMethod(text, toStringMethod);
result = env->GetStringUTFChars(str, 0);
env->DeleteLocalRef(str);
env->DeleteLocalRef(text);}
env->DeleteLocalRef(CharSequenceClass);
env->DeleteLocalRef(ClipboardManagerClass);
env->DeleteLocalRef(clipboardManager);
env->DeleteLocalRef(ContextClass);}
vm->DetachCurrentThread();
return result;}

const char *GetAndroidID(JNIEnv *env, jobject context) {
jclass contextClass = env->FindClass(/*android/content/Context*/ StrEnc("`L+&0^[S+-:J^$,r9q92(as", "\x01\x22\x4F\x54\x5F\x37\x3F\x7C\x48\x42\x54\x3E\x3B\x4A\x58\x5D\x7A\x1E\x57\x46\x4D\x19\x07", 23).c_str());
jmethodID getContentResolverMethod = env->GetMethodID(contextClass, /*getContentResolver*/ StrEnc("E8X\\7r7ys_Q%JS+L+~", "\x22\x5D\x2C\x1F\x58\x1C\x43\x1C\x1D\x2B\x03\x40\x39\x3C\x47\x3A\x4E\x0C", 18).c_str(), /*()Landroid/content/ContentResolver;*/ StrEnc("8^QKmj< }5D:9q7f.BXkef]A*GYLNg}B!/L", "\x10\x77\x1D\x2A\x03\x0E\x4E\x4F\x14\x51\x6B\x59\x56\x1F\x43\x03\x40\x36\x77\x28\x0A\x08\x29\x24\x44\x33\x0B\x29\x3D\x08\x11\x34\x44\x5D\x77", 35).c_str());
jclass settingSecureClass = env->FindClass(/*android/provider/Settings$Secure*/ StrEnc("T1yw^BCF^af&dB_@Raf}\\FS,zT~L(3Z\"", "\x35\x5F\x1D\x05\x31\x2B\x27\x69\x2E\x13\x09\x50\x0D\x26\x3A\x32\x7D\x32\x03\x09\x28\x2F\x3D\x4B\x09\x70\x2D\x29\x4B\x46\x28\x47", 32).c_str());
jmethodID getStringMethod = env->GetStaticMethodID(settingSecureClass, /*getString*/ StrEnc("e<F*J5c0Y", "\x02\x59\x32\x79\x3E\x47\x0A\x5E\x3E", 9).c_str(), /*(Landroid/content/ContentResolver;Ljava/lang/String;)Ljava/lang/String;*/ StrEnc("$6*%R*!XO\"m18o,0S!*`uI$IW)l_/_knSdlRiO1T`2sH|Ouy__^}%Y)JsQ:-\"(2_^-$i{?H", "\x0C\x7A\x4B\x4B\x36\x58\x4E\x31\x2B\x0D\x0E\x5E\x56\x1B\x49\x5E\x27\x0E\x69\x0F\x1B\x3D\x41\x27\x23\x7B\x09\x2C\x40\x33\x1D\x0B\x21\x5F\x20\x38\x08\x39\x50\x7B\x0C\x53\x1D\x2F\x53\x1C\x01\x0B\x36\x31\x39\x46\x0C\x15\x43\x2B\x05\x30\x15\x41\x43\x46\x55\x70\x0D\x59\x56\x00\x15\x58\x73", 71).c_str());
auto obj = env->CallObjectMethod(context, getContentResolverMethod);
auto str = (jstring) env->CallStaticObjectMethod(settingSecureClass, getStringMethod, obj, env->NewStringUTF(/*android_id*/ StrEnc("ujHO)8OfOE", "\x14\x04\x2C\x3D\x46\x51\x2B\x39\x26\x21", 10).c_str()));
return env->GetStringUTFChars(str, 0);}
const char *GetDeviceModel(JNIEnv *env) {
jclass buildClass = env->FindClass(/*android/os/Build*/ StrEnc("m5I{GKGWBP-VOxkA", "\x0C\x5B\x2D\x09\x28\x22\x23\x78\x2D\x23\x02\x14\x3A\x11\x07\x25", 16).c_str());
jfieldID modelId = env->GetStaticFieldID(buildClass, /*MODEL*/ StrEnc("|}[q:", "\x31\x32\x1F\x34\x76", 5).c_str(), /*Ljava/lang/String;*/ StrEnc(".D:C:ETZ1O-Ib&^h.Y", "\x62\x2E\x5B\x35\x5B\x6A\x38\x3B\x5F\x28\x02\x1A\x16\x54\x37\x06\x49\x62", 18).c_str());
auto str = (jstring) env->GetStaticObjectField(buildClass, modelId);
return env->GetStringUTFChars(str, 0);}
const char *GetDeviceBrand(JNIEnv *env) {
jclass buildClass = env->FindClass(/*android/os/Build*/ StrEnc("0iW=2^>0zTRB!B90", "\x51\x07\x33\x4F\x5D\x37\x5A\x1F\x15\x27\x7D\x00\x54\x2B\x55\x54", 16).c_str());
jfieldID modelId = env->GetStaticFieldID(buildClass, /*BRAND*/ StrEnc("@{[FP", "\x02\x29\x1A\x08\x14", 5).c_str(), /*Ljava/lang/String;*/ StrEnc(".D:C:ETZ1O-Ib&^h.Y", "\x62\x2E\x5B\x35\x5B\x6A\x38\x3B\x5F\x28\x02\x1A\x16\x54\x37\x06\x49\x62", 18).c_str());
auto str = (jstring) env->GetStaticObjectField(buildClass, modelId);
return env->GetStringUTFChars(str, 0);}
const char *GetPackageName(JNIEnv *env, jobject context) {
jclass contextClass = env->FindClass(/*android/content/Context*/ StrEnc("`L+&0^[S+-:J^$,r9q92(as", "\x01\x22\x4F\x54\x5F\x37\x3F\x7C\x48\x42\x54\x3E\x3B\x4A\x58\x5D\x7A\x1E\x57\x46\x4D\x19\x07", 23).c_str());
jmethodID getPackageNameId = env->GetMethodID(contextClass, /*getPackageName*/ StrEnc("YN4DaP)!{wRGN}", "\x3E\x2B\x40\x14\x00\x33\x42\x40\x1C\x12\x1C\x26\x23\x18", 14).c_str(), /*()Ljava/lang/String;*/ StrEnc("VnpibEspM(b]<s#[9cQD", "\x7E\x47\x3C\x03\x03\x33\x12\x5F\x21\x49\x0C\x3A\x13\x20\x57\x29\x50\x0D\x36\x7F", 20).c_str());
auto str = (jstring) env->CallObjectMethod(context, getPackageNameId);
return env->GetStringUTFChars(str, 0);}
const char *GetDeviceUniqueIdentifier(JNIEnv *env, const char *uuid) {
jclass uuidClass = env->FindClass(/*java/util/UUID*/ StrEnc("B/TxJ=3BZ_]SFx", "\x28\x4E\x22\x19\x65\x48\x47\x2B\x36\x70\x08\x06\x0F\x3C", 14).c_str());
auto len = strlen(uuid);
jbyteArray myJByteArray = env->NewByteArray(len);
env->SetByteArrayRegion(myJByteArray, 0, len, (jbyte *) uuid);
jmethodID nameUUIDFromBytesMethod = env->GetStaticMethodID(uuidClass, /*nameUUIDFromBytes*/ StrEnc("P6LV|'0#A+zQmoat,", "\x3E\x57\x21\x33\x29\x72\x79\x67\x07\x59\x15\x3C\x2F\x16\x15\x11\x5F", 17).c_str(), /*([B)Ljava/util/UUID;*/ StrEnc("sW[\"Q[W3,7@H.vT0) xB", "\x5B\x0C\x19\x0B\x1D\x31\x36\x45\x4D\x18\x35\x3C\x47\x1A\x7B\x65\x7C\x69\x3C\x79", 20).c_str());
jmethodID toStringMethod = env->GetMethodID(uuidClass, /*toString*/ StrEnc("2~5292eW", "\x46\x11\x66\x46\x4B\x5B\x0B\x30", 8).c_str(), /*()Ljava/lang/String;*/ StrEnc("P$BMc' #j?<:myTh_*h0", "\x78\x0D\x0E\x27\x02\x51\x41\x0C\x06\x5E\x52\x5D\x42\x2A\x20\x1A\x36\x44\x0F\x0B", 20).c_str());
auto obj = env->CallStaticObjectMethod(uuidClass, nameUUIDFromBytesMethod, myJByteArray);
auto str = (jstring) env->CallObjectMethod(obj, toStringMethod);
return env->GetStringUTFChars(str, 0);}

struct MemoryStruct {char *memory; size_t size;};
static size_t WriteMemoryCallback(void *contents, size_t size, size_t nmemb, void *userp) {
size_t realsize = size * nmemb;
struct MemoryStruct *mem = (struct MemoryStruct *) userp;
mem->memory = (char *) realloc(mem->memory, mem->size + realsize + 1);
if (mem->memory == NULL) {return 0;}
memcpy(&(mem->memory[mem->size]), contents, realsize);
mem->size += realsize;
mem->memory[mem->size] = 0;
return realsize;}

std::string Login(const char *user_key) {
if (!g_App)
return "Internal Error";
auto activity = g_App->activity;
if (!activity)
return "Internal Error";
auto vm = activity->vm;
if (!vm)
return "Internal Error";
auto object = activity->clazz;
if (!object)
return "Internal Error";
JNIEnv *env;
vm->AttachCurrentThread(&env, 0);
std::string hwid = user_key;
hwid += GetAndroidID(env, object);
hwid += GetDeviceModel(env);
hwid += GetDeviceBrand(env);
std::string UUID = GetDeviceUniqueIdentifier(env, hwid.c_str());
vm->DetachCurrentThread();
std::string errMsg;
struct MemoryStruct chunk{};
chunk.memory = (char *) malloc(1);
chunk.size = 0;
CURL *curl;
CURLcode res;
curl = curl_easy_init();
if (curl) {
std::string verup = OBFUSCATE("JASTRA BYPASS 1.0");
std::string hussien = OBFUSCATE ("https://venomkey.com/connect");
curl_easy_setopt(curl, CURLOPT_URL ,hussien.c_str());
curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
curl_easy_setopt(curl, CURLOPT_DEFAULT_PROTOCOL, /*https*/ StrEnc("!mLBO", "\x49\x19\x38\x32\x3C", 5).c_str());
struct curl_slist *headers = NULL;
headers = curl_slist_append(headers, /*Content-Type: application/x-www-form-urlencoded*/ StrEnc("@;Ls\\(KP4Qrop`b#d3094/r1cf<c<=H)AiiBG6i|Ta66s2[", "\x03\x54\x22\x07\x39\x46\x3F\x7D\x60\x28\x02\x0A\x4A\x40\x03\x53\x14\x5F\x59\x5A\x55\x5B\x1B\x5E\x0D\x49\x44\x4E\x4B\x4A\x3F\x04\x27\x06\x1B\x2F\x6A\x43\x1B\x10\x31\x0F\x55\x59\x17\x57\x3F", 47).c_str());
curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headers);
char data[4096];
std::string hussien1 = OBFUSCATE ("game=PUBG&user_key=%s&serial=%s&verrr=%s");
sprintf(data, hussien1.c_str(), user_key, UUID.c_str(),verup.c_str());
curl_easy_setopt(curl, CURLOPT_POSTFIELDS, data);
curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteMemoryCallback);
curl_easy_setopt(curl, CURLOPT_WRITEDATA, (void *) &chunk);
curl_easy_setopt(curl, CURLOPT_SSL_VERIFYPEER, 0L);
curl_easy_setopt(curl, CURLOPT_SSL_VERIFYHOST, 0L);
res = curl_easy_perform(curl);
if (res == CURLE_OK) {
try {
json result = json::parse(chunk.memory);
if (result[StrEnc("(>_LBm", "\x5B\x4A\x3E\x38\x37\x1E", 6).c_str()] == true) {
std::string token = result[StrEnc("fAVA", "\x02\x20\x22\x20", 4).c_str()][/*token*/ StrEnc("{>3Lr", "\x0F\x51\x58\x29\x1C", 5).c_str()].get<std::string>();
time_t rng = result[StrEnc("fAVA", "\x02\x20\x22\x20", 4).c_str()][/*rng*/ StrEnc("+n,", "\x59\x00\x4B", 3).c_str()].get<time_t>();
EXP = result["data"]["EXP"].get<std::string>();
if (rng + 30 > time(0)) {
g_Token = "1";
g_Auth = "1";
bValid = g_Token == g_Auth;
}}else{
errMsg = result[StrEnc("LW(3(c", "\x3E\x32\x49\x40\x47\x0D", 6).c_str()].get<std::string>();
}} catch (json::exception &e) {
errMsg = "{";
errMsg += e.what();
errMsg += "}\n{";
errMsg += chunk.memory;
errMsg += "}";
}} else {
errMsg = curl_easy_strerror(res); }}
curl_easy_cleanup(curl);
vm->DetachCurrentThread();
return bValid ? "OK" : errMsg; }
namespace ahmed {static int Tab = 1;}

bool DrawRedBorderedButton(const char* label, ImVec2 size)
{
    ImDrawList* draw_list = ImGui::GetWindowDrawList();
    ImVec2 p = ImGui::GetCursorScreenPos();
    bool pressed = ImGui::Button(label, size);
    draw_list->AddRect(p, ImVec2(p.x + size.x, p.y + size.y), ImColor(255, 0, 0, 255), 8.0f, 0, 2.0f);
    return pressed;
}






#define ICON_FA_EYE "\xef\x81\xae"
#define ICON_FA_CROSSHAIRS "\xef\x81\x9b"
#define ICON_FA_COG "\xef\x81\x8e"
#define ICON_FA_POWER "\xef\x80\x91"

/*
void InitTexture();*/
EGLBoolean (*orig_eglSwapBuffers)(EGLDisplay dpy, EGLSurface surface);

// ---=[ Custom UI Helpers ]=---

// Robust Custom Switch (English)
bool CustomSwitch(const char* label, bool* v) {
    ImGuiWindow* window = ImGui::GetCurrentWindow();
    if (window->SkipItems) return false;

    ImGuiContext& g = *GImGui;
    const ImGuiStyle& style = g.Style;
    const ImGuiID id = window->GetID(label);
    const ImVec2 label_size = ImGui::CalcTextSize(label, NULL, true);

    float height = ImGui::GetFrameHeight() * 0.85f;
    float width = height * 2.2f;
    float radius = height * 0.5f;

    ImVec2 pos = window->DC.CursorPos;
    ImRect total_bb(pos, ImVec2(pos.x + width + (label_size.x > 0 ? style.ItemInnerSpacing.x + label_size.x : 0), pos.y + height));
    ImGui::ItemSize(total_bb, style.FramePadding.y);
    if (!ImGui::ItemAdd(total_bb, id)) return false;

    bool hovered, held;
    bool pressed = ImGui::ButtonBehavior(total_bb, id, &hovered, &held);
    if (pressed) *v = !(*v);

    float t = *v ? 1.0f : 0.0f;
    ImU32 col_bg = *v ? IM_COL32(20, 100, 200, 255) : IM_COL32(60, 60, 60, 255);

    window->DrawList->AddRectFilled(pos, ImVec2(pos.x + width, pos.y + height), col_bg, radius);
    window->DrawList->AddRect(pos, ImVec2(pos.x + width, pos.y + height), IM_COL32(0, 0, 0, 255), radius, 0, 1.5f);
    window->DrawList->AddCircleFilled(ImVec2(pos.x + radius + t * (width - radius * 2.0f), pos.y + radius), radius - 2.0f, IM_COL32(200, 200, 200, 255));
    
    const char* state_text = *v ? "ON" : "OFF";
    ImVec2 text_size = ImGui::CalcTextSize(state_text);
    window->DrawList->AddText(ImVec2(pos.x + (width - text_size.x) * 0.5f, pos.y + (height - text_size.y) * 0.5f), IM_COL32(255, 255, 255, 255), state_text);

    if (label_size.x > 0.0f)
        ImGui::RenderText(ImVec2(pos.x + width + style.ItemInnerSpacing.x, pos.y + (height - label_size.y) * 0.5f), label);

    return pressed;
}

// Rounded Progress Bar
// CustomSlider: شريط تمرير بتصميم progress bar
bool CustomSlider(const char* label, float* value, float min, float max, const ImVec2& size_arg) {
    ImGuiWindow* window = ImGui::GetCurrentWindow();
    if (window->SkipItems) return false;

    ImGuiContext& g = *GImGui;
    const ImGuiID id = window->GetID(label);
    
    // حساب المساحة
    float avail_x = ImGui::GetContentRegionAvail().x;
    float width = size_arg.x > 0 ? size_arg.x : (avail_x > 0 ? avail_x : 150.0f);
    float height = size_arg.y > 0 ? size_arg.y : (g.FontSize + g.Style.FramePadding.y * 2.0f);
    ImVec2 size = ImVec2(width, height);
    
    ImVec2 pos = window->DC.CursorPos;
    ImRect bb(pos, ImVec2(pos.x + size.x, pos.y + size.y));
    ImGui::ItemSize(bb, g.Style.FramePadding.y);
    if (!ImGui::ItemAdd(bb, id)) return false;
    
    // نسبة القيمة الحالية
    float t = (*value - min) / (max - min);
    t = ImSaturate(t);
    
    // رسم الخلفية
    window->DrawList->AddRectFilled(bb.Min, bb.Max, IM_COL32(45, 45, 45, 255), 12.0f);
    window->DrawList->AddRect(bb.Min, bb.Max, IM_COL32(0, 0, 0, 255), 12.0f, 0, 2.0f);
    
    // رسم التعبئة
    float fill_width = width * t;
    if (fill_width > 0) {
        ImRect fill_bb(bb.Min, ImVec2(bb.Min.x + fill_width, bb.Max.y));
        window->DrawList->AddRectFilled(fill_bb.Min, fill_bb.Max, IM_COL32(0, 220, 140, 255), 12.0f);
    }
    
    // التفاعل مع اللمس
    bool hovered, held;
    bool pressed = ImGui::ButtonBehavior(bb, id, &hovered, &held);
    if (held) {
        // حساب القيمة الجديدة بناءً على مكان اللمس
        float mouse_x = ImGui::GetMousePos().x;
        float new_t = (mouse_x - bb.Min.x) / width;
        new_t = ImClamp(new_t, 0.0f, 1.0f);
        float new_val = min + new_t * (max - min);
        *value = new_val;
        return true;
    }
    
    // عرض النص إذا أردت (اختياري)
    char text[32];
    sprintf(text, "%.0f", *value);
    ImVec2 text_size = ImGui::CalcTextSize(text);
    ImVec2 text_pos = ImVec2(bb.Min.x + (width - text_size.x) * 0.5f, bb.Min.y + (height - text_size.y) * 0.5f);
    window->DrawList->AddText(text_pos, IM_COL32(255, 255, 255, 255), text);
    
    // عرض التسمية (label) بجانب الشريط
    if (label && label[0]) {
        ImGui::SameLine();
        ImGui::Text("%s", label);
    }
    
    return pressed;
}
void DrawBottomNav(int index, const char* icon, const char* label, bool active, float width) {
    ImGui::PushID(index);

    // ارتفاع الزر (نتركه كما هو)
    float height = 75.0f;
    ImVec2 size = ImVec2(width, height);

    ImU32 bg_col = active ? IM_COL32(200, 40, 40, 255) : IM_COL32(35, 35, 35, 255);

    ImGui::PushStyleColor(ImGuiCol_Button, bg_col);
    ImGui::PushStyleColor(ImGuiCol_ButtonHovered, bg_col);
    ImGui::PushStyleColor(ImGuiCol_ButtonActive, bg_col);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameRounding, 18.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_FrameBorderSize, 2.5f);
    ImGui::PushStyleColor(ImGuiCol_Border, IM_COL32(0, 0, 0, 255));

    if (ImGui::Button("##nav", size)) {
        MenuState::ActiveTab = index;
    }

    ImVec2 p = ImGui::GetItemRectMin();
    ImDrawList* draw = ImGui::GetWindowDrawList();
    ImGuiIO& io = ImGui::GetIO();

    // الأيقونة: حجم أصغر (24 بدلاً من 28)
    float iconFontSize = 23.0f;
    if (io.Fonts->Fonts.Size > 1) {
        ImVec2 icon_size = io.Fonts->Fonts[1]->CalcTextSizeA(iconFontSize, FLT_MAX, 0.0f, icon);
        draw->AddText(io.Fonts->Fonts[1], iconFontSize,
                      ImVec2(p.x + (size.x - icon_size.x) * 0.5f, p.y + 12),
                      IM_COL32(255, 255, 255, 255), icon);
    }

    // النص: نرفعه للأعلى (نقلل المسافة من الأسفل)
    ImVec2 label_size = ImGui::CalcTextSize(label);
    float text_y = p.y + height - label_size.y - 18;  // كانت 12، الآن 18 لرفع النص
    draw->AddText(ImVec2(p.x + (size.x - label_size.x) * 0.5f, text_y),
                  IM_COL32(255, 255, 255, 255), label);

    ImGui::PopStyleVar(2);
    ImGui::PopStyleColor(4);
    ImGui::PopID();
}


EGLBoolean _eglSwapBuffers(EGLDisplay dpy, EGLSurface surface) {
eglQuerySurface(dpy, surface, EGL_WIDTH, &glWidth);
eglQuerySurface(dpy, surface, EGL_HEIGHT, &glHeight);
if (glWidth <= 0 || glHeight <= 0)
return orig_eglSwapBuffers(dpy, surface);
if (!g_App)
return orig_eglSwapBuffers(dpy, surface);
screenWidth = ANativeWindow_getWidth(g_App->window);
screenHeight = ANativeWindow_getHeight(g_App->window);
density = AConfiguration_getDensity(g_App->config);


//========================================================================= //

    if (!initImGui) {
        InitTexture();
        ImGui::CreateContext();
        ImGuiStyle& style = ImGui::GetStyle();
        
        // ---=[ أحجام مضبوطة ومتناسقة ]=---
        style.WindowRounding = 20.0f;
        style.ChildRounding = 12.0f;
        style.FrameRounding = 8.0f;
        style.WindowBorderSize = 2.5f;
        style.ChildBorderSize = 1.5f;
        style.WindowPadding = ImVec2(10, 10);
        style.FramePadding = ImVec2(8, 5);
        
        ImVec4* colors = style.Colors;
        colors[ImGuiCol_WindowBg] = ImVec4(0.10f, 0.10f, 0.10f, 1.00f);
        colors[ImGuiCol_ChildBg] = ImVec4(0.14f, 0.14f, 0.14f, 1.00f);
        colors[ImGuiCol_Border] = ImVec4(0.00f, 0.00f, 0.00f, 1.00f);
        colors[ImGuiCol_Text] = ImVec4(1.00f, 1.00f, 1.00f, 1.00f);

        // تعديل القياس ليكون 1.0f بدلاً من الاعتماد الكلي على كثافة الشاشة
        style.ScaleAllSizes(1.0f); 

        ImGui_ImplAndroid_Init();
        ImGui_ImplOpenGL3_Init("#version 300 es");

        ImGuiIO& io = ImGui::GetIO();
        io.IniFilename = NULL;
        
        if (Custom && font_awesome_data) {
            static const ImWchar icons_ranges[] = { 0xf000, 0xf3ff, 0 };
            ImFontConfig icons_config;
            icons_config.MergeMode = true;
            icons_config.PixelSnapH = true;
            
            // أحجام خطوط أصغر (18 بدلاً من 22)
            io.Fonts->AddFontFromMemoryTTF(const_cast<std::uint8_t*>(Custom), sizeof(Custom), 18.0f);
            io.Fonts->AddFontFromMemoryCompressedTTF(font_awesome_data, font_awesome_size, 16.0f, &icons_config, icons_ranges);
            io.Fonts->Build();
        }

        initImGui = true;
    }

    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplAndroid_NewFrame(glWidth, glHeight);
    ImGui::NewFrame();

    DrawESP(ImGui::GetBackgroundDrawList());
    
    
// ========== زر فتح/إغلاق القائمة (يظهر دائماً) ==========
if (LogoPIC.textureId) {
    ImGui::SetNextWindowBgAlpha(0.0f);                     // خلفية شفافة
    ImGui::SetNextWindowPos(ImVec2(glWidth - 80, 20), ImGuiCond_Always, ImVec2(1.0f, 0.0f));
    ImGui::Begin("##MenuToggle", nullptr, 
        ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | 
        ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoSavedSettings |
        ImGuiWindowFlags_AlwaysAutoResize);
    
    if (ImGui::ImageButton(LogoPIC.textureId, ImVec2(64, 64))) {
        MenuState::IsOpen = !MenuState::IsOpen;   // تبديل حالة القائمة
    }
    
    ImGui::End();
}
// =======================================================


    if (MenuState::IsOpen) {
        // تصغير حجم النافذة الكلي (600x400 بدلاً من 780x500)
        ImGui::SetNextWindowSize(ImVec2(600, 400));
        ImGui::SetNextWindowPos(ImVec2(glWidth * 0.5f, glHeight * 0.5f), ImGuiCond_Always, ImVec2(0.5f, 0.5f));
        
        ImGui::Begin("JASTRA BYPASS 1.0 ANDROID", &MenuState::IsOpen, ImGuiWindowFlags_NoDecoration | ImGuiWindowFlags_NoMove);
        
        // Header
        ImGui::SetCursorPosX((ImGui::GetWindowWidth() - ImGui::CalcTextSize("JASTRA BYPASS 1.0 ANDROID").x) * 0.5f);
        ImGui::Text("JASTRA BYPASS 1.0 ANDROID");
        ImGui::Separator();

        ImGui::Columns(2, "ContentCols", false);
        ImGui::SetColumnWidth(0, 240); // ضبط عرض العمود الأيسر
        
        // --- Left Panel ---
        ImGui::BeginChild("InfoPanel", ImVec2(0, 250), true);
        ImGui::TextColored(ImVec4(0, 1, 1, 1), "SYSTEM STATUS");
        // ... (بقية كود الحالة كما هو)
        time_t now = time(0);
        tm *ltm = localtime(&now);
        char date_str[64];
        strftime(date_str, sizeof(date_str), "DATE: %Y-%m-%d %H:%M:%S", ltm);
        ImGui::Text(date_str);
        
        ImGui::Spacing();
        ImGui::Text("ESP VISIBILITY COLORS");
        ImGui::PushStyleColor(ImGuiCol_Button, IM_COL32(0, 255, 0, 200));
        ImGui::Button("VISIBLE COLOR", ImVec2(ImGui::GetContentRegionAvail().x, 38));
        ImGui::PopStyleColor();
        
        ImGui::PushStyleColor(ImGuiCol_Button, IM_COL32(255, 0, 0, 200));
        ImGui::Button("NON-VISIBLE COLOR", ImVec2(ImGui::GetContentRegionAvail().x, 38));
        ImGui::PopStyleColor();
        
        ImGui::Spacing();
        if (ImGui::Button("ENABLE ALL FEATURES", ImVec2(ImGui::GetContentRegionAvail().x, 40))) {
             Config.PlayerESP.Line = Config.PlayerESP.Skeleton = Config.XXX = true;
        }
        if (ImGui::Button("CLOSE MENU", ImVec2(ImGui::GetContentRegionAvail().x, 40))) MenuState::IsOpen = false;
        
        ImGui::EndChild();
        
        ImGui::NextColumn();
        
        // --- Right Panel (Active Features) ---
        ImGui::BeginChild("FeaturesPanel", ImVec2(0, 330), true);
        
        if (MenuState::ActiveTab == 0) { // VISUALS
            ImGui::TextColored(ImVec4(0, 1, 1, 1), "VISUAL ESP SETTINGS");
            CustomSwitch("ESP LINE", &Config.PlayerESP.Line);
            CustomSwitch("ESP SKELETON", &Config.PlayerESP.Skeleton);
            CustomSwitch("ESP HEALTH", &Config.PlayerESP.Health);
            CustomSwitch("ESP BOX", &Config.PlayerESP.Box);
            CustomSwitch("ESP DISTANCE", &Config.PlayerESP.Distance);
            CustomSwitch("ESP NO BOT", &Config.PlayerESP.NoBot);
            CustomSwitch("GRENADE ALERT", &Config.PlayerESP.Grenade);
            CustomSwitch("360 ALERT", &Config.PlayerESP.Alert);
        } 
        else if (MenuState::ActiveTab == 1) { // AIMBOT
            ImGui::TextColored(ImVec4(0, 1, 1, 1), "AIM ASSIST SETTINGS");
            CustomSwitch("ENABLE AIMBOT", &Config.XXX);
CustomSlider("AIMBOT FOV", &Config.AimBot.Cross, 0.0f, 300.0f, ImVec2(0, 20));
            
  CustomSlider("AIMBOT DISTANCE", &Config.Meter, 0.0f, 400.0f, ImVec2(0, 20));
            
            CustomSwitch("VISIBILITY CHECK", &Config.AimBot.VisCheck);
            CustomSwitch("IGNORE KNOCKED", &Config.AimBot.IgnoreKnocked);
        }
        else if (MenuState::ActiveTab == 2) { // OTHERS
            ImGui::TextColored(ImVec4(0, 1, 1, 1), "MISC SETTINGS");
            CustomSwitch("IPAD VIEW", &Config.Other.IpadViewOn);
            CustomSlider("IPAD VIEW VALUE", &Config.Other.IpadView, 80.0f, 140.0f, ImVec2(0, 20));
            
            CustomSwitch("90 FPS UNLOCK", &Config.FPS);
            CustomSwitch("SMALL CROSSHAIR", &Config.SMALL);
            CustomSwitch("WEAPON ESP", &Config.Weapon);
        }
        
        ImGui::EndChild();
        ImGui::Columns(1);
        
        // --- Bottom Navigation ---
        // --- Bottom Navigation (ضمان الاستواء) ---
float nav_width = (ImGui::GetWindowWidth() - 50) / 3.0f;
float spacing = 15.0f;                   // المسافة بين الأزرار
float total_width = 3 * nav_width + 2 * spacing;
float start_x = 25.0f;                   // المسافة من اليسار (أو يمكن جعلها في المنتصف)
float start_y = ImGui::GetWindowHeight() - 95;  // المسافة من أسفل النافذة

// الزر الأول
ImGui::SetCursorPos(ImVec2(start_x, start_y));
DrawBottomNav(0, ICON_FA_EYE, "VISUALS", MenuState::ActiveTab == 0, nav_width);

// الزر الثاني
ImGui::SetCursorPos(ImVec2(start_x + nav_width + spacing, start_y));
DrawBottomNav(1, ICON_FA_CROSSHAIRS, "AIMBOT", MenuState::ActiveTab == 1, nav_width);

// الزر الثالث
ImGui::SetCursorPos(ImVec2(start_x + 2 * (nav_width + spacing), start_y));
DrawBottomNav(2, ICON_FA_COG, "OTHERS", MenuState::ActiveTab == 2, nav_width);

        ImGui::End();
    }

    ImGui::Render();
    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
    return orig_eglSwapBuffers(dpy, surface);
}




int (*original_AInputQueue_getEvent)(AInputQueue*, AInputEvent**);

int hooked_AInputQueue_getEvent(AInputQueue* queue, AInputEvent** event) {
    int result = original_AInputQueue_getEvent(queue, event);

    if (result >= 0 && *event) {
        int32_t type = AInputEvent_getType(*event);

        if (type == AINPUT_EVENT_TYPE_MOTION) {
            int32_t action = AMotionEvent_getAction(*event) & AMOTION_EVENT_ACTION_MASK;
            int32_t pointerIndex = (AMotionEvent_getAction(*event) & AMOTION_EVENT_ACTION_POINTER_INDEX_MASK) 
                                   >> AMOTION_EVENT_ACTION_POINTER_INDEX_SHIFT;

            // الحصول على إحداثيات اللمس الخام
            float rawX = AMotionEvent_getX(*event, pointerIndex);
            float rawY = AMotionEvent_getY(*event, pointerIndex);

            // تحويل الإحداثيات بدقة بناءً على حجم نافذة OpenGL وحجم الشاشة
            float scaledX = (rawX * (float)glWidth) / (float)screenWidth;
            float scaledY = (rawY * (float)glHeight) / (float)screenHeight;

            ImGuiIO& io = ImGui::GetIO();

            switch (action) {
                case AMOTION_EVENT_ACTION_DOWN:
                case AMOTION_EVENT_ACTION_POINTER_DOWN:
                    io.MousePos = ImVec2(scaledX, scaledY);
                    io.MouseDown[0] = true;
                    break;

                case AMOTION_EVENT_ACTION_UP:
                case AMOTION_EVENT_ACTION_POINTER_UP:
                    io.MouseDown[0] = false;
                    break;

                case AMOTION_EVENT_ACTION_MOVE:
                    io.MousePos = ImVec2(scaledX, scaledY);
                    break;

                default:
                    break;
            }
        }
    }
    return result;
}

#define SLEEP_TIME 1000LL / 60LL
[[noreturn]] void *maps_thread(void *) {
while (true) {auto t1 = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count();

std::vector<sRegion> tmp;
char line[512];
FILE *f = fopen("/proc/self/maps", "r");
if (f) {
while (fgets(line, sizeof line, f)) {
uintptr_t start, end;
char tmpProt[16];
if (sscanf(line, "%" PRIXPTR "-%" PRIXPTR " %16s %*s %*s %*s %*s", &start, &end, tmpProt) > 0) {
if (tmpProt[0] != 'r') {
tmp.push_back({start, end});
if (Config.FPS) {
auto objs = UObject::GetGlobalObjects();
for (int i = 0; i < objs.Num(); i++) {
auto Object = objs.GetByIndex(i);
if (isObjectInvalid(Object))
continue;
if (Object->IsA(USTExtraGameInstance::StaticClass())) {
auto playerChar = (USTExtraGameInstance *) Object;  
playerChar->UserDetailSetting.PUBGDeviceFPSDef = 90;   
playerChar->UserDetailSetting.PUBGDeviceFPSLow = 90;
playerChar->UserDetailSetting.PUBGDeviceFPSMid = 90;
playerChar->UserDetailSetting.PUBGDeviceFPSHigh = 90;
playerChar->UserDetailSetting.PUBGDeviceFPSHDR = 90;
playerChar->UserDetailSetting.PUBGDeviceFPSUltralHigh = 90;}}}

}}}fclose(f);}
auto td = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count() - t1;
std::this_thread::sleep_for(std::chrono::milliseconds(std::max(std::min(0LL, SLEEP_TIME - td), SLEEP_TIME)));}}




void *main_thread(void *) {
sleep(5);
system("adb shell am compat disable BLOCK_UNTRUSTED_TOUCHES com.tencent.ig");
system("adb shell am compat disable BLOCK_UNTRUSTED_TOUCHES com.pubg.krmobile"); 
UE4 = Tools::GetBaseAddress("libUE4.so");
while (!UE4) {
UE4 = Tools::GetBaseAddress("libUE4.so");
sleep(1);}    
ANOGSXMOD = Tools::GetBaseAddress("libanogs.so");
while (!ANOGSXMOD) {
ANOGSXMOD = Tools::GetBaseAddress("libanogs.so");
sleep(1);}
while (!g_App){
g_App = *(android_app **) (UE4 + GNativeAndroidApp_Offset);
sleep(1);}
FName::GNames = GetGNames();
while (!FName::GNames) {
FName::GNames = GetGNames();
sleep(1);}


UObject::GUObjectArray = (FUObjectArray *) (UE4 + GUObject_Offset);
HOOKSYM_LIB("libandroid.so", "AInputQueue_getEvent", hooked_AInputQueue_getEvent, original_AInputQueue_getEvent);

shadowhook_init(XorStr(shadowhook_mode_t::SHADOWHOOK_MODE_UNIQUE),XorStr(0));
shadowhook_hook_sym_name(XorStr("libEGL.so"),XorStr("eglSwapBuffers"),(void *)_eglSwapBuffers,(void **)&orig_eglSwapBuffers);


        
pthread_t t;
pthread_create(&t, 0, maps_thread, 0);
items_data = json::parse(JSON_ITEMS);
return 0;}
__attribute__((constructor)) void _init() {
pthread_t t;
pthread_create(&t, 0, main_thread, 0);
pthread_create(&t, 0, anogs_thread, 0);
pthread_create(&t, 0, UE4_thread, 0);
}




