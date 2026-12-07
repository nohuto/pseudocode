/*
 * XREFs of DpiWnfUsbTunnelChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 DpiWnfUsbTunnelChangeCallback()
{
  _IO_WORKITEM *WorkItem; // rax
  __int64 result; // rax

  if ( _InterlockedIncrement(&dword_14016C1B8) == 1 )
  {
    WorkItem = IoAllocateWorkItem(g_pDriverObject);
    if ( !WorkItem )
    {
      WdLogSingleEntry1(6LL, -1073741801LL);
      result = 3221225495LL;
      WdLogGlobalForLineNumber = 5632;
      return result;
    }
    IoQueueWorkItemEx(WorkItem, DpiWnfUsbTunnelChangeWorkItem, DelayedWorkQueue, 0LL);
  }
  return 0LL;
}
