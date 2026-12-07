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
  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140F8C768);
  v1 = qword_140F8C738;
  v2 = *(_QWORD *)qword_140F8C738;
  if ( *(__int64 **)(qword_140F8C738 + 8) != &qword_140F8C738 || *(_QWORD *)(v2 + 8) != qword_140F8C738 )
  {
    __fastfail(3u);
  }
  qword_140F8C738 = *(_QWORD *)qword_140F8C738;
  *(_QWORD *)(v2 + 8) = &qword_140F8C738;
  KeReleaseSpinLock(&qword_140F8C768, v0);
  return v1;
}
