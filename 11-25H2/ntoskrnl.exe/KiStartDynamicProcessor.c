/*
 * XREFs of KiStartDynamicProcessor
 * Callers:
 *     KeStartDynamicProcessor
 * Callees:
 *     __security_check_cookie
 *     CcInitializeProcessor
 *     CmInitializeProcessor
 *     CmInitializeProcessorCallbacks
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 *     EtwpInitializeActivityIdSeed
 *     ExCreatePoolTagTable
 *     ExDeletePoolTagTable
 *     ExFreePoolWithTag
 *     ExInitializeProcessor
 *     HalRegisterDynamicProcessor
 *     HalStartDynamicProcessor
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 *     IoInitializeProcessor
 *     KeBugCheckEx
 *     KeInitializeTimerTable
 *     KiAddProcessorToGroupSchedulingDatabase
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateLocalSharedReadyQueue
 *     KiAllocatePrcbThreads
 *     KiAllocateProcessorHiberSwapShadowStacks
 *     KiAllocateProcessorStateInitializationParameters
 *     KiAllocateStaticRescheduleContext
 *     KiComputeProcessorDataSize
 *     KiDynamicProcessorAddNotification
 *     KiDynamicProcessorInitialization
 *     KiFreeForceParkingData
 *     KiFreeIdleSearchStructures
 *     KiFreeLocalSharedReadyQueue
 *     KiFreePrcbThreads
 *     KiFreeProcessorStateInitializationParameters
 *     KiFreeStaticRescheduleContext
 *     KiFreeThreadCycleTable
 *     KiInitializeDynamicProcessor
 *     KiInitializePrcbContext
 *     KiInitializeProcessorState
 *     KiInitializeProcessorStateInitializationParameters
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 *     KiInitializeThreadCycleTable
 *     KiQueryProcessorNode
 *     KiRcuProcessorInitialize
 *     KiUnassignProcessorNumberFromPrcb
 *     KiUnshadowProcessorAllocation
 *     memset_0
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 *     ObInitializeProcessor
 *     VmInitializeProcessor
 *     WheaInitializeProcessor
 */

