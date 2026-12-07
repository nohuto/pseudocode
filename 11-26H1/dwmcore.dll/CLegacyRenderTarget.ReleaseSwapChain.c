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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::ReleaseSwapChain(CLegacyRenderTarget *this, __int64 a2)
{
  CSyncLockGroup *v3; // rcx

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(CLegacyRenderTarget *, __int64))(*(_QWORD *)this + 248LL))(this, a2);
  COverlayContext::Reset((CLegacyRenderTarget *)((char *)this + 56));
  CTargetStats::Reset((CLegacyRenderTarget *)((char *)this + 32184), *((_DWORD *)this + 8038), 0LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 4);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 5);
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset((CResource **)this + 6);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HwProtectionModeChange>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HwProtectionModeChange>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)this + 32180) = 0;
  }
  v3 = (CSyncLockGroup *)*((_QWORD *)this + 4070);
  if ( v3 )
  {
    CSyncLockGroup::RemoveRenderTarget(
      v3,
      (struct IMonitorTarget *)((unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this - 160) >> 64)));
    *((_QWORD *)this + 4070) = 0LL;
  }
  *((_BYTE *)this + 32568) = 0;
}
