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
  __int64 v2; // r8
  __int64 v3; // r9
  PEPROCESS *v4; // r14
  struct _KTHREAD *CurrentThread; // rsi
  HANDLE *v6; // rax
  HANDLE *v7; // rdi
  __int64 v8; // rbp
  unsigned __int64 v9; // r8
  __int128 v10; // rt0
  unsigned __int8 v11; // tt
  unsigned __int64 HandlePointer; // rbx
  PESILO CurrentServerSilo; // rax
  __int64 v14; // rdi
  bool v15; // zf
  __int64 v17; // rbx
  int v18; // ebp
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  signed __int32 v23[8]; // [rsp+0h] [rbp-48h] BYREF
  _OWORD v24[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = Process;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( ((unsigned __int16)ProcessId & 0x3FC) == 0 )
  {
    goto LABEL_16;
  }
  v6 = (HANDLE *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ProcessId);
  v7 = v6;
  if ( !v6 )
  {
    goto LABEL_16;
  }
  v8 = PspCidTable;
  _m_prefetchw(v6);
  *(_QWORD *)&v24[0] = *v6;
  ProcessId = v6[1];
LABEL_4:
  v9 = *(_QWORD *)&v24[0];
  *((_QWORD *)&v24[0] + 1) = ProcessId;
  do
  {
    if ( (v9 & 0x1FFFE) == 0 )
    {
      v17 = PspCidTable;
      v18 = 0;
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v7);
          v2 = (__int64)*v7;
          if ( ((unsigned __int8)*v7 & 1) != 0 )
          {
            break;
          }
          if ( !v2 )
          {
            goto LABEL_16;
          }
          ExpBlockOnLockedHandleEntry(v17, v7, v2);
        }
        ProcessId = (HANDLE)(v2 - 1);
      }
      while ( v2 != _InterlockedCompareExchange64((volatile signed __int64 *)v7, v2 - 1, v2) );
      HandlePointer = ExGetHandlePointer((__int64 *)v7);
      if ( (*(_BYTE *)HandlePointer & 0x7F) == 3 )
      {
        if ( (*(_DWORD *)(HandlePointer + 500) & 0x400000C) == 0x4000000 )
        {
          v18 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v7);
        }
        Process = (PEPROCESS *)(unsigned int)(v18 + 1);
        _m_prefetchw((const void *)(HandlePointer - 48));
        v19 = *(_QWORD *)(HandlePointer - 48);
        while ( v19 )
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(HandlePointer - 48),
                  v19 + (unsigned int)Process,
                  v19);
          if ( v20 == v19 )
          {
            ObpTraceObjectReferenceIfActive(HandlePointer - 48, (__int64)Process, 1953261124LL);
            goto LABEL_32;
          }
        }
        v22 = (unsigned __int64)*v7 & 0xFFFFFFFFFFFE0001uLL;
        v24[1] = v22;
        *v7 = (HANDLE)v22;
      }
      HandlePointer = 0LL;
LABEL_32:
      v21 = PspCidTable;
      _InterlockedIncrement64((volatile signed __int64 *)v7);
      ProcessId = (HANDLE)(v21 + 48);
      _InterlockedOr(v23, 0);
      if ( *(_QWORD *)ProcessId )
      {
        ExfUnblockPushLock((volatile __int64 *)ProcessId, 0LL);
      }
LABEL_12:
      if ( !HandlePointer )
      {
        goto LABEL_17;
      }
      CurrentServerSilo = PsGetCurrentServerSilo();
      v14 = (__int64)CurrentServerSilo;
      if ( (*(_DWORD *)(HandlePointer + 500) & 0x4000000) != 0 )
      {
        if ( PsIsProcessInSilo((struct _KPROCESS *)HandlePointer, (__int64)CurrentServerSilo) )
        {
          goto LABEL_17;
        }
      }
      else
      {
        _InterlockedOr(v23, 0);
        if ( (*(_QWORD *)(HandlePointer + 456) & 1) != 0 )
        {
          ExfAcquireReleasePushLockExclusive((unsigned __int64 *)(HandlePointer + 456));
        }
        if ( (*(_DWORD *)(HandlePointer + 500) & 0x4000000) != 0
          && PsIsProcessInSilo((struct _KPROCESS *)HandlePointer, v14) )
        {
          goto LABEL_17;
        }
      }
      ObfDereferenceObjectWithTag((PVOID)HandlePointer, 'tlfD');
      goto LABEL_16;
    }
    if ( (v9 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(v8, v7, v9);
      _m_prefetchw(v7);
      ProcessId = v7[1];
      *(_QWORD *)&v24[0] = *v7;
      goto LABEL_4;
    }
    *(_QWORD *)&v10 = v9;
    *((_QWORD *)&v10 + 1) = ProcessId;
    v11 = _InterlockedCompareExchange128(
            (volatile signed __int64 *)v7,
            (signed __int64)ProcessId,
            v9 - 2,
            (signed __int64 *)&v10);
    Process = (PEPROCESS *)*((_QWORD *)&v10 + 1);
    v9 = v10;
    v24[0] = v10;
    ProcessId = (HANDLE)*((_QWORD *)&v10 + 1);
  }
  while ( !v11 );
  if ( (unsigned __int16)(v9 >> 1) == 16 )
  {
    *(_QWORD *)&v24[0] = v9 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v9 >> 1) - 1));
  }
  HandlePointer = ExGetHandlePointer((__int64 *)v24);
  if ( (*(_BYTE *)HandlePointer & 0x7F) == 3 )
  {
    goto LABEL_12;
  }
  ObfDereferenceObject((PVOID)HandlePointer);
LABEL_16:
  HandlePointer = 0LL;
LABEL_17:
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(ProcessId, Process, v2, v3);
  }
  if ( !HandlePointer )
  {
    return STATUS_INVALID_CID;
  }
  *v4 = (PEPROCESS)HandlePointer;
  return 0;
}
