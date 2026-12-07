/*
 * XREFs of CpcAcquirePerformance
 * Callers:
 *     <none>
 * Callees:
 *     CpcSegregateCommandActuation
 */

__int64 __fastcall CpcAcquirePerformance(__int64 a1)
{
  KeClearEvent(&Event);
  return CpcSegregateCommandActuation((void (__fastcall *)(__int64 *, int *))CpcSubspaceAcquirePerformance, a1, 0);
}
