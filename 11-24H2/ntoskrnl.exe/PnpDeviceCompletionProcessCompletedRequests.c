/*
 * XREFs of PnpDeviceCompletionProcessCompletedRequests
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionQueueGetCompletedRequest
 *     PnpDeviceCompletionQueueIsEmpty
 */

__int64 __fastcall PnpDeviceCompletionProcessCompletedRequests(int a1, int a2, _BYTE *a3)
{
  unsigned int v6; // ebx
  void *CompletedRequest; // rax
  int v9; // eax

  *a3 = 0;
  v6 = 0;
  while ( !PnpDeviceCompletionQueueIsEmpty() )
  {
    if ( !Object.Header.SignalState && (!a2 || !a1 && *a3) )
    {
      break;
    }
    CompletedRequest = (void *)PnpDeviceCompletionQueueGetCompletedRequest();
    v9 = PnpDeviceCompletionProcessCompletedRequest(CompletedRequest);
    *a3 = 1;
    if ( v9 == -1073741106 )
    {
      v6 = -1073741106;
    }
  }
  return v6;
}
