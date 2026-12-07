/*
 * XREFs of KeStartAllProcessors
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwDeleteProcessor
 *     EtwInitializeProcessor
 *     ExAllocatePool2
 *     ExCreatePoolTagTable
 *     ExDeletePoolTagTable
 *     HalStartNextProcessor
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 *     HvlStartBootLogicalProcessors
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeInitializeTimerTable
 *     KeQueryActiveProcessorCountEx
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateLocalSharedReadyQueue
 *     KiAllocatePrcbThreads
 *     KiAllocateProcessorLookupStructures
 *     KiAllocateProcessorStateInitializationParameters
 *     KiAllocateStaticRescheduleContext
 *     KiCompleteBootProcessorContextInitialization
 *     KiComputeEstimatedMaximumProcessors
 *     KiComputeProcessorDataSize
 *     KiConfigureAllSchedulingInformation
 *     KiConfigureProcessorBlock
 *     KiCreateCpuSetForProcessor
 *     KiFreeForceParkingData
 *     KiFreeIdleSearchStructures
 *     KiFreeLocalSharedReadyQueue
 *     KiFreePrcbThreads
 *     KiFreeProcessorStateInitializationParameters
 *     KiFreeStaticRescheduleContext
 *     KiInitializePrcbContext
 *     KiInitializeProcessorState
 *     KiInitializeThreadCycleTable
 *     KiQueryProcessorNode
 *     KiRcuProcessorInitialize
 *     KiUnshadowProcessorAllocation
 *     KiUpdateProcessorCount
 *     memmove
 *     memset_0
 *     MmAllocateIndependentPagesEx
 *     MmDeleteProcessor
 *     MmInitializeProcessor
 *     PoInitHeteroDetection
 *     VmInitializeProcessor
 */

