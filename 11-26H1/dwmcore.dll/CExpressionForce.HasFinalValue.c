/*
 * XREFs of ?HasFinalValue@CExpressionForce@@WBA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@CWICBitmapRealization@@UEBA_NXZ
 */

bool __fastcall CExpressionForce::HasFinalValue(__int64 a1)
{
  return CWICBitmapRealization::IsProtected((CWICBitmapRealization *)(a1 - 16));
}
