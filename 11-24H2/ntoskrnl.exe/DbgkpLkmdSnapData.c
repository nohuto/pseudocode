/*
 * XREFs of DbgkpLkmdSnapData
 * Callers:
 *     DbgkCaptureLiveDump
 *     DbgkpLkmdSnapPendingIrps
 * Callees:
 *     DbgkpLkmdSnapDataEx
 */

__int64 __fastcall DbgkpLkmdSnapData(__int64 a1)
{
  return DbgkpLkmdSnapDataEx(a1);
}
