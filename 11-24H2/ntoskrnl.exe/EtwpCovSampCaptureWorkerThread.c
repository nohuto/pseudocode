/*
 * XREFs of EtwpCovSampCaptureWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampSampleBufferProcess
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     RtlpInterlockedFlushSList
 */

void __fastcall __noreturn EtwpCovSampCaptureWorkerThread(__int64 a1)
{
  _QWORD **v2; // r14
  unsigned int v3; // eax
  unsigned int v4; // edi
  PSLIST_ENTRY v5; // rdi
  _KEVENT *v6; // rsi
  struct _LIST_ENTRY *Blink; // rax
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  PVOID Object[2]; // [rsp+40h] [rbp-78h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+50h] [rbp-68h] BYREF

  Object[0] = (PVOID)(a1 + 1104);
  v2 = (_QWORD **)(a1 + 944);
  Object[1] = (PVOID)(a1 + 1040);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          v3 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
          v4 = v3;
        }
        while ( v3 >= 2 );
        KeResetEvent((PRKEVENT)Object[v3]);
        if ( v4 )
        {
          break;
        }
        v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 1088));
        while ( v5 )
        {
          v6 = (_KEVENT *)v5;
          v5 = v5->Next;
          Blink = v6->Header.WaitListHead.Blink;
          if ( Blink == (struct _LIST_ENTRY *)1342288122 )
          {
            EtwpCovSampSampleBufferProcess((ULONG_PTR *)a1, v6);
            EtwpCovSampCaptureReleaseToLookaside(a1, a1 + 880, (_SLIST_ENTRY *)v6);
          }
          else if ( Blink == (struct _LIST_ENTRY *)3401298175LL )
          {
            EtwpCovSampCaptureBufferProcess((ULONG_PTR *)a1, (__int64)v6);
            EtwpCovSampCaptureBufferRelease(a1, (_SLIST_ENTRY *)v6);
          }
          else if ( Blink == (struct _LIST_ENTRY *)4054171642LL )
          {
            KeSetEvent(v6 + 2, 0, 0);
          }
        }
      }
      if ( v4 == 1 && SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 1064) >= 0x40 )
      {
        *(_DWORD *)(a1 + 1064) = SharedUserData.TickCount.LowPart;
        *(_DWORD *)(a1 + 1068) = SharedUserData.TickCount.LowPart;
        v8 = *v2;
        if ( *v2 != v2 )
        {
          break;
        }
      }
    }
    do
    {
      v9 = (__int64)(v8 - 2);
      if ( *((_DWORD *)v8 + 8) )
      {
        *(_DWORD *)(v9 + 48) = 0;
        EtwpCovSampLookasideGrow(a1, v9);
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v2 );
  }
}
