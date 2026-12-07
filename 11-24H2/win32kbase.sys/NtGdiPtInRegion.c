/*
 * XREFs of NtGdiPtInRegion
 * Callers:
 *     <none>
 * Callees:
 *     GrePtInRegion
 */

_BOOL8 __fastcall NtGdiPtInRegion(__int64 a1, int a2, int a3)
{
  return GrePtInRegion(a1, a2, a3);
}
