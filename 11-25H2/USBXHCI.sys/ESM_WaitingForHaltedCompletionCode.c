/*
 * XREFs of ESM_WaitingForHaltedCompletionCode
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_Start2SecondTimer
 */

__int64 __fastcall ESM_WaitingForHaltedCompletionCode(__int64 a1)
{
  Endpoint_SM_Start2SecondTimer(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
