/*
 * XREFs of ??1DeviceHierarchy@@UEAA@XZ
 * Callers:
 *     ??_EDeviceHierarchy@@UEAAPEAXI@Z
 * Callees:
 *     ??1FlowUIBase@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall DeviceHierarchy::~DeviceHierarchy(DeviceHierarchy *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 60);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 59);
  FlowUIBase::~FlowUIBase(this);
}
