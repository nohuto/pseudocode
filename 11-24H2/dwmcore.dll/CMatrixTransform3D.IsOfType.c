/*
 * XREFs of ?IsOfType@CMatrixTransform3D@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CVisual@@UEAAJAEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@1PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMatrixTransform3D::IsOfType(__int64 a1, int a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  bool result; // al

  v2 = (unsigned int)(a2 - 108);
  result = (unsigned int)v2 <= 0x3F && (v3 = 0x8000000000002011uLL, _bittest64((const __int64 *)&v3, v2)) || a2 == 54;
  return result;
}
