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
  v1 = KeAcquireSpinLockRaiseToDpc(&qword_140F8C6A8);
  if ( *(ULONG **)&PnpDeviceCompletionQueue == &PnpDeviceCompletionQueue )
  {
    v0 = qword_140F8C678 == (_QWORD)&qword_140F8C678;
  }
  KeReleaseSpinLock(&qword_140F8C6A8, v1);
  return v0;
}
