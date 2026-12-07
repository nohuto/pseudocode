/*
 * XREFs of ??0CRegionShape@@QEAA@AEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 * Callers:
 *     ?RenderFlipExBorders@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2AEBVCMILMatrix@@AEBVCShapePtr@@@Z
 * Callees:
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@I@Z
 */

__int64 __fastcall CRegionShape::CRegionShape(__int64 a1, const struct tagRECT *a2)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &CRegionShape::`vftable';
  *(_QWORD *)(a1 + 16) = a1 + 24;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  CRegionShape::BuildFromRects(a1, a2, 1u);
  return a1;
}
