/*
 * XREFs of NtAlertThreadByThreadIdEx
 * Callers:
 *     NtAlertThreadByThreadId
 * Callees:
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     IoThreadToProcess
 *     KeAbIsValidUserModeLockAddress
 *     KeAlertThreadByThreadIdEx
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObject
 *     ObpTraceObjectReferenceIfActive
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     PspLockUnlockThreadSecurityExclusiveUnsafe
 */

NTSTATUS NtAlertThreadByThreadIdEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  struct _KTHREAD *CurrentThread; // r15
  struct _KTHREAD *v3; // rsi
  unsigned __int64 *v5; // rax
  __int64 *v6; // rdi
  __int64 v7; // r12
  unsigned __int64 v8; // rax
  signed __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int128 v11; // rt0
  unsigned __int8 v12; // tt
  _BYTE *v13; // rax
  unsigned __int64 HandlePointer; // rbx
  PESILO CurrentServerSilo; // rax
  NTSTATUS v16; // edi
  bool v17; // zf
  __int64 v19; // rbx
  int v20; // r13d
  __int64 v21; // r8
  __int64 v22; // rdx
  signed __int64 v23; // rax
  signed __int64 v24; // rtt
  __int64 v25; // rcx
  volatile __int64 *v26; // rcx
  unsigned __int64 v27; // rax
  signed __int32 v28[8]; // [rsp+0h] [rbp-68h] BYREF
  _OWORD v29[2]; // [rsp+20h] [rbp-48h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  --CurrentThread->SpecialApcDisable;
  if ( ((unsigned __int16)ThreadId & 0x3FC) != 0
    && (v5 = (unsigned __int64 *)ExpLookupHandleTableEntry((unsigned int *)PspCidTable, (__int64)ThreadId),
        (v6 = (__int64 *)v5) != 0LL) )
  {
    v7 = PspCidTable;
    _m_prefetchw(v5);
    v8 = *v5;
LABEL_4:
    v9 = v6[1];
    *(_QWORD *)&v29[0] = v8;
    v10 = v8;
    *((_QWORD *)&v29[0] + 1) = v9;
    do
    {
      if ( (v10 & 0x1FFFE) == 0 )
      {
        v19 = PspCidTable;
        v20 = 0;
        do
        {
          while ( 1 )
          {
            _m_prefetchw(v6);
            v21 = *v6;
            if ( (*v6 & 1) != 0 )
            {
              break;
            }
            if ( !v21 )
            {
              goto LABEL_18;
            }
            ExpBlockOnLockedHandleEntry(v19, v6, v21);
          }
        }
        while ( v21 != _InterlockedCompareExchange64(v6, v21 - 1, v21) );
        HandlePointer = ExGetHandlePointer(v6);
        if ( (*(_BYTE *)HandlePointer & 0x7F) == 6 )
        {
          if ( (*(_DWORD *)(HandlePointer + 1440) & 3) == 2 )
          {
            v20 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v6);
          }
          v22 = (unsigned int)(v20 + 1);
          _m_prefetchw((const void *)(HandlePointer - 48));
          v23 = *(_QWORD *)(HandlePointer - 48);
          while ( v23 )
          {
            v24 = v23;
            v23 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(HandlePointer - 48),
                    v23 + (unsigned int)v22,
                    v23);
            if ( v24 == v23 )
            {
              ObpTraceObjectReferenceIfActive(HandlePointer - 48, v22, 1953261124LL);
              goto LABEL_39;
            }
          }
          v27 = *v6 & 0xFFFFFFFFFFFE0001uLL;
          v29[1] = v27;
          *v6 = v27;
        }
        HandlePointer = 0LL;
LABEL_39:
        v25 = PspCidTable;
        _InterlockedIncrement64(v6);
        v26 = (volatile __int64 *)(v25 + 48);
        _InterlockedOr(v28, 0);
        if ( *v26 )
        {
          ExfUnblockPushLock(v26, 0LL);
        }
        goto LABEL_12;
      }
      if ( (v10 & 1) == 0 )
      {
        ExpBlockOnLockedHandleEntry(v7, v6, v10);
        _m_prefetchw(v6);
        v8 = *v6;
        goto LABEL_4;
      }
      *(_QWORD *)&v11 = v10;
      *((_QWORD *)&v11 + 1) = v9;
      v12 = _InterlockedCompareExchange128(v6, v9, v10 - 2, (signed __int64 *)&v11);
      v10 = v11;
      v29[0] = v11;
      v9 = *((_QWORD *)&v11 + 1);
    }
    while ( !v12 );
    if ( (unsigned __int16)(v10 >> 1) == 16 )
    {
      *(_QWORD *)&v29[0] = v10 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v10 >> 1) - 1));
    }
    v13 = (_BYTE *)ExGetHandlePointer((__int64 *)v29);
    HandlePointer = (unsigned __int64)v13;
    if ( (*v13 & 0x7F) != 6 )
    {
      ObfDereferenceObject(v13);
      goto LABEL_18;
    }
LABEL_12:
    if ( !HandlePointer )
    {
      goto LABEL_18;
    }
    if ( IoThreadToProcess((PETHREAD)HandlePointer) != PsIdleProcess
      && ((*(_DWORD *)(HandlePointer + 1440) & 2) != 0
       || (PspLockUnlockThreadSecurityExclusiveUnsafe(HandlePointer), (*(_DWORD *)(HandlePointer + 1440) & 2) != 0))
      && (CurrentServerSilo = PsGetCurrentServerSilo(),
          PsIsProcessInSilo(*(struct _KPROCESS **)(HandlePointer + 544), (__int64)CurrentServerSilo)) )
    {
      v3 = (struct _KTHREAD *)HandlePointer;
      v16 = 0;
    }
    else
    {
      v16 = STATUS_INVALID_CID;
      ObfDereferenceObject((PVOID)HandlePointer);
    }
  }
  else
  {
LABEL_18:
    v16 = STATUS_INVALID_CID;
  }
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v16 < 0 )
  {
    return v16;
  }
  if ( v3->Process == CurrentThread->Process )
  {
    if ( CurrentThread == v3 || !KeAbIsValidUserModeLockAddress((__int64)Lock) )
    {
      Lock = 0LL;
    }
    KeAlertThreadByThreadIdEx((__int64)v3, (__int64)Lock);
    ObfDereferenceObject(v3);
    return 0;
  }
  else
  {
    ObfDereferenceObject(v3);
    return STATUS_ACCESS_DENIED;
  }
}
