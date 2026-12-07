/*
 * XREFs of ?AddOcclusionRegion@CLegacyRenderTarget@@UEBA_NPEAVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CLegacyRenderTarget::AddOcclusionRegion(CLegacyRenderTarget *this, FastRegion::CRegion **a2, double a3)
{
  unsigned int *v3; // rbx
  __int64 v6; // rsi
  unsigned int *v7; // rbx
  unsigned int *i; // rsi
  const struct tagRECT *v9; // rax
  int v10; // eax
  int v11[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (unsigned int *)((char *)this + 30296);
  if ( !*((_DWORD *)this + 7574) )
  {
    return 0;
  }
  if ( !*((_BYTE *)this + 30736) )
  {
    CMergedRectBase<8>::Optimize((__int64)this + 30296);
  }
  v6 = *v3;
  v7 = v3 + 1;
  if ( !v7 && v6 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  for ( i = &v7[4 * v6]; v7 != i; v7 += 4 )
  {
    v9 = (const struct tagRECT *)PixelAlign(v11, v7, a3);
    v10 = CRegion::TryAddRectangle(a2, v9);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        458LL,
        (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
        (const char *)(unsigned int)v10,
        v11[0]);
    }
  }
  return 1;
}
