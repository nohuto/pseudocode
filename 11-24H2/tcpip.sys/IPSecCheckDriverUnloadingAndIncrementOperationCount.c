/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount
 * Callers:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDispatchDevCtl
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_14022D000 )
  {
    return 1;
  }
  _InterlockedIncrement(&dword_14022D004);
  return 0;
}
