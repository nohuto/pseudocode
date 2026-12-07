/*
 * XREFs of ??_ECTargetViewSizePreference@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UILaunchTargetViewSizePreference@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTargetViewSizePreference *__fastcall CTargetViewSizePreference::`vector deleting destructor'(
        CTargetViewSizePreference *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)this + 23) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ILaunchTargetViewSizePreference,Microsoft::WRL::FtmBase>(
    this,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
