/*
 * XREFs of ??1DeviceHierarchy@@UEAA@XZ @ 0x1803B219C
 * Callers:
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x1803B2220 (--_EDeviceHierarchy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall DeviceHierarchy::~DeviceHierarchy(DeviceHierarchy *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 59);
  FlowUIBase::~FlowUIBase(this);
}
