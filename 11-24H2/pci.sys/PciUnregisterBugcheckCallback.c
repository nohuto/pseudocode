/*
 * XREFs of PciUnregisterBugcheckCallback
 * Callers:
 *     DriverEntry
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( PciBugcheckCallbackRecord )
  {
    KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)PciBugcheckCallbackRecord);
    ExFreePoolWithTag(PciBugcheckCallbackRecord, 'BicP');
    PciBugcheckCallbackRecord = 0LL;
  }
}
