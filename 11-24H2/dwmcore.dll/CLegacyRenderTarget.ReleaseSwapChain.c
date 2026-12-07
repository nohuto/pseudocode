/*
 * XREFs of ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 * Callers:
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ?ReleaseSwapChain@CLegacyStereoRenderTarget@@MEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HwProtectionModeChange@@@details@wil@@QEAA_NXZ
 *     ?RemoveRenderTarget@CSyncLockGroup@@QEAAXPEAVIMonitorTarget@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@COverlayContext@@QEAAXXZ
 *     ?Reset@CTargetStats@@QEAAXIPEAVIOverlaySwapChain@@@Z
 */

void __fastcall CLegacyRenderTarget::ReleaseSwapChain(unsigned __int64 this)
{
  CSyncLockGroup *v2; // rcx

  COverlayContext::Reset((COverlayContext *)(this + 56));
  CTargetStats::Reset((CTargetStats *)(this + 32976), *(_DWORD *)(this + 32944), 0LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(this + 32));
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(this + 40));
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)(this + 48));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HwProtectionModeChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HwProtectionModeChange>::GetImpl'::`2'::impl) )
  {
    *(_BYTE *)(this + 32972) = 0;
  }
  v2 = *(CSyncLockGroup **)(this + 33352);
  if ( v2 )
  {
    CSyncLockGroup::RemoveRenderTarget(
      v2,
      (struct IMonitorTarget *)(this & ((unsigned __int128)-(__int128)(this - 160) >> 64)));
    *(_QWORD *)(this + 33352) = 0LL;
  }
  *(_BYTE *)(this + 33360) = 0;
}
