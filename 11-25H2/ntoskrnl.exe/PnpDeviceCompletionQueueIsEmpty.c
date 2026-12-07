/*
 * XREFs of PnpDeviceCompletionQueueIsEmpty
 * Callers:
 *     PipProcessDevNodeTree
 *     PnpDeviceCompletionProcessCompletedRequests
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

_BOOL8 PnpDeviceCompletionQueueIsEmpty()
{
  BOOL v0; // ebx
  KIRQL v1; // al

  v0 = 0;
  v1 = KeAcquireSpinLockRaiseToDpc(&qword_140F8C768);
  if ( *(ULONG **)&PnpDeviceCompletionQueue == &PnpDeviceCompletionQueue )
  {
    v0 = qword_140F8C738 == (_QWORD)&qword_140F8C738;
  }
  KeReleaseSpinLock(&qword_140F8C768, v1);
  return v0;
}
