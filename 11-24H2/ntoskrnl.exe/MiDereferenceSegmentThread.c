/*
 * XREFs of MiDereferenceSegmentThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     KeResetEvent
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     MiIssueSegmentDereferenceWork
 *     MiReleaseSpinLockExclusive
 *     MiSetDeleteOnCloseTimer
 */

int __fastcall MiDereferenceSegmentThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  int result; // eax
  int v4; // esi
  _KEVENT *v5; // rcx
  KIRQL v6; // al
  PVOID Object[8]; // [rsp+40h] [rbp-1F8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+80h] [rbp-1B8h] BYREF

  *(_BYTE *)(a1 + 2089) = 1;
  CurrentThread = KeGetCurrentThread();
  KeSetPriorityThread(CurrentThread, 19);
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
  Object[0] = (PVOID)(a1 + 88);
  Object[2] = (PVOID)(a1 + 1904);
  Object[1] = (PVOID)(a1 + 1760);
  Object[4] = (PVOID)(a1 + 2024);
  Object[3] = (PVOID)(a1 + 1784);
  Object[5] = (PVOID)(a1 + 2144);
  Object[7] = (PVOID)(a1 + 2432);
  Object[6] = (PVOID)(a1 + 2368);
  do
  {
    result = KeWaitForMultipleObjects(
               8 - (&MiSystemPartition != (ULONG *)a1),
               Object,
               WaitAny,
               WrVirtualMemory,
               0,
               0,
               0LL,
               &WaitBlockArray);
    v4 = result;
    if ( result >= 8 )
    {
      continue;
    }
    switch ( result )
    {
      case 0:
        v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
        *(_BYTE *)(a1 + 2088) = 1;
        MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v6);
        break;
      case 1:
        v5 = (_KEVENT *)(a1 + 1760);
LABEL_11:
        KeResetEvent(v5);
        break;
      case 3:
        v5 = (_KEVENT *)(a1 + 1784);
        goto LABEL_11;
      case 7:
        v5 = (_KEVENT *)(a1 + 2432);
        goto LABEL_11;
    }
    MiIssueSegmentDereferenceWork(a1, v4);
    result = MiSetDeleteOnCloseTimer(a1);
  }
  while ( v4 );
  return result;
}
