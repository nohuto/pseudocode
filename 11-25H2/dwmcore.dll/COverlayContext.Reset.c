/*
 * XREFs of ?Reset@COverlayContext@@QEAAXXZ
 * Callers:
 *     ??1COverlayContext@@QEAA@XZ
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 *     ?ClearHardwareCursor@COverlayContext@@AEAAXXZ
 *     ?Reset@CDirectFlipInfo@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::Reset(COverlayContext *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8

  v1 = (__int64 *)((char *)this + 12680);
  v3 = *((_QWORD *)this + 1585);
  v4 = *((_QWORD *)this + 1586);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 16) + 288LL))(
      *(_QWORD *)(v3 + 16),
      *(_QWORD *)(v3 + 24));
    v3 += 392LL;
  }
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 11);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 798);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear(v1);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v5,
                          v6) )
  {
    COverlayContext::ClearHardwareCursor(this);
    *((_QWORD *)this + 2415) = 0LL;
    *((_QWORD *)this + 2414) = 0LL;
  }
  *((_QWORD *)this + 2402) = 0LL;
  *((_WORD *)this + 9544) = 0;
  *((_WORD *)this + 9604) = 0;
  *((_BYTE *)this + 19568) = 0;
  *((_BYTE *)this + 19571) = 0;
  CDirectFlipInfo::Reset((COverlayContext *)((char *)this + 19384));
  COverlayContext::ClearDirectFlip(this);
  *((_BYTE *)this + 19570) = 0;
}
