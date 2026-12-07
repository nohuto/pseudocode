/*
 * XREFs of ?AddOcclusionRegion@CDDisplayRenderTarget@@UEBA_NPEAVCRegion@@@Z
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 * Callees:
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDDisplayRenderTarget::AddOcclusionRegion(
        CDDisplayRenderTarget *this,
        const struct FastRegion::Internal::CRgnData **a2,
        double a3)
{
  unsigned int *v3; // rsi
  char v4; // bl
  __int64 v7; // rdi
  unsigned int *v8; // rsi
  unsigned int *v9; // rdi
  const struct tagRECT *v10; // rax
  int v11[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (unsigned int *)((char *)this + 30680);
  v4 = 0;
  if ( *((_DWORD *)this + 7670) )
  {
    if ( !*((_BYTE *)this + 31120) )
    {
      CMergedRectBase<8>::Optimize((__int64)this + 30680);
    }
    v7 = *v3;
    v8 = v3 + 1;
    if ( !v8 && v7 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
    v9 = &v8[4 * v7];
    while ( v8 != v9 )
    {
      v10 = (const struct tagRECT *)PixelAlign(v11, v8, a3);
      CRegion::AddRectangle(a2, v10);
      v8 += 4;
    }
    return 1;
  }
  return v4;
}
