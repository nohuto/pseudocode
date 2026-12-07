/*
 * XREFs of PsLookupThreadByThreadId
 * Callers:
 *     NtAlertMultipleThreadByThreadId
 *     PfpServiceMainThreadBoostPrep
 *     PopInitSystemSleeperThread
 *     PopManageTransitionRecordRequest
 *     PopTransitionSystemPowerStateEx
 *     PsLookupProcessThreadByCid
 *     PsOpenProcess
 *     PsOpenThread
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     IoThreadToProcess
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     PspLockUnlockThreadSecurityExclusiveUnsafe
 */

NTSTATUS __stdcall PsLookupThreadByThreadId(HANDLE ThreadId, PETHREAD *Thread)
{
  __int64 v2; // r8
  __int64 v3; // r9
  struct _KTHREAD *CurrentThread; // rsi
  PETHREAD *v5; // r15
  unsigned __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  signed __int64 v10; // rcx
  unsigned __int64 v11; // r8
  __int128 v12; // rt0
  unsigned __int8 v13; // tt
  _BYTE *v14; // rax
  unsigned __int64 HandlePointer; // rbx
  NTSTATUS v16; // ebp
  PESILO CurrentServerSilo; // rax
  $782CF2A81CAEA01CE164638178FA3227 *v19; // rcx
  __int64 v21; // rbx
  int v22; // r14d
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v25; // rcx
  volatile __int64 *v26; // rcx
  unsigned __int64 v27; // rax
  signed __int32 v28[8]; // [rsp+0h] [rbp-58h] BYREF
  _OWORD v29[2]; // [rsp+20h] [rbp-38h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = Thread;
  if ( ((unsigned __int16)ThreadId & 0x3FC) != 0
    && (v6 = (unsigned __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ThreadId),
        (v7 = (__int64 *)v6) != 0LL) )
  {
    v8 = PspCidTable;
    _m_prefetchw(v6);
    v9 = *v6;
LABEL_4:
    v10 = v7[1];
    *(_QWORD *)&v29[0] = v9;
    v11 = v9;
    *((_QWORD *)&v29[0] + 1) = v10;
    do
    {
      if ( (v11 & 0x1FFFE) == 0 )
      {
        v21 = PspCidTable;
        v16 = 0;
        v22 = 0;
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v7);
            v2 = *v7;
            if ( (*v7 & 1) != 0 )
            {
              break;
            }
            if ( !v2 )
            {
              goto LABEL_19;
            }
            ExpBlockOnLockedHandleEntry(v21, v7, v2);
          }
        }
        while ( v2 != _InterlockedCompareExchange64(v7, v2 - 1, v2) );
        HandlePointer = ExGetHandlePointer(v7);
        if ( (*(_BYTE *)HandlePointer & 0x7F) == 6 )
        {
          if ( (*(_DWORD *)(HandlePointer + 1440) & 3) == 2 )
          {
            v22 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v7);
          }
          Thread = (PETHREAD *)(unsigned int)(v22 + 1);
          _m_prefetchw((const void *)(HandlePointer - 48));
          v23 = *(_QWORD *)(HandlePointer - 48);
          while ( v23 )
          {
            v24 = v23;
            v23 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(HandlePointer - 48),
                    v23 + (unsigned int)Thread,
                    v23);
            if ( v24 == v23 )
            {
              ObpTraceObjectReferenceIfActive(HandlePointer - 48, (__int64)Thread, 1953261124LL);
              goto LABEL_34;
            }
          }
          v27 = *v7 & 0xFFFFFFFFFFFE0001uLL;
          v29[1] = v27;
          *v7 = v27;
        }
        HandlePointer = 0LL;
LABEL_34:
        v25 = PspCidTable;
        _InterlockedIncrement64(v7);
        v26 = (volatile __int64 *)(v25 + 48);
        _InterlockedOr(v28, 0);
        if ( *v26 )
        {
          ExfUnblockPushLock(v26, 0LL);
        }
        goto LABEL_13;
      }
      if ( (v11 & 1) == 0 )
      {
        ExpBlockOnLockedHandleEntry(v8, v7, v11);
        _m_prefetchw(v7);
        v9 = *v7;
        goto LABEL_4;
      }
      *(_QWORD *)&v12 = v11;
      *((_QWORD *)&v12 + 1) = v10;
      v13 = _InterlockedCompareExchange128(v7, v10, v11 - 2, (signed __int64 *)&v12);
      Thread = (PETHREAD *)*((_QWORD *)&v12 + 1);
      v11 = v12;
      v29[0] = v12;
      v10 = *((_QWORD *)&v12 + 1);
    }
    while ( !v13 );
    if ( (unsigned __int16)(v11 >> 1) == 16 )
    {
      *(_QWORD *)&v29[0] = v11 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v11 >> 1) - 1));
    }
    v14 = (_BYTE *)ExGetHandlePointer((__int64 *)v29);
    HandlePointer = (unsigned __int64)v14;
    if ( (*v14 & 0x7F) != 6 )
    {
      ObfDereferenceObject(v14);
      goto LABEL_19;
    }
    v16 = 0;
LABEL_13:
    if ( !HandlePointer )
    {
      goto LABEL_19;
    }
    if ( IoThreadToProcess((PETHREAD)HandlePointer) != PsIdleProcess
      && ((*(_DWORD *)(HandlePointer + 1440) & 2) != 0
       || (PspLockUnlockThreadSecurityExclusiveUnsafe(HandlePointer), (*(_DWORD *)(HandlePointer + 1440) & 2) != 0))
      && (CurrentServerSilo = PsGetCurrentServerSilo(),
          PsIsProcessInSilo(*(struct _KPROCESS **)(HandlePointer + 544), (__int64)CurrentServerSilo)) )
    {
      *v5 = (PETHREAD)HandlePointer;
    }
    else
    {
      v16 = STATUS_INVALID_CID;
      ObfDereferenceObject((PVOID)HandlePointer);
    }
  }
  else
  {
LABEL_19:
    v16 = STATUS_INVALID_CID;
  }
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    v19 = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)v19->ApcState.ApcListHead[0].Flink != v19 )
    {
      KiCheckForKernelApcDelivery(v19, Thread, v2, v3);
    }
  }
  return v16;
}
