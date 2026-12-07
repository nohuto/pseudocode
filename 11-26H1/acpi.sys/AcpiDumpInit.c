/*
 * XREFs of AcpiDumpInit
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void AcpiDumpInit()
{
  _KTRIAGE_DUMP_DATA_ARRAY *Pool2; // rax

  CallbackRecord.State = 0;
  Pool2 = (_KTRIAGE_DUMP_DATA_ARRAY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10000uLL, 'OpcA');
  KtriageDumpDataArray = Pool2;
  if ( !Pool2
    || KeInitializeTriageDumpDataArray(Pool2, 0x10000u) < 0
    || (AcpiDumpContext = (__int64)AcpiDumpRoutine,
        qword_14008DB68 = (__int64)"ACPI_TRIAGE_DUMP_COMPONENT",
        !KeRegisterBugCheckReasonCallback(
           &CallbackRecord,
           (PKBUGCHECK_REASON_CALLBACK_ROUTINE)AcpiDumpRoutine,
           KbCallbackTriageDumpData,
           (PUCHAR)"ACPI_TRIAGE_DUMP_COMPONENT")) )
  {
    if ( KtriageDumpDataArray )
    {
      ExFreePool2(KtriageDumpDataArray, 'OpcA', 0LL, 0);
    }
  }
}
