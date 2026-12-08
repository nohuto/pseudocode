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
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 *v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rbp
  unsigned __int64 v7; // rax
  signed __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int128 v10; // rt0
  unsigned __int8 v11; // tt
  _BYTE *v12; // rax
  unsigned __int64 HandlePointer; // rbx
  NTSTATUS v14; // ebp
  PESILO CurrentServerSilo; // rax
  bool v16; // zf
  __int64 v18; // rbx
  int v19; // r14d
  __int64 v20; // r8
  __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  __int64 v24; // rcx
  volatile __int64 *v25; // rcx
  unsigned __int64 v26; // rax
  signed __int32 v27[8]; // [rsp+0h] [rbp-58h] BYREF
  _OWORD v28[2]; // [rsp+20h] [rbp-38h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( ((unsigned __int16)ThreadId & 0x3FC) != 0
    && (v4 = (unsigned __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ThreadId),
        (v5 = (__int64 *)v4) != 0LL) )
  {
    v6 = PspCidTable;
    _m_prefetchw(v4);
    v7 = *v4;
LABEL_4:
    v8 = v5[1];
    *(_QWORD *)&v28[0] = v7;
    v9 = v7;
    *((_QWORD *)&v28[0] + 1) = v8;
    do
    {
      if ( (v9 & 0x1FFFE) == 0 )
      {
        v18 = PspCidTable;
        v14 = 0;
        v19 = 0;
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v5);
            v20 = *v5;
            if ( (*v5 & 1) != 0 )
            {
              break;
            }
            if ( !v20 )
            {
              goto LABEL_19;
            }
            ExpBlockOnLockedHandleEntry(v18, v5, v20);
          }
        }
        while ( v20 != _InterlockedCompareExchange64(v5, v20 - 1, v20) );
        HandlePointer = ExGetHandlePointer(v5);
        if ( (*(_BYTE *)HandlePointer & 0x7F) == 6 )
        {
          if ( (*(_DWORD *)(HandlePointer + 1440) & 3) == 2 )
          {
            v19 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v5);
          }
          v21 = (unsigned int)(v19 + 1);
          _m_prefetchw((const void *)(HandlePointer - 48));
          v22 = *(_QWORD *)(HandlePointer - 48);
          while ( v22 )
          {
            v23 = v22;
            v22 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(HandlePointer - 48),
                    v22 + (unsigned int)v21,
                    v22);
            if ( v23 == v22 )
            {
              ObpTraceObjectReferenceIfActive(HandlePointer - 48, v21, 1953261124LL);
              goto LABEL_34;
            }
          }
          v26 = *v5 & 0xFFFFFFFFFFFE0001uLL;
          v28[1] = v26;
          *v5 = v26;
        }
        HandlePointer = 0LL;
LABEL_34:
        v24 = PspCidTable;
        _InterlockedIncrement64(v5);
        v25 = (volatile __int64 *)(v24 + 48);
        _InterlockedOr(v27, 0);
        if ( *v25 )
        {
          ExfUnblockPushLock(v25, 0LL);
        }
        goto LABEL_13;
      }
      if ( (v9 & 1) == 0 )
      {
        ExpBlockOnLockedHandleEntry(v6, v5, v9);
        _m_prefetchw(v5);
        v7 = *v5;
        goto LABEL_4;
      }
      *(_QWORD *)&v10 = v9;
      *((_QWORD *)&v10 + 1) = v8;
      v11 = _InterlockedCompareExchange128(v5, v8, v9 - 2, (signed __int64 *)&v10);
      v9 = v10;
      v28[0] = v10;
      v8 = *((_QWORD *)&v10 + 1);
    }
    while ( !v11 );
    if ( (unsigned __int16)(v9 >> 1) == 16 )
    {
      *(_QWORD *)&v28[0] = v9 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v9 >> 1) - 1));
    }
    v12 = (_BYTE *)ExGetHandlePointer((__int64 *)v28);
    HandlePointer = (unsigned __int64)v12;
    if ( (*v12 & 0x7F) != 6 )
    {
      ObfDereferenceObject(v12);
      goto LABEL_19;
    }
    v14 = 0;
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
      *Thread = (PETHREAD)HandlePointer;
    }
    else
    {
      v14 = STATUS_INVALID_CID;
      ObfDereferenceObject((PVOID)HandlePointer);
    }
  }
  else
  {
LABEL_19:
    v14 = STATUS_INVALID_CID;
  }
  v16 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v16 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v14;
}
