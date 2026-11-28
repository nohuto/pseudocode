/*
 * XREFs of ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x1801778E0
 * Callers:
 *     ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x1801779A0 (--_GCCompatibilityPolicyManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180086014 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

void __fastcall CCompatibilityPolicyManager::~CCompatibilityPolicyManager(CCompatibilityPolicyManager *this)
{
  CGITRegistrationList::~CGITRegistrationList((CCompatibilityPolicyManager *)((char *)this + 192));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IRetailDemoHost>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IRetailDemoHost>(this);
}
