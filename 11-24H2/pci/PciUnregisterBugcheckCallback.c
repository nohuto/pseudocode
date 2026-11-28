/*
 * XREFs of PciUnregisterBugcheckCallback @ 0x1400285DC
 * Callers:
 *     PciDriverUnload @ 0x14005FA30 (PciDriverUnload.c)
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong )
  {
    KeDeregisterBugCheckReasonCallback(*(PKBUGCHECK_REASON_CALLBACK_RECORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong);
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong, 0x42696350u);
    *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0LL;
  }
}
