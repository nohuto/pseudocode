/*
 * XREFs of VfMiscKeSynchronizeExecution_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckKeRaiseIrql
 */

__int64 __fastcall VfMiscKeSynchronizeExecution_Entry(unsigned __int64 *a1)
{
  return ViMiscCheckKeRaiseIrql(*(_BYTE *)(a1[3] + 92), *a1);
}
