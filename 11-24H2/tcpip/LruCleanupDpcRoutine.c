/*
 * XREFs of LruCleanupDpcRoutine @ 0x1400418A0
 * Callers:
 *     <none>
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     WfpAleGetAndWriteLockPartition @ 0x140041CD0 (WfpAleGetAndWriteLockPartition.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140041F90 (WfpAleDeleteRemoteEndpointLru.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0br0xxqh_EtwWriteTransfer @ 0x140122938 (McTemplateK0qbr0br0xxqh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall LruCleanupDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  unsigned int v5; // esi
  __int16 v6; // r14
  unsigned int v7; // r12d
  unsigned __int64 v8; // r13
  unsigned int v9; // eax
  __int64 v10; // rbp
  unsigned __int64 v11; // r15
  _QWORD *v12; // rdi
  _QWORD *v13; // rbx
  _DWORD *v14; // rcx
  signed __int64 v15; // r12
  _QWORD *v16; // rbp
  unsigned __int64 v17; // rbx
  _DWORD **v18; // rax
  _QWORD *v19; // rax
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // ecx
  int v23; // r8d
  char StateEvent; // si
  char v25; // di
  char v26; // bl
  LONG v27; // eax
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp-168h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-164h]
  unsigned int v30; // [rsp+58h] [rbp-160h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+68h] [rbp-150h] BYREF
  _BYTE v32[128]; // [rsp+80h] [rbp-138h] BYREF
  _BYTE v33[128]; // [rsp+100h] [rbp-B8h] BYREF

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
      v4 = *(_DWORD *)(pRemoteEndpointTable + 12);
    *(_DWORD *)(pRemoteEndpointTable + 12) = v4;
    v5 = *(_DWORD *)(pRemoteEndpointTable + 12);
    v7 = *(_DWORD *)pRemoteEndpointTable;
  }
  v29 = v7;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  while ( 1 )
  {
    if ( v5 >= v7 )
    {
LABEL_11:
      if ( v6 )
        return;
      goto LABEL_12;
    }
    v9 = WfpAleGetAndWriteLockPartition(v5, &LockState);
    v10 = pRemoteEndpointTable;
    v11 = (unsigned __int64)v9 << 7;
    v30 = v9;
    v12 = (_QWORD *)(v11 + pRemoteEndpointTable + 112);
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 != v12 )
      break;
    if ( gWfpPerProContext )
    {
      v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v14 == 4 )
        *v14 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v10 + v11 + 64), &LockState);
LABEL_10:
    ++v5;
  }
  do
  {
    v15 = _InterlockedExchangeAdd64(v13 + 4, 0LL);
    v16 = (_QWORD *)*v13;
    if ( (unsigned int)((v8 - v15) / 0x3E8) >= *((_DWORD *)v13 + 5)
                                             / (unsigned int)LifetimeFactor[CurrentLifeTimeThresholdIndex] )
    {
      v19 = (_QWORD *)v13[1];
      if ( (_QWORD *)v16[1] != v13 || (_QWORD *)*v19 != v13 )
        __fastfail(3u);
      *v19 = v16;
      v16[1] = v19;
      if ( (byte_1402339CA & 1) != 0 )
      {
        memset(v33, 0, sizeof(v33));
        memset(v32, 0, sizeof(v32));
        INETADDR_SETSOCKADDR(
          *((_WORD *)v13 - 226),
          (__int64)v33,
          (__int128 *)*(v13 - 4),
          scopeid_unspecified.Value,
          *((_WORD *)v13 - 225));
        INETADDR_SETSOCKADDR(
          *((_WORD *)v13 - 226),
          (__int64)v32,
          (__int128 *)*(v13 - 60),
          scopeid_unspecified.Value,
          *((_WORD *)v13 - 224));
        if ( (byte_1402339CA & 1) != 0 )
        {
          v20 = SOCKADDR_SIZE(*((_WORD *)v13 - 226));
          McTemplateK0qbr0br0xxqh_EtwWriteTransfer(
            v22,
            v21,
            v23,
            v20,
            (__int64)v33,
            (__int64)v32,
            v8,
            v15,
            *((_DWORD *)v13 + 5),
            LifetimeFactor[v21]);
        }
      }
      WfpAleDeleteRemoteEndpointLru(v13 - 1);
    }
    v13 = v16;
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
  }
  while ( (!WatchdogInformation.DpcTimeLimit
        || WatchdogInformation.DpcTimeCount >= 25 * WatchdogInformation.DpcTimeLimit / 0x64)
       && v16 != v12 );
  *(_QWORD *)(v11 + pRemoteEndpointTable + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + pRemoteEndpointTable + 72), 0);
  v17 = pRemoteEndpointTable + v11;
  if ( gWfpPerProContext )
  {
    v18 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v18 == 4 )
      **v18 = 0;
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
    return;
  if ( v30 >= v29 )
  {
LABEL_12:
    *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
    return;
  }
  *(_DWORD *)(pRemoteEndpointTable + 12) = v5 + 1;
  if ( (byte_1402339CA & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v25 = KeReadStateEvent(LowMemoryEvent);
    v26 = KeReadStateEvent(HighNonPagedPoolEvent);
    v27 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&DPC_CLEANUP,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v27,
      v26,
      v25,
      StateEvent);
  }
  KeInsertQueueDpc(&LruCleanupDpc, 0LL, 0LL);
}
