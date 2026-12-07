/*
 * XREFs of LruCleanupDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0xxqh_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 *     RtlRestructureHashTable
 *     SOCKADDR_SIZE
 *     WfpAleDeleteRemoteEndpointLru
 *     WfpAleGetAndWriteLockPartition
 */

void __fastcall LruCleanupDpcRoutine(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // eax
  unsigned int v5; // esi
  __int16 v6; // r14
  unsigned int v7; // r12d
  unsigned int v8; // eax
  __int64 v9; // rbp
  unsigned __int64 v10; // r15
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  _DWORD *v13; // rcx
  signed __int64 v14; // r12
  _QWORD *v15; // rbp
  __int64 v16; // r9
  unsigned __int64 v17; // rbx
  _DWORD **v18; // rax
  _QWORD *v19; // rax
  UCHAR v20; // al
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  char StateEvent; // si
  char v25; // di
  char v26; // bl
  LONG v27; // eax
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-168h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-164h]
  unsigned int v30; // [rsp+58h] [rbp-160h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+68h] [rbp-150h] BYREF
  sockaddr v32[8]; // [rsp+80h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp-B8h] BYREF

  v4 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  v5 = (unsigned int)SystemArgument2;
  LockState.Flags = 0;
  v6 = (__int16)SystemArgument1;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( (_WORD)SystemArgument1 )
  {
    v7 = (_DWORD)SystemArgument2 + 1;
  }
  else
  {
    if ( *(_DWORD *)(pRemoteEndpointTable + 12) < *(_DWORD *)pRemoteEndpointTable )
    {
      v4 = *(_DWORD *)(pRemoteEndpointTable + 12);
    }
    *(_DWORD *)(pRemoteEndpointTable + 12) = v4;
    v5 = *(_DWORD *)(pRemoteEndpointTable + 12);
    v7 = *(_DWORD *)pRemoteEndpointTable;
  }
  v29 = v7;
  while ( 1 )
  {
    if ( v5 >= v7 )
    {
LABEL_11:
      if ( v6 )
      {
        return;
      }
      goto LABEL_12;
    }
    v8 = WfpAleGetAndWriteLockPartition(v5, &LockState);
    v9 = pRemoteEndpointTable;
    v10 = (unsigned __int64)v8 << 7;
    v30 = v8;
    v11 = (_QWORD *)(v10 + pRemoteEndpointTable + 112);
    v12 = (_QWORD *)*v11;
    if ( (_QWORD *)*v11 != v11 )
    {
      break;
    }
    if ( gWfpPerProContext )
    {
      v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v13 == 4 )
      {
        *v13 = 0;
      }
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v9 + v10 + 64), &LockState);
LABEL_10:
    ++v5;
  }
  do
  {
    v14 = _InterlockedExchangeAdd64(v12 + 4, 0LL);
    v15 = (_QWORD *)*v12;
    if ( (unsigned int)((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v14) / 0x3E8) >= *((_DWORD *)v12 + 5) / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
    {
      v19 = (_QWORD *)v12[1];
      if ( (_QWORD *)v15[1] != v12 || (_QWORD *)*v19 != v12 )
      {
        __fastfail(3u);
      }
      *v19 = v15;
      v15[1] = v19;
      if ( (unk_1402339CA & 1) != 0 )
      {
        memset(a, 0, sizeof(a));
        memset(v32, 0, sizeof(v32));
        INETADDR_SETSOCKADDR(
          *((_WORD *)v12 - 226),
          a,
          (const void *)*(v12 - 4),
          scopeid_unspecified,
          *((_WORD *)v12 - 225));
        INETADDR_SETSOCKADDR(
          *((_WORD *)v12 - 226),
          v32,
          (const void *)*(v12 - 60),
          scopeid_unspecified,
          *((_WORD *)v12 - 224));
        if ( (unk_1402339CA & 1) != 0 )
        {
          v20 = SOCKADDR_SIZE(*((_WORD *)v12 - 226));
          McTemplateK0qbr0br0xxqh_EtwWriteTransfer(
            v22,
            v21,
            v23,
            v20,
            (__int64)a,
            (__int64)v32,
            *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL,
            v14,
            *((_DWORD *)v12 + 5),
            LifetimeFactor[v21]);
        }
      }
      WfpAleDeleteRemoteEndpointLru((__int64)(v12 - 1));
    }
    v12 = v15;
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
  }
  while ( (!WatchdogInformation.DpcTimeLimit
        || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
       && v15 != v11 );
  *(_QWORD *)(v10 + pRemoteEndpointTable + 128) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10 + pRemoteEndpointTable + 72), 600, 25, v16, 0);
  v17 = pRemoteEndpointTable + v10;
  if ( gWfpPerProContext )
  {
    v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v18 == 4 )
    {
      **v18 = 0;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v17 + 64), &LockState);
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  if ( WatchdogInformation.DpcWatchdogLimit
    && WatchdogInformation.DpcWatchdogCount < 25 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    goto LABEL_11;
  }
  if ( !WatchdogInformation.DpcTimeLimit
    || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64 )
  {
    v7 = v29;
    goto LABEL_10;
  }
  if ( v6 )
  {
    return;
  }
  if ( v30 >= v29 )
  {
LABEL_12:
    *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
    return;
  }
  *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
  if ( (unk_1402339CA & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v25 = KeReadStateEvent(LowMemoryEvent);
    v26 = KeReadStateEvent(HighNonPagedPoolEvent);
    v27 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &DPC_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      v27,
      v26,
      v25,
      StateEvent);
  }
  KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
}
