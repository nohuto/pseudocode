/*
 * XREFs of GreFlush
 * Callers:
 *     <none>
 * Callees:
 *     ?vSynchronizeDriver@@YAXK@Z
 */

void __fastcall GreFlush(__int64 a1, int a2)
{
  vSynchronizeDriver(64, a2);
}