__int64 __fastcall KiStartDynamicProcessor(__int64 a1, int a2, unsigned __int16 a3, unsigned int a4)
{
  ULONG_PTR v5; // r14
  void *v6; // r12
  _OWORD *v7; // r13
  _OWORD *v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rdx
  ULONG *v11; // r8
  int ProcessorStateInitializationParameters; // ebx
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // r9
  PVOID v16; // rcx
  __int64 v17; // r12
  int v18; // r15d
  int started; // eax
  __int64 v20; // rax
  _OWORD *v21; // rcx
  __int128 v22; // xmm1
  SIZE_T v23; // rdx
  MEMORY_CACHING_TYPE v24; // r8d
  void *v25; // rcx
  unsigned __int16 v27; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  void *PoolTagTable; // [rsp+48h] [rbp-B8h]
  _QWORD v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+64h] [rbp-9Ch]
  int v35; // [rsp+68h] [rbp-98h]
  int v36; // [rsp+6Ch] [rbp-94h]
  int v37; // [rsp+74h] [rbp-8Ch]
  int v38; // [rsp+78h] [rbp-88h]
  _QWORD v39[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v40; // [rsp+150h] [rbp+50h]
  __int64 v41; // [rsp+1C8h] [rbp+C8h]
  ULONG_PTR BugCheckParameter1[184]; // [rsp+2B0h] [rbp+1B0h] BYREF

  LODWORD(v28) = a2;
  v5 = a4;
  v29 = 0;
  v30 = 0;
  HIDWORD(v32[0]) = 0;
  memset_0(v32, 0, 0xE4uLL);
  memset_0(v39, 0, 0x170uLL);
  memset_0(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
  v27 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  KiInitializeProcessorStateInitializationParameters(v32);
  v11 = &KeNodeBlock;
  if ( (unsigned int)KeNumberProcessors_0 >= 0x800
    || KeNumprocSpecified && (unsigned int)KeNumberProcessors_0 >= KeNumprocSpecified )
  {
    ProcessorStateInitializationParameters = -1073741223;
LABEL_50:
    KiBarrierWait = 0;
    if ( v7 )
    {
      v20 = 6LL;
      v21 = v7;
      v10 = 128LL;
      do
      {
        *v21 = *v8;
        v21[1] = v8[1];
        v21[2] = v8[2];
        v21[3] = v8[3];
        v21[4] = v8[4];
        v21[5] = v8[5];
        v21[6] = v8[6];
        v21 += 8;
        v22 = v8[7];
        v8 += 8;
        *(v21 - 1) = v22;
        --v20;
      }
      while ( v20 );
      *v21 = *v8;
      v21[1] = v8[1];
      v21[2] = v8[2];
      *((_QWORD *)v21 + 6) = *((_QWORD *)v8 + 6);
      *((_QWORD *)&KeNodeBlock + v27) = v7;
    }
    if ( v9 )
    {
      KiRcuProcessorInitialize(v9, 0);
      KiFreeForceParkingData(v9);
      if ( KiHiberSwapStacksAllocated )
      {
        KiAllocateProcessorHiberSwapShadowStacks(v9, 0);
      }
      KiFreeIdleSearchStructures(v9);
      KiFreeStaticRescheduleContext(v9);
      KiFreeLocalSharedReadyQueue(v9);
      KiFreePrcbThreads(v9);
      KiFreeThreadCycleTable(v9);
      HvlDeleteProcessor((struct _KPRCB *)v9, v23, v24);
      MmDeleteProcessor(v9);
      EtwDeleteProcessor(v9);
      v25 = *(void **)(v9 + 35664);
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
        *(_QWORD *)(v9 + 35664) = 0LL;
      }
      KiUnassignProcessorNumberFromPrcb(v9);
    }
    if ( v6 )
    {
      ExDeletePoolTagTable(v5);
    }
    if ( v9 )
    {
      KiUnshadowProcessorAllocation(v9, (__int64)BugCheckParameter1, v32);
    }
    goto LABEL_64;
  }
  ProcessorStateInitializationParameters = HalRegisterDynamicProcessor(
                                             (unsigned int)KeRegisteredProcessors,
                                             (unsigned int)v28);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  v27 = a3;
  ProcessorStateInitializationParameters = KiQueryProcessorNode(v5, (int *)&v28, &v27);
  if ( ProcessorStateInitializationParameters )
  {
    goto LABEL_43;
  }
  LODWORD(v32[0]) = 1;
  v33 = KiComputeProcessorDataSize(KeMaximumProcessors, &v29, &v30);
  v37 = v29;
  v38 = v30;
  v34 = v27;
  v35 = v5;
  v36 = v13;
  ProcessorStateInitializationParameters = KiAllocateProcessorStateInitializationParameters((__int64)v32, v27);
  if ( ProcessorStateInitializationParameters < 0 )
  {
LABEL_49:
    v11 = &KeNodeBlock;
    goto LABEL_50;
  }
  PoolTagTable = ExCreatePoolTagTable(v5, v27);
  v6 = PoolTagTable;
  if ( !PoolTagTable )
  {
    ProcessorStateInitializationParameters = -1073741670;
    KiBarrierWait = 0;
LABEL_64:
    KiFreeProcessorStateInitializationParameters((__int64)v32, v10, (__int64)v11);
    return (unsigned int)ProcessorStateInitializationParameters;
  }
  v7 = (_OWORD *)*((_QWORD *)&KeNodeBlock + v27);
  v40 = *(_OWORD *)&PsLoadedModuleList;
  v9 = KiInitializeProcessorState(BugCheckParameter1, v39, (__int64)v32);
  if ( !v9 )
  {
    ProcessorStateInitializationParameters = -1073741670;
    goto LABEL_49;
  }
  v8 = (_OWORD *)*((_QWORD *)&KeNodeBlock + v27);
  if ( !(unsigned int)MmInitializeProcessor(v9) )
  {
    ProcessorStateInitializationParameters = -1073741823;
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiInitializePrcbContext(v9, v27);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KeInitializeTimerTable(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = ExInitializeProcessor(v9, 1);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = ObInitializeProcessor((_QWORD *)v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = IoInitializeProcessor(v9, 0LL);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = CcInitializeProcessor(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = EtwInitializeProcessor(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  EtwpInitializeActivityIdSeed(*(_QWORD *)(v9 + 35752), *(_DWORD *)(v9 + 36));
  ProcessorStateInitializationParameters = WheaInitializeProcessor(v9, 0);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = HvlInitializeProcessor(v9, v5, v28);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiAllocatePrcbThreads((_QWORD *)v9, v10, v14, v15);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiAllocateLocalSharedReadyQueue(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiAllocateStaticRescheduleContext(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiAllocateIdleSearchStructures(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiInitializeThreadCycleTable(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = CmInitializeProcessorCallbacks(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiAllocateForceParkingData(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = VmInitializeProcessor(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiInitializeSingleDpcRuntimeHistoryHashTable(v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  if ( KiHiberSwapStacksAllocated )
  {
    ProcessorStateInitializationParameters = KiAllocateProcessorHiberSwapShadowStacks(v9, 1);
    if ( ProcessorStateInitializationParameters < 0 )
    {
      goto LABEL_49;
    }
  }
  v16 = ExPageLockHandle;
  *(_QWORD *)(v9 + 36512) = v9 + 36512;
  *(_QWORD *)(v9 + 36504) = 0LL;
  MmLockPagableSectionByHandle(v16);
  KiAddProcessorToGroupSchedulingDatabase((struct _KPRCB *)v9);
  v17 = KeLoaderBlock_0;
  KiBarrierWait = 1;
  if ( !KeLoaderBlock_0 )
  {
    KeLoaderBlock_0 = (__int64)v39;
    v40 = *(_OWORD *)&PsLoadedModuleList;
  }
  ProcessorStateInitializationParameters = KiDynamicProcessorAddNotification(
                                             0,
                                             *(_DWORD *)(v9 + 36),
                                             *(unsigned __int8 *)(v9 + 208),
                                             *(_BYTE *)(v9 + 209),
                                             v28,
                                             0);
  v18 = 2;
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    KiRcuProcessorInitialize(v9, 1);
    started = HalStartDynamicProcessor(BugCheckParameter1, (unsigned int)v5, (unsigned int)v28, v27);
    if ( started == 3 )
    {
      KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v5, (unsigned int)v28);
    }
    if ( started == 2 )
    {
      ProcessorStateInitializationParameters = -1073741823;
    }
    else
    {
      while ( v41 )
      {
        _mm_pause();
      }
      KiInitializeDynamicProcessor(v9);
      v18 = 1;
    }
  }
  KiDynamicProcessorAddNotification(
    v18,
    *(_DWORD *)(v9 + 36),
    *(unsigned __int8 *)(v9 + 208),
    *(_BYTE *)(v9 + 209),
    v28,
    ProcessorStateInitializationParameters);
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    WheaInitializeProcessor(v9, 1u);
    CmInitializeProcessor(v9);
    KiDynamicProcessorInitialization(v9);
  }
  KeLoaderBlock_0 = v17;
  MmUnlockPagableImageSection(ExPageLockHandle);
  v6 = PoolTagTable;
LABEL_43:
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  return (unsigned int)ProcessorStateInitializationParameters;
}
