/*
 * XREFs of TcpStartPartitionModule @ 0x140152230
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpPartitionsToAllocate @ 0x1400BEBE0 (TcpPartitionsToAllocate.c)
 *     TcpCurrentPartitionCount @ 0x1400BEC20 (TcpCurrentPartitionCount.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x140145404 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline.c)
 *     TcpCleanupPartitionModule @ 0x140151CE0 (TcpCleanupPartitionModule.c)
 *     TcpGetLowestEfficiencyClassMask @ 0x140151EB8 (TcpGetLowestEfficiencyClassMask.c)
 *     RngInitializeRngPool @ 0x14015A1B4 (RngInitializeRngPool.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // ebx
  unsigned __int16 v1; // ax
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 LowestEfficiencyClassMask; // rax
  __int64 v8; // rdx
  unsigned int v9; // r15d
  __int64 v10; // r8
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  char *v13; // rax
  __int64 Pool2; // rax
  __int64 v15; // rdi
  char *v16; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v17; // r13
  __int64 v18; // rax
  char *v19; // rbx
  __int64 v20; // rbx
  char *v21; // rax
  char *v22; // rbx
  __int64 v23; // r12
  void *v25; // rcx
  unsigned int v26; // [rsp+70h] [rbp+40h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp+48h] BYREF

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  v1 = TcpPartitionsToAllocate();
  v2 = v1;
  v26 = v1;
  PartitionCount = TcpCurrentPartitionCount();
  PartitionTable = (PVOID)ExAllocatePool2(64LL, 192 * v2, 1951425364LL);
  if ( PartitionTable )
  {
    if ( (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline() )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4) )
      {
        LowestEfficiencyClassMask = TcpGetLowestEfficiencyClassMask();
        if ( LowestEfficiencyClassMask )
        {
          if ( _BitScanReverse64((unsigned __int64 *)&v8, LowestEfficiencyClassMask) )
            PowerEfficientPartitionIndex = v8;
        }
      }
    }
    v9 = 0;
    v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
    if ( !(_DWORD)v2 )
      goto LABEL_22;
    v12 = 0LL;
    while ( 1 )
    {
      v13 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v12 + 144) = 2048LL;
      *(_DWORD *)&v13[v12 + 152] = 0;
      *(_DWORD *)&v13[v12 + 160] = 0;
      Pool2 = ExAllocatePool2(64LL, 448LL, 1414030164LL);
      v15 = Pool2;
      if ( !Pool2 )
        break;
      v16 = (char *)PartitionTable;
      v17 = (_RTL_DYNAMIC_HASH_TABLE *)(Pool2 + 64);
      *(_QWORD *)((char *)PartitionTable + v12) = Pool2;
      *(_QWORD *)&v16[v12 + 8] = Pool2 + 64;
      v18 = ExAllocatePool2(64LL, 6336LL, 1953522516LL);
      v19 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v12 + 64) = v18;
      if ( !v18 )
      {
        v25 = (void *)v15;
        goto LABEL_27;
      }
      v20 = *(_QWORD *)&v19[v12];
      KeInitializeSpinLock((PKSPIN_LOCK)v20);
      v21 = (char *)PartitionTable;
      *(_DWORD *)(v20 + 8) = 0;
      v22 = *(char **)&v21[v12 + 64];
      RtlInitializeTimerWheel(v22, 64LL, 6LL, 1LL, v11);
      RtlInitializeTimerWheel(v22 + 1592, 128LL, 1LL, 1LL, v11);
      RtlInitializeTimerWheel(v22 + 4720, 64LL, 1LL, 1LL, v11);
      HashTable = v17;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_25;
      HashTable = v17 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_25;
      HashTable = v17 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_25;
      HashTable = v17 + 1;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (v23 = 192LL * v9,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v23 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v12 + 16) = v15 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + v23 + 80, 4096LL, 1314022228LL) )
      {
LABEL_25:
        ExFreePoolWithTag((PVOID)v15, 0);
        v25 = v22;
LABEL_27:
        ExFreePoolWithTag(v25, 0);
        break;
      }
      ++v9;
      v12 += 192LL;
      if ( v9 >= v26 )
        goto LABEL_22;
    }
    if ( v9 >= v26 )
    {
LABEL_22:
      TcpStartedModules |= 0x200000uLL;
      if ( (byte_1402339C3 & 0x10) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MODULE_STARTED,
          v10,
          L"PartitionModule");
      return 0LL;
    }
    TcpCleanupPartitionModule(v9);
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v3,
      L"connection partitions (TCP)");
  return 3221225495LL;
}
