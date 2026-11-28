/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x14014ADB0
 * Callers:
 *     TcpPortPropertyInitialize @ 0x14014ABB4 (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x14014BDB0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     TcpPortPropertyLocateEntry @ 0x1400F4490 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, int *a2, char a3)
{
  int v4; // eax
  unsigned int v7; // ebx
  __int64 *Entry; // rcx
  __int64 Pool2; // rax
  __int64 **v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != -1 )
  {
    if ( v4 == 2 )
      *a2 = 1;
    RtlAcquireWriteLock((__int64)&qword_14022D520, &LockHandle);
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      Pool2 = ExAllocatePool2(64LL, 24LL, 1917870932LL);
      Entry = (__int64 *)Pool2;
      if ( !Pool2 )
      {
        v7 = -1073741801;
LABEL_12:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_13;
      }
      *(_DWORD *)(Pool2 + 16) = *(_DWORD *)a1;
      v10 = (__int64 **)qword_14022D538;
      if ( *(__int64 **)qword_14022D538 != &qword_14022D530 )
        __fastfail(3u);
      *Entry = (__int64)&qword_14022D530;
      Entry[1] = (__int64)v10;
      *v10 = Entry;
      qword_14022D538 = (__int64)Entry;
    }
    v7 = 0;
    *((_DWORD *)Entry + 5) = *a2;
    goto LABEL_12;
  }
  v7 = 0;
LABEL_13:
  if ( !a3 && !*a2 )
    dword_140232A78 |= 4u;
  return v7;
}
