/*
 * XREFs of PspIoRateEntryDeactivate
 * Callers:
 *     PspIoRateEntryActivate
 *     PspJobIoRateControlDisable
 *     PspSetJobIoRateControl
 *     PspSetJobIoRateControlForVolume
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     IoDiskIoAttributionDereference
 *     IoStopDiskIoAttributionForContext
 *     IoStopIoRateControl
 */

void __fastcall PspIoRateEntryDeactivate(_EX_RUNDOWN_REF *a1)
{
  _RTL_BALANCED_NODE *Count; // rcx

  ExWaitForRundownProtectionRelease(a1 + 4);
  IoStopIoRateControl(a1[5].Count);
  Count = (_RTL_BALANCED_NODE *)a1[6].Count;
  a1[5].Count = 0LL;
  if ( Count )
  {
    IoStopDiskIoAttributionForContext(Count);
    IoDiskIoAttributionDereference(a1[6].Count);
    a1[6].Count = 0LL;
  }
}
