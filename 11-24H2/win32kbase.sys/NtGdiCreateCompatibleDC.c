/*
 * XREFs of NtGdiCreateCompatibleDC
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateCompatibleDC
 */

__int64 __fastcall NtGdiCreateCompatibleDC(__int64 a1)
{
  return GreCreateCompatibleDC(a1);
}
