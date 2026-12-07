/*
 * XREFs of PdcPoReportLidState
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNotifyLidStateChange
 *     PopReleasePolicyLock
 */

void __fastcall PdcPoReportLidState(char a1)
{
  PopAcquirePolicyLock();
  PopNotifyLidStateChange(a1);
  PopReleasePolicyLock();
}
