/*
 * XREFs of ?NotifyRenderedRect@CRemoteRenderTarget@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteRenderTarget::NotifyRenderedRect(__int64 a1, struct D2D_RECT_F *a2, char a3)
{
  double v3; // xmm2_8
  int *v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v10 = 0LL;
  if ( !a3 )
  {
    v8 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>(a1 + 240, a2, (float *)&v8);
    a2 = (struct D2D_RECT_F *)&v8;
  }
  v5 = PixelAlign(v9, (unsigned int *)a2, v3);
  v6 = *(_QWORD *)(a1 + 192);
  v10 = *(_OWORD *)v5;
  result = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 120LL))(v6, &v10);
  *(_BYTE *)(a1 + 2237) = 1;
  return result;
}
