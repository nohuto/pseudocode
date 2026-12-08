/*
 * XREFs of ?GetSnappedShapeRect@CCursorState@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CCursorState::GetSnappedShapeRect(__int64 a1, struct tagRECT *a2)
{
  __int64 result; // rax
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  LONG v6; // xmm3_4
  LONG v7; // xmm0_4
  LONG v8; // xmm2_4

  result = (__int64)a2;
  v3 = *(float *)(a1 + 224);
  v4 = *(float *)(a1 + 220);
  v5 = v3;
  *a2 = *(struct tagRECT *)(a1 + 136);
  *(float *)&v6 = v3 + *(float *)&a2->bottom;
  *(float *)&v7 = v4 + *(float *)&a2->left;
  *(float *)&v8 = v4 + *(float *)&a2->right;
  *(float *)&a2->top = v5 + *(float *)&a2->top;
  a2->bottom = v6;
  a2->left = v7;
  a2->right = v8;
  return result;
}
