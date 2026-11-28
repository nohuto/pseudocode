/*
 * XREFs of ??1DeviceHierarchy@@UEAA@XZ @ 0x1803B199C
 * Callers:
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z @ 0x1803B1A20 (--_EDeviceHierarchy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall DeviceHierarchy::~DeviceHierarchy(DeviceHierarchy *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 59);
  FlowUIBase::~FlowUIBase(this);
}
