/*
 * XREFs of LdrRegisterDllNotification
 * Callers:
 *     RtlSetIoCompletionCallback
 * Callees:
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

NTSTATUS LdrRegisterDllNotification(
        ULONG Flags,
        PLDR_DLL_NOTIFICATION_FUNCTION NotificationFunction,
        PVOID Context,
        PVOID *Cookie)
{
  _QWORD *Heap; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  NTSTATUS result; // eax

  if ( Flags || !Cookie || !NotificationFunction )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Heap = RtlAllocateHeap(LdrpHeap, NtdllBaseTag + 0x40000, 0x20uLL);
  v8 = Heap;
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
  Heap[2] = NotificationFunction;
  Heap[3] = Context;
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  v9 = off_1801D18C8[0];
  if ( *(_UNKNOWN ***)off_1801D18C8[0] != &LdrpDllNotificationList )
  {
    __fastfail(3u);
  }
  *v8 = &LdrpDllNotificationList;
  v8[1] = v9;
  *v9 = v8;
  off_1801D18C8[0] = (_UNKNOWN **)v8;
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  result = 0;
  *Cookie = v8;
  return result;
}
