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
  if ( dword_14022CFC0 )
  {
    return 1;
  }
  _InterlockedIncrement(&dword_14022CFC4);
  return 0;
}
