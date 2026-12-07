/*
 * XREFs of PnpDeviceCompletionQueueGetCompletedRequest
 * Callers:
 *     PipProcessDevNodeTree
 *     PnpDeviceCompletionProcessCompletedRequests
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

__int64 PnpDeviceCompletionQueueGetCompletedRequest()
{
  KIRQL v0; // al
  __int64 v1; // rbx
  __int64 v2; // rdx

  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F8C6A8);
  v1 = qword_140F8C678;
  v2 = *(_QWORD *)qword_140F8C678;
  if ( *(__int64 **)(qword_140F8C678 + 8) != &qword_140F8C678 || *(_QWORD *)(v2 + 8) != qword_140F8C678 )
  {
    __fastfail(3u);
  }
  qword_140F8C678 = *(_QWORD *)qword_140F8C678;
  *(_QWORD *)(v2 + 8) = &qword_140F8C678;
  KeReleaseSpinLock(&qword_140F8C6A8, v0);
  return v1;
}
