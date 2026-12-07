/*
 * XREFs of NtGdiDeleteClientObj
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteClientObj
 */

__int64 __fastcall NtGdiDeleteClientObj(__int64 a1)
{
  return GreDeleteClientObj(a1);
}
