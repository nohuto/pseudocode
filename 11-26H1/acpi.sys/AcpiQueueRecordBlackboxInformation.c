/*
 * XREFs of AcpiQueueRecordBlackboxInformation
 * Callers:
 *     AmliWatchdogTimeoutAction
 *     FreeContext
 * Callees:
 *     <none>
 */

char AcpiQueueRecordBlackboxInformation()
{
  char v0; // cl

  v0 = 0;
  if ( _InterlockedIncrement(&dword_14008C7A0) == 1 )
  {
    ExQueueWorkItem(&AcpiRecordBlackboxWorkItem, DelayedWorkQueue);
    return 1;
  }
  return v0;
}
