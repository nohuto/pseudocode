/*
 * XREFs of DbgkpLkmdSnapData
 * Callers:
 *     DbgkCaptureLiveDump
 *     DbgkpLkmdSnapPendingIrps
 * Callees:
 *     DbgkpLkmdSnapDataEx
 */

__int64 __fastcall DbgkpLkmdSnapData(__int64 a1, __int64 a2, __int64 a3)
{
  return DbgkpLkmdSnapDataEx(a1, a2, a3, 0LL, 0LL, 0LL);
}
