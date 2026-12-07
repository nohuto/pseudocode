/*
 * XREFs of PopIrpWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     PopIrpWatchdogBugcheck
 */

NTSTATUS __fastcall PopIrpWatchdog(__int64 a1, __int64 a2)
{
  return PopIrpWatchdogBugcheck(a2);
}
