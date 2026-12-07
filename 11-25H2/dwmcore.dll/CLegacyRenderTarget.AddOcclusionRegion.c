/*
 * XREFs of ?AddOcclusionRegion@CLegacyRenderTarget@@UEBA_NPEAVCRegion@@@Z
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 * Callees:
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CLegacyRenderTarget::AddOcclusionRegion(
        CLegacyRenderTarget *this,
        const struct FastRegion::Internal::CRgnData **a2,
        double a3)
{
  unsigned int *v3; // rbx
  __int64 v6; // rsi
  unsigned int *v7; // rbx
  unsigned int *i; // rsi
  const struct tagRECT *v9; // rax
  int v10[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (unsigned int *)((char *)this + 30672);
  if ( !*((_DWORD *)this + 7668) )
  {
    return 0;
  }
  if ( !*((_BYTE *)this + 31112) )
  {
    CMergedRectBase<8>::Optimize((__int64)this + 30672);
  }
  v6 = *v3;
  v7 = v3 + 1;
  if ( !v7 && v6 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  for ( i = &v7[4 * v6]; v7 != i; v7 += 4 )
  {
    v9 = (const struct tagRECT *)PixelAlign(v10, v7, a3);
    CRegion::AddRectangle(a2, v9);
  }
  return 1;
}
