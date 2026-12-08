/*
 * XREFs of ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetContentRegion@CPrimitiveGroupDrawListGenerator@@QEAAPEBVCRegion@@XZ
 *     ?Initialize@CEmptyRegionDrawListBrush@@AEAAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     <none>
 */

int *__fastcall CMilRectLFromD2D_RECT_F(int *a1, const struct D2D_RECT_F *a2)
{
  float v2; // xmm0_4
  float v3; // eax
  double top; // xmm0_8
  int v5; // eax
  double right; // xmm0_8
  int v7; // eax
  float v9; // [rsp+8h] [rbp+8h]

  v2 = a2->left + 6291456.25;
  v3 = v2;
  top = a2->top;
  *a1 = (int)(LODWORD(v3) << 10) >> 11;
  *(float *)&top = top + 6291456.25;
  v5 = LODWORD(top);
  right = a2->right;
  a1[1] = v5 << 10 >> 11;
  *(float *)&right = right + 6291456.25;
  v7 = LODWORD(right);
  *(FLOAT *)&right = a2->bottom;
  a1[2] = v7 << 10 >> 11;
  v9 = *(float *)&right + 6291456.25;
  a1[3] = (int)(LODWORD(v9) << 10) >> 11;
  return a1;
}
