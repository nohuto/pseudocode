/*
 * XREFs of NtOfsPostNewLength @ 0x1402176D0
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsProcessNewLengthQueue @ 0x140217680 (NtfsProcessNewLengthQueue.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearCancelRoutine @ 0x14002AEF0 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0pppd_EtwWriteTransfer @ 0x1400420E4 (McTemplateU0pppd_EtwWriteTransfer.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r12
  struct _KEVENT **v6; // rax
  struct _KEVENT *v7; // rbx
  struct _KEVENT *v8; // rdi
  _LIST_ENTRY *v9; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v11; // r9
  struct _KTHREAD *CurrentThread; // [rsp+20h] [rbp-88h]
  __int64 v14; // [rsp+28h] [rbp-80h]
  __int64 v15; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+C8h] [rbp+20h]

  v16 = a2 + 160;
  v4 = a2 + 160;
  v15 = a2 + 120;
  v5 = a2 + 120;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v6 = (struct _KEVENT **)(a2 + 592);
LABEL_2:
  v7 = *v6;
  while ( v7 != (struct _KEVENT *)(a2 + 592) )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v7->Header.WaitListHead.Blink )
    {
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
    }
    else
    {
      v8 = v7;
      v7 = *(struct _KEVENT **)&v7->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v8[2].Header.Lock) )
      {
        if ( (HIDWORD(v8[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
          v9 = *(_LIST_ENTRY **)&v8->Header.Lock;
          Flink = v8->Header.WaitListHead.Flink;
          if ( *(struct _KEVENT **)(*(_QWORD *)&v8->Header.Lock + 8LL) != v8 || (struct _KEVENT *)Flink->Flink != v8 )
            __fastfail(3u);
          Flink->Flink = v9;
          v9->Blink = Flink;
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
            v11 = HIDWORD(v8[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v11) = (HIDWORD(v8[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v8[2].Header.Lock, 0LL, v11);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C0657u);
            NtfsExtendedCompleteRequestInternal(
              0LL,
              *(_QWORD *)&v8[2].Header.Lock,
              -1073741536,
              *(_QWORD *)&v8[2].Header.Lock != 0LL,
              0);
            *(_QWORD *)&v8[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v8, 0);
          FsRtlAcquireHeaderMutex(v5, v4);
          v6 = (struct _KEVENT **)(a2 + 592);
          goto LABEL_2;
        }
        KeSetEvent(v8 + 1, 0, 0);
      }
    }
  }
  return FsRtlReleaseHeaderMutex(v5, v4);
}
