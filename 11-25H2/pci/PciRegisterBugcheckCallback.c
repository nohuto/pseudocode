/*
 * XREFs of PciRegisterBugcheckCallback @ 0x1400284E8
 * Callers:
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciRegisterBugcheckCallback()
{
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *Pool2; // rax

  if ( PciCfgManagedBySecurePci )
  {
    *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0LL;
    return 0LL;
  }
  Pool2 = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool2(64LL, 48LL, 1114202960LL);
  *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  Pool2->State = 0;
  if ( KeRegisterBugCheckReasonCallback(
         Pool2,
         (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PciBugCheckSecondaryDumpDataCallback,
         KbCallbackSecondaryMultiPartDumpData,
         (PUCHAR)"PCI") )
  {
    return 0LL;
  }
  ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong, 0x42696350u);
  *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0LL;
  return 3221225473LL;
}
