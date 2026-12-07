/*
 * XREFs of PnpDeviceCompletionQueueAddCompletedRequest
 * Callers:
 *     PnpDeviceCompletionQueueDispatchedEntryCompleted
 * Callees:
 *     KeReleaseSemaphore
 */

_BOOL8 __fastcall PnpDeviceCompletionQueueAddCompletedRequest(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  v2 = (_QWORD *)qword_140F8C740;
  if ( *(__int64 **)qword_140F8C740 != &qword_140F8C738 )
  {
    __fastfail(3u);
  }
  *a2 = &qword_140F8C738;
  a2[1] = v2;
  *v2 = a2;
  qword_140F8C740 = (__int64)a2;
  return KeReleaseSemaphore(&Object, 0, 1, 0) == 0;
}
