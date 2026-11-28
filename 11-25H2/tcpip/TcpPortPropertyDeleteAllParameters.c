/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x14014AA4C
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x14014BDB0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     TcpPortPropertyLocateEntry @ 0x1400F4490 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(_WORD *a1)
{
  __int64 *Entry; // rax
  __int64 *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx
  void **v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)&qword_14022D520, &LockHandle);
  Entry = TcpPortPropertyLocateEntry(a1, 1);
  v3 = Entry;
  if ( Entry )
  {
    v5 = *Entry;
    if ( *(__int64 **)(*Entry + 8) != Entry || (v6 = (void **)Entry[1], *v6 != v3) )
      __fastfail(3u);
    *v6 = (void *)v5;
    v4 = 0;
    *(_QWORD *)(v5 + 8) = v6;
  }
  else
  {
    v4 = -1073741275;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x72506354u);
  return v4;
}
