/*
 * XREFs of ??1CImmersiveSettingsCache@@UEAA@XZ
 * Callers:
 *     ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIScreenShooter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CGITRegistrationList@@QEAA@XZ
 */

void __fastcall CImmersiveSettingsCache::~CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  volatile int *v2; // rdx

  CGITRegistrationList::~CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 152));
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IScreenShooter,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IScreenShooter,Microsoft::WRL::FtmBase>(
    this,
    v2);
}