__int64 KeStartAllProcessors()
{
  unsigned int v0; // edi
  KPCR *Pcr; // rax
  void *Base; // rbx
  PVOID Pool2; // rax
  int v4; // ebx
  unsigned int v5; // ebx
  char *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned __int64 v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // esi
  __int64 IndependentPages; // rax
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rbx
  _OWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9
  int started; // eax
  __int64 v22; // rax
  _OWORD *v23; // rcx
  __int128 v24; // xmm1
  SIZE_T v25; // rdx
  MEMORY_CACHING_TYPE v26; // r8d
  __int64 v27; // r8
  __int64 v28; // rdx
  _OWORD *v29; // rbx
  _OWORD *v30; // rax
  __int64 v31; // rdx
  _OWORD *v32; // rcx
  __int64 v33; // rax
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  int v36; // ebx
  struct _KPRCB *CurrentPrcb; // rax
  char v38; // dl
  __int64 v39; // rcx
  unsigned int i; // ebx
  int v41; // eax
  __int64 v42; // rcx
  int v44; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR v45; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v46; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v47; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v48; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v49; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v51[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v52[2]; // [rsp+78h] [rbp-90h] BYREF
  int v53; // [rsp+88h] [rbp-80h]
  int v54; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v55; // [rsp+90h] [rbp-78h]
  int v56; // [rsp+94h] [rbp-74h]
  unsigned int v57; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v58; // [rsp+A0h] [rbp-68h]
  __int128 v59; // [rsp+168h] [rbp+60h] BYREF
  __int64 v60; // [rsp+178h] [rbp+70h]
  ULONG_PTR BugCheckParameter1[184]; // [rsp+188h] [rbp+80h] BYREF

  v0 = 0;
  HIDWORD(v52[0]) = 0;
  memset_0(v52, 0, 0xE4uLL);
  v49 = 0LL;
  v46 = 0;
  LOWORD(v44) = 0;
  v45 = 0LL;
  v47 = 0;
  v48 = 0;
  if ( (int)KiCompleteBootProcessorContextInitialization() < 0 )
  {
    goto LABEL_70;
  }
  Pcr = KeGetPcr();
  Base = Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Base;
  LODWORD(KiBootProcessorIdtSize) = Pcr->Prcb.ProcessorState.SpecialRegisters.Idtr.Limit + 1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)KiBootProcessorIdtSize, '  eK');
  KiBootProcessorIdt = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_70;
  }
  memmove(Pool2, Base, (unsigned int)KiBootProcessorIdtSize);
  if ( (unsigned int)KeRegisteredProcessors > 0x800 )
  {
    KeRegisteredProcessors = 2048;
  }
  KiBarrierWait = 1;
  memset_0(BugCheckParameter1, 0, sizeof(BugCheckParameter1));
  KiComputeEstimatedMaximumProcessors((unsigned int *)&v49, (unsigned int *)&v45 + 1, &v46);
  v4 = v46;
  if ( (int)KiAllocateProcessorLookupStructures(v46) < 0 )
  {
    goto LABEL_70;
  }
  KeMaximumProcessors = v4;
  v5 = KiMaximumGroups == 1 ? HIDWORD(v45) : (unsigned __int16)KiMaximumGroups << 6;
  v6 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * v5, '  eK');
  if ( !v6 )
  {
    goto LABEL_70;
  }
  KiCpuSetAffinities = v6;
  v7 = 8LL * v5;
  KiCpuSetAffinitiesShadow = &v6[v7];
  KiCpuSetData = (__int64)&v6[v7 + v7];
  LODWORD(KiCpuSetAffinitySize) = 8 * v5;
  KiCreateCpuSetForProcessor(KiProcessorBlock[0]);
  v8 = KiComputeProcessorDataSize(SHIDWORD(v45), &v47, &v48);
  v51[0] = v47;
  v51[1] = v48;
  v9 = v8;
  if ( (int)HvlStartBootLogicalProcessors(v48) < 0 )
  {
    goto LABEL_70;
  }
  v10 = 0;
  v11 = 0;
  while ( v10 < 0x7FF && (unsigned int)KeNumberProcessors_0 < (unsigned int)v49 )
  {
    LODWORD(v45) = -1;
    LOWORD(v44) = -1;
    if ( !(unsigned int)KiQueryProcessorNode(++v10, (int *)&v45, (unsigned __int16 *)&v44) )
    {
      ++v11;
      memset_0(v52, 0, 0xE8uLL);
      if ( !ExCreatePoolTagTable(v11, v44) )
      {
        goto LABEL_70;
      }
      IndependentPages = MmAllocateIndependentPagesEx(v9, (unsigned __int16)v44, (__int64)v51, 2u);
      if ( !IndependentPages )
      {
        goto LABEL_70;
      }
      v52[1] = IndependentPages;
      v56 = HIDWORD(v45);
      v57 = v47;
      v58 = v48;
      v53 = v9;
      v54 = (unsigned __int16)v44;
      v55 = v11;
      if ( (int)KiAllocateProcessorStateInitializationParameters((__int64)v52, (unsigned __int16)v44) < 0 )
      {
        goto LABEL_70;
      }
      v13 = KeNodeBlock[(unsigned __int16)v44];
      v14 = KiInitializeProcessorState(BugCheckParameter1, (_QWORD *)KeLoaderBlock_0, (__int64)v52);
      v15 = v14;
      if ( !v14 )
      {
        goto LABEL_70;
      }
      v16 = (_OWORD *)KeNodeBlock[(unsigned __int16)v44];
      KiRcuProcessorInitialize(v14, 1);
      if ( (unsigned int)HvlInitializeProcessor(v15, v11, v45)
        || !(unsigned int)MmInitializeProcessor(v15)
        || (int)KiInitializePrcbContext(v15, (unsigned __int16)v44) < 0
        || (int)KeInitializeTimerTable(v15) < 0
        || (int)EtwInitializeProcessor(v15) < 0
        || (int)KiAllocatePrcbThreads((_QWORD *)v15, v17, v18, v19) < 0
        || (int)KiAllocateLocalSharedReadyQueue(v15) < 0
        || (int)KiAllocateStaticRescheduleContext(v15) < 0
        || (int)KiAllocateIdleSearchStructures(v15) < 0
        || (int)KiAllocateForceParkingData(v15) < 0
        || (int)VmInitializeProcessor(v15) < 0 )
      {
        goto LABEL_70;
      }
      started = HalStartNextProcessor(BugCheckParameter1, v11, (unsigned int)v45, v20);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v11, (unsigned int)v45);
      }
      if ( started != 4 )
      {
        v22 = 6LL;
        v23 = (_OWORD *)v13;
        do
        {
          *v23 = *v16;
          v23[1] = v16[1];
          v23[2] = v16[2];
          v23[3] = v16[3];
          v23[4] = v16[4];
          v23[5] = v16[5];
          v23[6] = v16[6];
          v23 += 8;
          v24 = v16[7];
          v16 += 8;
          *(v23 - 1) = v24;
          --v22;
        }
        while ( v22 );
        *v23 = *v16;
        v23[1] = v16[1];
        v23[2] = v16[2];
        *((_QWORD *)v23 + 6) = *((_QWORD *)v16 + 6);
        KeNodeBlock[(unsigned __int16)v44] = v13;
        KiRcuProcessorInitialize(v15, 0);
        KiFreeForceParkingData(v15);
        KiFreeIdleSearchStructures(v15);
        KiFreeStaticRescheduleContext(v15);
        KiFreeLocalSharedReadyQueue(v15);
        KiFreePrcbThreads(v15);
        HvlDeleteProcessor((struct _KPRCB *)v15, v25, v26);
        MmDeleteProcessor(v15);
        EtwDeleteProcessor(v15);
        ExDeletePoolTagTable(v11);
        KiUnshadowProcessorAllocation(v15, (__int64)BugCheckParameter1, v52);
        v0 = 0;
        v27 = *(unsigned __int8 *)(v15 + 209);
        v28 = *(unsigned __int8 *)(v15 + 208);
        *((_DWORD *)KiGlobalState + *(unsigned int *)(v15 + 36)) = 0;
        *((_DWORD *)qword_140F23818 + 64 * (unsigned __int64)(unsigned int)v28 + v27) = 0;
        *(_QWORD *)(v15 + 192) = 0LL;
        KiFreeProcessorStateInitializationParameters((__int64)v52, v28, v27);
        break;
      }
      v0 = 0;
      HIDWORD(v49) = 0;
      while ( *(_QWORD *)(KeLoaderBlock_0 + 136) )
      {
        KeYieldProcessorEx((_DWORD *)&v49 + 1);
      }
      KiConfigureProcessorBlock(v15);
      KiUpdateProcessorCount(v11, *(unsigned __int8 *)(v15 + 208));
    }
  }
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    v50 = 0LL;
    v36 = 0;
    v59 = 0LL;
    v60 = 0LL;
    KeInitializeSchedulerSubNodeEnumerationContext(&v59, KeNodeBlock[0]);
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v59, &v50) )
    {
      v36 += __popcnt(*(_QWORD *)(v50 + 128));
    }
    if ( v36 == (_DWORD)KeNumberProcessors_0 )
    {
      goto LABEL_52;
    }
