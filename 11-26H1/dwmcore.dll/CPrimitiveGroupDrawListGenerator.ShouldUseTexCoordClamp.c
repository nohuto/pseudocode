/*
 * XREFs of ?ShouldUseTexCoordClamp@CPrimitiveGroupDrawListGenerator@@SA_NAEBUD2D_RECT_F@@@Z
 * Callers:
 *     ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CPrimitiveGroupDrawListGenerator::ShouldUseTexCoordClamp(const struct D2D_RECT_F *a1)
{
  return a1->left != 0.0 || a1->top != 0.0 || a1->right != 1.0 || a1->bottom != 1.0;
}
