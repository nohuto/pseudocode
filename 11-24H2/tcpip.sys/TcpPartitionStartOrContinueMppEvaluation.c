/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation
 * Callers:
 *     TcpTimerMppTimeoutHandler
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel
 *     TcpDereferenceTcb
 *     TcpQueryMicrosecondCount
 *     TcpSystemAbortTcb
 *     WPP_SF_Dd
 */

bool __fastcall TcpPartitionStartOrContinueMppEvaluation(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v7; // rcx
  bool v10; // di
  _RTL_DYNAMIC_HASH_TABLE *v11; // rcx
  unsigned int v12; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rsi
  _QWORD *v14; // r15
  __int64 v15; // rdx
  unsigned __int64 MicrosecondCount; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+10h]

  v20 = a2;
  v7 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(v7, &LockHandle);
  if ( *(_BYTE *)(a1 + 168) )
  {
    v10 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 167) )
    {
      v11 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
      *(_BYTE *)(a1 + 167) = 1;
      RtlInitEnumerationHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    }
    v12 = 0;
    v13 = RtlEnumerateEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    if ( !v13 )
    {
      goto LABEL_16;
    }
    v14 = a6;
    do
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)&v13[-2].Linkage.Blink) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (BYTE4(v13[31].Linkage.Blink) & 1) != 0 && (__int64)v13[34].Linkage.Flink - *v14 < 0 )
      {
        v19 = 0;
        SystemPrng((__int64)&v19, 2LL);
        if ( a5 > v19 )
        {
          ++v12;
          TcpSystemAbortTcb(&v13[-2], 1);
        }
      }
      TcpDereferenceTcb((__int64)&v13[-2], v15);
      RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
      MicrosecondCount = TcpQueryMicrosecondCount(v20, 1);
      *a3 = MicrosecondCount;
      if ( (__int64)(MicrosecondCount - *a4) > 0 )
      {
        break;
      }
      v13 = RtlEnumerateEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    }
    while ( v13 );
    if ( !v13 )
    {
LABEL_16:
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
      *(_BYTE *)(a1 + 167) = 0;
    }
    v10 = *(_BYTE *)(a1 + 167) == 0;
    *(_BYTE *)(a1 + 168) = v10;
    _InterlockedAdd64((volatile signed __int64 *)&xmmword_140233700, v12);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_8959cd5e2dac3baa0de72d5645407131_Traceguids,
        -1431655765 * ((a1 - (__int64)PartitionTable) >> 6),
        v12);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v10;
}
