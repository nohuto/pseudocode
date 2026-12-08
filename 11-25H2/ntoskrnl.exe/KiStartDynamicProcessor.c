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
  int ProcessorStateInitializationParameters; // ebx
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  PVOID v15; // rcx
  __int64 v16; // r12
  int v17; // r15d
  int started; // eax
  __int64 v19; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  SIZE_T v22; // rdx
  MEMORY_CACHING_TYPE v23; // r8d
  void *v24; // rcx
  unsigned __int16 v26; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  void *PoolTagTable; // [rsp+48h] [rbp-B8h]
  _QWORD v31[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+64h] [rbp-9Ch]
  int v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+6Ch] [rbp-94h]
  int v36; // [rsp+74h] [rbp-8Ch]
  int v37; // [rsp+78h] [rbp-88h]
  _QWORD v38[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v39; // [rsp+150h] [rbp+50h]
  __int64 v40; // [rsp+1C8h] [rbp+C8h]
  ULONG_PTR BugCheckParameter1[184]; // [rsp+2B0h] [rbp+1B0h] BYREF

  LODWORD(v27) = a2;
  v5 = a4;
  v28 = 0;
  v29 = 0;
  HIDWORD(v31[0]) = 0;
  memset_0(v31, 0, 0xE4uLL);
  memset_0(v38, 0, 0x170uLL);
  memset_0(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
  v26 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  KiInitializeProcessorStateInitializationParameters(v31);
  if ( (unsigned int)KeNumberProcessors_0 >= 0x800
    || KeNumprocSpecified && (unsigned int)KeNumberProcessors_0 >= KeNumprocSpecified )
  {
    ProcessorStateInitializationParameters = -1073741223;
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = HalRegisterDynamicProcessor();
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  v26 = a3;
  ProcessorStateInitializationParameters = KiQueryProcessorNode(v5, (int *)&v27, &v26);
  if ( ProcessorStateInitializationParameters )
  {
    goto LABEL_43;
  }
  LODWORD(v31[0]) = 1;
  v32 = KiComputeProcessorDataSize(KeMaximumProcessors, &v28, &v29);
  v36 = v28;
  v37 = v29;
  v33 = v26;
  v34 = v5;
  v35 = v11;
  ProcessorStateInitializationParameters = KiAllocateProcessorStateInitializationParameters((__int64)v31, v26);
  if ( ProcessorStateInitializationParameters < 0 )
  {
LABEL_49:
    KiBarrierWait = 0;
    if ( v7 )
    {
      v19 = 6LL;
      v20 = v7;
      do
      {
        *v20 = *v8;
        v20[1] = v8[1];
        v20[2] = v8[2];
        v20[3] = v8[3];
        v20[4] = v8[4];
        v20[5] = v8[5];
        v20[6] = v8[6];
        v20 += 8;
        v21 = v8[7];
        v8 += 8;
        *(v20 - 1) = v21;
        --v19;
      }
      while ( v19 );
      *v20 = *v8;
      v20[1] = v8[1];
      v20[2] = v8[2];
      *((_QWORD *)v20 + 6) = *((_QWORD *)v8 + 6);
      *((_QWORD *)&KeNodeBlock + v26) = v7;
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
      HvlDeleteProcessor((struct _KPRCB *)v9, v22, v23);
      MmDeleteProcessor(v9);
      EtwDeleteProcessor(v9);
      v24 = *(void **)(v9 + 35664);
      if ( v24 )
      {
        ExFreePoolWithTag(v24, 0);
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
      KiUnshadowProcessorAllocation(v9, (__int64)BugCheckParameter1, v31);
    }
    goto LABEL_63;
  }
  PoolTagTable = ExCreatePoolTagTable(v5, v26);
  v6 = PoolTagTable;
  if ( !PoolTagTable )
  {
    ProcessorStateInitializationParameters = -1073741670;
    KiBarrierWait = 0;
LABEL_63:
    KiFreeProcessorStateInitializationParameters((__int64)v31);
    return (unsigned int)ProcessorStateInitializationParameters;
  }
  v7 = (_OWORD *)*((_QWORD *)&KeNodeBlock + v26);
  v39 = *(_OWORD *)&PsLoadedModuleList;
  v9 = KiInitializeProcessorState(BugCheckParameter1, v38, (__int64)v31);
  if ( !v9 )
  {
    ProcessorStateInitializationParameters = -1073741670;
    goto LABEL_49;
  }
  v8 = (_OWORD *)*((_QWORD *)&KeNodeBlock + v26);
  if ( !(unsigned int)MmInitializeProcessor((struct _KPRCB *)v9) )
  {
    ProcessorStateInitializationParameters = -1073741823;
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiInitializePrcbContext((struct _KPRCB *)v9, v26);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KeInitializeTimerTable((struct _KPRCB *)v9);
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
  ProcessorStateInitializationParameters = EtwInitializeProcessor((struct _KPRCB *)v9);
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
  ProcessorStateInitializationParameters = HvlInitializeProcessor(v9, v5, v27);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = KiAllocatePrcbThreads((_QWORD *)v9, v12, v13, v14);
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
  ProcessorStateInitializationParameters = KiAllocateIdleSearchStructures((struct _KPRCB *)v9);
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
  ProcessorStateInitializationParameters = KiAllocateForceParkingData((struct _KPRCB *)v9);
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  ProcessorStateInitializationParameters = VmInitializeProcessor((struct _KPRCB *)v9);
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
  v15 = ExPageLockHandle;
  *(_QWORD *)(v9 + 36512) = v9 + 36512;
  *(_QWORD *)(v9 + 36504) = 0LL;
  MmLockPagableSectionByHandle(v15);
  KiAddProcessorToGroupSchedulingDatabase((struct _KPRCB *)v9);
  v16 = KeLoaderBlock_0;
  KiBarrierWait = 1;
  if ( !KeLoaderBlock_0 )
  {
    KeLoaderBlock_0 = (__int64)v38;
    v39 = *(_OWORD *)&PsLoadedModuleList;
  }
  ProcessorStateInitializationParameters = KiDynamicProcessorAddNotification(
                                             0,
                                             *(_DWORD *)(v9 + 36),
                                             *(unsigned __int8 *)(v9 + 208),
                                             *(_BYTE *)(v9 + 209),
                                             v27,
                                             0);
  v17 = 2;
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    KiRcuProcessorInitialize(v9, 1);
    started = HalStartDynamicProcessor(BugCheckParameter1, v5, v27, v26);
    if ( started == 3 )
    {
      KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v5, (unsigned int)v27);
    }
    if ( started == 2 )
    {
      ProcessorStateInitializationParameters = -1073741823;
    }
    else
    {
      while ( v40 )
      {
        _mm_pause();
      }
      KiInitializeDynamicProcessor(v9);
      v17 = 1;
    }
  }
  KiDynamicProcessorAddNotification(
    v17,
    *(_DWORD *)(v9 + 36),
    *(unsigned __int8 *)(v9 + 208),
    *(_BYTE *)(v9 + 209),
    v27,
    ProcessorStateInitializationParameters);
  if ( ProcessorStateInitializationParameters >= 0 )
  {
    WheaInitializeProcessor(v9, 1u);
    CmInitializeProcessor(v9);
    KiDynamicProcessorInitialization(v9);
  }
  KeLoaderBlock_0 = v16;
  MmUnlockPagableImageSection(ExPageLockHandle);
  v6 = PoolTagTable;
LABEL_43:
  if ( ProcessorStateInitializationParameters < 0 )
  {
    goto LABEL_49;
  }
  return (unsigned int)ProcessorStateInitializationParameters;
}
