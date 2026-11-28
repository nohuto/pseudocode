/*
 * XREFs of IppInterfaceListProcessorAddRemoveHandler @ 0x140177B7C
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x140176DB4 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x140177528 (IppAddRemoveInterfaceProcessorContext.c)
 */

__int64 __fastcall IppInterfaceListProcessorAddRemoveHandler(__int64 a1, unsigned int a2, unsigned int a3)
{
  _QWORD **v3; // rsi
  int v5; // edi
  _QWORD *i; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD **)(a1 + 19912);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  RtlAcquireWriteLock(a1 + 19896, &LockHandle);
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v5 = IppAddRemoveInterfaceProcessorContext((__int64)(i - 20), a2, a3);
    if ( v5 < 0 )
      break;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
