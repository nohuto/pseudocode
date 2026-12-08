/*
 * XREFs of PsLookupProcessByProcessId
 * Callers:
 *     CmpDumpOneKeyBody
 *     EtwpEnableDisableUMGL
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpProcessThreadImageRundown
 *     EtwpPsProvTraceProcess
 *     EtwpUpdatePerProcessTracing
 *     ExpQuerySystemInformation
 *     ExpSnapShotHandleTables
 *     IopLiveDumpAddProcessFilter
 *     PfpCopyEvent
 *     PfpRpControlRequestUpdate
 *     PiUEventGetProcessImagePath
 *     PiUEventHandleVetoEvent
 *     PiUEventIsProcessFrozen
 *     PnpLogVetoInformation
 *     PopDiagTraceAppPowerMessage
 *     PopInitSystemSleeperThread
 *     PopManageTransitionRecordRequest
 *     PopTransitionSystemPowerStateEx
 *     PsOpenProcess
 *     PspOneDirectionSecurityDomainCombine
 *     SeAuditProcessCreation
 *     ViCreateProcessCallbackInternal
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 */

NTSTATUS __stdcall PsLookupProcessByProcessId(HANDLE ProcessId, PEPROCESS *Process)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rbp
  signed __int64 v7; // rcx
  unsigned __int64 v8; // r8
  __int128 v9; // rt0
  unsigned __int8 v10; // tt
  unsigned __int64 HandlePointer; // rbx
  PESILO CurrentServerSilo; // rax
  __int64 v13; // rdi
  bool v14; // zf
  __int64 v16; // rbx
  int v17; // ebp
  __int64 v18; // r8
  __int64 v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  __int64 v22; // rcx
  volatile __int64 *v23; // rcx
  unsigned __int64 v24; // rax
  signed __int32 v25[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v26[2]; // [rsp+20h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( ((unsigned __int16)ProcessId & 0x3FC) == 0 )
  {
    goto LABEL_16;
  }
  v4 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ProcessId);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_16;
  }
  v6 = PspCidTable;
  _m_prefetchw(v4);
  *(_QWORD *)&v26[0] = *v4;
  v7 = v4[1];
LABEL_4:
  v8 = *(_QWORD *)&v26[0];
  *((_QWORD *)&v26[0] + 1) = v7;
  do
  {
    if ( (v8 & 0x1FFFE) == 0 )
    {
      v16 = PspCidTable;
      v17 = 0;
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v5);
          v18 = *v5;
          if ( (*v5 & 1) != 0 )
          {
            break;
          }
          if ( !v18 )
          {
            goto LABEL_16;
          }
          ExpBlockOnLockedHandleEntry(v16, v5, v18);
        }
      }
      while ( v18 != _InterlockedCompareExchange64(v5, v18 - 1, v18) );
      HandlePointer = ExGetHandlePointer(v5);
      if ( (*(_BYTE *)HandlePointer & 0x7F) == 3 )
      {
        if ( (*(_DWORD *)(HandlePointer + 500) & 0x400000C) == 0x4000000 )
        {
          v17 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v5);
        }
        v19 = (unsigned int)(v17 + 1);
        _m_prefetchw((const void *)(HandlePointer - 48));
        v20 = *(_QWORD *)(HandlePointer - 48);
        while ( v20 )
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(HandlePointer - 48),
                  v20 + (unsigned int)v19,
                  v20);
          if ( v21 == v20 )
          {
            ObpTraceObjectReferenceIfActive(HandlePointer - 48, v19, 1953261124LL);
            goto LABEL_32;
          }
        }
        v24 = *v5 & 0xFFFFFFFFFFFE0001uLL;
        v26[1] = v24;
        *v5 = v24;
      }
      HandlePointer = 0LL;
LABEL_32:
      v22 = PspCidTable;
      _InterlockedIncrement64(v5);
      v23 = (volatile __int64 *)(v22 + 48);
      _InterlockedOr(v25, 0);
      if ( *v23 )
      {
        ExfUnblockPushLock(v23, 0LL);
      }
LABEL_12:
      if ( !HandlePointer )
      {
        goto LABEL_17;
      }
      CurrentServerSilo = PsGetCurrentServerSilo();
      v13 = (__int64)CurrentServerSilo;
      if ( (*(_DWORD *)(HandlePointer + 500) & 0x4000000) != 0 )
      {
        if ( PsIsProcessInSilo((struct _KPROCESS *)HandlePointer, (__int64)CurrentServerSilo) )
        {
          goto LABEL_17;
        }
      }
      else
      {
        _InterlockedOr(v25, 0);
        if ( (*(_QWORD *)(HandlePointer + 456) & 1) != 0 )
        {
          ExfAcquireReleasePushLockExclusive((unsigned __int64 *)(HandlePointer + 456));
        }
        if ( (*(_DWORD *)(HandlePointer + 500) & 0x4000000) != 0
          && PsIsProcessInSilo((struct _KPROCESS *)HandlePointer, v13) )
        {
          goto LABEL_17;
        }
      }
      ObfDereferenceObjectWithTag((PVOID)HandlePointer, 'tlfD');
      goto LABEL_16;
    }
    if ( (v8 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(v6, v5, v8);
      _m_prefetchw(v5);
      v7 = v5[1];
      *(_QWORD *)&v26[0] = *v5;
      goto LABEL_4;
    }
    *(_QWORD *)&v9 = v8;
    *((_QWORD *)&v9 + 1) = v7;
    v10 = _InterlockedCompareExchange128(v5, v7, v8 - 2, (signed __int64 *)&v9);
    v8 = v9;
    v26[0] = v9;
    v7 = *((_QWORD *)&v9 + 1);
  }
  while ( !v10 );
  if ( (unsigned __int16)(v8 >> 1) == 16 )
  {
    *(_QWORD *)&v26[0] = v8 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v8 >> 1) - 1));
  }
  HandlePointer = ExGetHandlePointer((__int64 *)v26);
  if ( (*(_BYTE *)HandlePointer & 0x7F) == 3 )
  {
    goto LABEL_12;
  }
  ObfDereferenceObject((PVOID)HandlePointer);
LABEL_16:
  HandlePointer = 0LL;
LABEL_17:
  v14 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v14 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( !HandlePointer )
  {
    return STATUS_INVALID_CID;
  }
  *Process = (PEPROCESS)HandlePointer;
  return 0;
}
