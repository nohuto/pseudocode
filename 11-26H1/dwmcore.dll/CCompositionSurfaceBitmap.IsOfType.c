/*
 * XREFs of ?IsOfType@CCompositionSurfaceBitmap@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCompositionSurfaceBitmap::IsOfType(__int64 a1, int a2)
{
  return ((a2 - 31) & 0xFFFFFFFB) == 0;
}
