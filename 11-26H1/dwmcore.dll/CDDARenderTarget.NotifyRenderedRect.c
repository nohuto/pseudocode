/*
 * XREFs of ?NotifyRenderedRect@CDDARenderTarget@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDARenderTarget::NotifyRenderedRect(__int64 a1, const struct D2D_RECT_F *a2, double a3)
{
  __int64 v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-88h] BYREF
  struct tagRECT v6; // [rsp+30h] [rbp-78h] BYREF
  FastRegion::CRegion *v7[10]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>(a1 + 316, a2, (float *)&v5);
  PixelAlign(&v6.left, (unsigned int *)&v5, a3);
  v4 = *(_QWORD *)(a1 + 176);
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(v4 + 64) + 88LL))(*(_QWORD *)(v4 + 64), &v5);
  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v7, &v6);
  CRegion::Union((const struct FastRegion::Internal::CRgnData **)(v4 + 112), v7);
  FastRegion::CRegion::FreeMemory(v7);
  *(_BYTE *)(a1 + 2472) = 1;
}
