/*
 * XREFs of ?Reset@COverlayContext@@QEAAXXZ
 * Callers:
 *     ??1COverlayContext@@QEAA@XZ
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 * Callees:
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ClearDirectFlip@COverlayContext@@IEAAXXZ
 *     ?ClearHardwareCursor@COverlayContext@@IEAAXXZ
 *     ?Reset@CDirectFlipInfo@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COverlayContext::Reset(COverlayContext *this)
{
  __int64 *v1; // r14
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int128 v5; // xmm0

  v1 = (__int64 *)((char *)this + 12688);
  v3 = *((_QWORD *)this + 1586);
  v4 = *((_QWORD *)this + 1587);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 16) + 288LL))(
      *(_QWORD *)(v3 + 16),
      *(_QWORD *)(v3 + 24));
    v3 += 392LL;
  }
  *((_QWORD *)this + 2430) = 0LL;
  *((_QWORD *)this + 2429) = 0LL;
  *((_BYTE *)this + 19472) = 0;
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 12);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 799);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear(v1);
  COverlayContext::ClearHardwareCursor(this);
  *((_QWORD *)this + 2404) = 0LL;
  *((_QWORD *)this + 2403) = 0LL;
  *((_QWORD *)this + 2391) = 0LL;
  v5 = *((_OWORD *)this + 1188);
  *((_WORD *)this + 9526) = 1;
  *((_OWORD *)this + 1189) = v5;
  *((_BYTE *)this + 19124) = 0;
  *((_BYTE *)this + 19474) = 0;
  CDirectFlipInfo::Reset((COverlayContext *)((char *)this + 19296));
  COverlayContext::ClearDirectFlip(this);
  *((_BYTE *)this + 19476) = 0;
}
