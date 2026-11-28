/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x14027DDBC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x14027DC34 (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_14022D000 )
    return 1;
  _InterlockedIncrement(&dword_14022D004);
  return 0;
}
