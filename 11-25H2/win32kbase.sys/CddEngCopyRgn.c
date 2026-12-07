/*
 * XREFs of CddEngCopyRgn
 * Callers:
 *     <none>
 * Callees:
 *     CddEngCombineRgn
 */

__int64 __fastcall CddEngCopyRgn(REGION_CORE **a1, REGION_CORE *a2)
{
  return CddEngCombineRgn(a1, a2, 0LL, 5u);
}