LABEL_70:
    KeBugCheckEx(0x32u, 0LL, 0LL, 0x14uLL, 0LL);
  }
  while ( v0 < (unsigned __int16)KeNumberNodes )
  {
    v29 = (_OWORD *)(0x140000000LL + 824LL * v0 + 16629440);
    if ( (_OWORD *)KeNodeBlock[v0] == v29 )
    {
      v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x380uLL, '  eK');
      v31 = (__int64)v30;
      if ( !v30 )
      {
        goto LABEL_70;
      }
      v32 = v30;
      v33 = 6LL;
      do
      {
        *v32 = *v29;
        v32[1] = v29[1];
        v32[2] = v29[2];
        v32[3] = v29[3];
        v32[4] = v29[4];
        v32[5] = v29[5];
        v32[6] = v29[6];
        v32 += 8;
        v34 = v29[7];
        v29 += 8;
        *(v32 - 1) = v34;
        --v33;
      }
      while ( v33 );
      v35 = *v29;
      KeNodeBlock[v0] = v31;
      *v32 = v35;
      v32[1] = v29[1];
      v32[2] = v29[2];
      *((_QWORD *)v32 + 6) = *((_QWORD *)v29 + 6);
    }
    ++v0;
  }
LABEL_52:
  if ( (unsigned __int16)KeNumberNodes < 0x40u )
  {
    memset_0(
      (void *)(0x140000000LL + 8LL * (unsigned __int16)KeNumberNodes + 16582336),
      0,
      8LL * (64 - (unsigned int)(unsigned __int16)KeNumberNodes));
  }
  if ( KeMaxprocSpecified )
  {
    KeMaximumProcessors = 2048;
  }
  else if ( KeDynamicPartitioningSupported )
  {
    KeMaximumProcessors = v46;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v46 > KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore )
    {
      KeMaximumProcessors = KeRegisteredProcessors
                          * CurrentPrcb->CoresPerPhysicalProcessor
                          * CurrentPrcb->LogicalProcessorsPerCore;
    }
  }
  else
  {
    KeMaximumProcessors = KeNumberProcessors_0;
  }
  if ( !KeDynamicPartitioningSupported )
  {
    KiMaximumGroups = KiActiveGroups;
  }
  if ( !PoInitHeteroDetection() )
  {
    KeBugCheck(0xA0u);
  }
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    v41 = KiInitializeThreadCycleTable(KiProcessorBlock[i]);
    if ( v41 < 0 )
    {
      KeBugCheckEx(0x32u, v41, 0xCuLL, 0LL, 0LL);
    }
  }
  KiConfigureAllSchedulingInformation(v39, v38);
  LOBYTE(v42) = 1;
  guard_dispatch_icall_no_overrides(v42);
  KiBootProcessorsStarted = 1;
  KiBootProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KiBarrierWait = 0;
  return KeWakeAddressAll((__int64)&KiBarrierWait);
}
