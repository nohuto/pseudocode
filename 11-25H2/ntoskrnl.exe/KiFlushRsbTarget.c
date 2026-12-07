/*
 * XREFs of KiFlushRsbTarget
 * Callers:
 *     <none>
 * Callees:
 *     KiFlushCurrentRsb
 */

__int64 __fastcall KiFlushRsbTarget(int a1, int a2, int a3, int a4)
{
  return KiFlushCurrentRsb(a1, a2, a3, a4);
}
