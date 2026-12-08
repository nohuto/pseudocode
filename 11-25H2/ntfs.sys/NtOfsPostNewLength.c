/*
 * XREFs of NtOfsPostNewLength
 * Callers:
 *     NtfsProcessNewLengthQueue
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     McTemplateU0pppd_EtwWriteTransfer
 *     NtfsClearCancelRoutine
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReadUsnJournal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // r12
  _KEVENT **v7; // rax
  _KEVENT *v8; // rbx
  _KEVENT *v9; // rdi
  _LIST_ENTRY *v10; // rcx
  _LIST_ENTRY *Flink; // rax
  struct _KTHREAD *CurrentThread; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+C8h] [rbp+20h]

  v16 = a2 + 160;
  v5 = a2 + 160;
  v15 = a2 + 120;
  v6 = a2 + 120;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v7 = (_KEVENT **)(a2 + 592);
LABEL_2:
  v8 = *v7;
  while ( v8 != (_KEVENT *)(a2 + 592) )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v8->Header.WaitListHead.Blink )
    {
      v8 = *(_KEVENT **)&v8->Header.Lock;
    }
    else
    {
      v9 = v8;
      v8 = *(_KEVENT **)&v8->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v9[2].Header.Lock) )
      {
        if ( (HIDWORD(v9[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
          v10 = *(_LIST_ENTRY **)&v9->Header.Lock;
          Flink = v9->Header.WaitListHead.Flink;
          if ( *(_KEVENT **)(*(_QWORD *)&v9->Header.Lock + 8LL) != v9 || (_KEVENT *)Flink->Flink != v9 )
          {
            __fastfail(3u);
          }
          Flink->Flink = v10;
          v10->Blink = Flink;
          FsRtlReleaseHeaderMutex(v15, v16);
          if ( a1 )
          {
            if ( *(int *)(a1 + 20) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40000000) != 0 )
              {
                LODWORD(v14) = *(_DWORD *)(a1 + 20);
                CurrentThread = KeGetCurrentThread();
                McTemplateU0pppd_EtwWriteTransfer(
                  (__int64)CurrentThread,
                  &vattrsup_c1578,
                  a1,
                  *(_QWORD *)(a1 + 104),
                  CurrentThread,
                  v14);
              }
            }
            NtfsReadUsnJournal(a1, *(PIRP *)&v9[2].Header.Lock, 0, (HIDWORD(v9[2].Header.WaitListHead.Blink) & 2) != 0);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C0657u);
            }
            NtfsExtendedCompleteRequestInternal(
              0LL,
              *(_IRP **)&v9[2].Header.Lock,
              -1073741536,
              *(_QWORD *)&v9[2].Header.Lock != 0LL,
              0);
            *(_QWORD *)&v9[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v9, 0);
          FsRtlAcquireHeaderMutex(v6, v5);
          v7 = (_KEVENT **)(a2 + 592);
          goto LABEL_2;
        }
        KeSetEvent(v9 + 1, 0, 0);
      }
    }
  }
  return FsRtlReleaseHeaderMutex(v6, v5);
}
