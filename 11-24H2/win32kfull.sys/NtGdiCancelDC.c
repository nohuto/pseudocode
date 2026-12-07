/*
 * XREFs of NtGdiCancelDC
 * Callers:
 *     <none>
 * Callees:
 *     GreCancelDC
 */

__int64 __fastcall NtGdiCancelDC(__int64 a1)
{
  return GreCancelDC(a1);
}
