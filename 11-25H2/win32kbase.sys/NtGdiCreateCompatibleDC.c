/*
 * XREFs of NtGdiCreateCompatibleDC
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateCompatibleDC
 */

__int64 __fastcall NtGdiCreateCompatibleDC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return GreCreateCompatibleDC(a1, a2, a3, a4);
}
