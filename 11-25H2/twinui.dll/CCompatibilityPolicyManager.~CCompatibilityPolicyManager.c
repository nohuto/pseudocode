/*
 * XREFs of ??1CCompatibilityPolicyManager@@UEAA@XZ
 * Callers:
 *     ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@VFtmBase@23@UIRetailDemoHost@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CGITRegistrationList@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CCompatibilityPolicyManager::~CCompatibilityPolicyManager(CCompatibilityPolicyManager *this)
{
  volatile int *v2; // rdx

  CGITRegistrationList::~CGITRegistrationList((CCompatibilityPolicyManager *)((char *)this + 192));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 21);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IRetailDemoHost>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IRetailDemoHost>(
    this,
    v2);
}
