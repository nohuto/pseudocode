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
  _OWORD *v13; // r13
  __int64 v14; // rax
  struct _KPRCB *v15; // rbx
  _OWORD *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int started; // eax
  __int64 v21; // rax
  _OWORD *v22; // rcx
  __int128 v23; // xmm1
  SIZE_T v24; // rdx
  MEMORY_CACHING_TYPE v25; // r8d
  __int64 GroupIndex; // r8
  unsigned int Group; // edx
  _OWORD *v28; // rbx
  _OWORD *v29; // rax
  _OWORD *v30; // rdx
  _OWORD *v31; // rcx
  __int64 v32; // rax
  __int128 v33; // xmm1
  int v34; // ebx
  struct _KPRCB *CurrentPrcb; // rax
  char v36; // dl
  __int64 v37; // rcx
  unsigned int i; // ebx
  int v39; // eax
  __int64 v40; // rcx
  int v42; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR v43; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v44; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v45; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v46; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v49[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v50[2]; // [rsp+78h] [rbp-90h] BYREF
  int v51; // [rsp+88h] [rbp-80h]
  int v52; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v53; // [rsp+90h] [rbp-78h]
  int v54; // [rsp+94h] [rbp-74h]
  unsigned int v55; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v56; // [rsp+A0h] [rbp-68h]
  __int128 v57; // [rsp+168h] [rbp+60h] BYREF
  __int64 v58; // [rsp+178h] [rbp+70h]
  ULONG_PTR BugCheckParameter1[184]; // [rsp+188h] [rbp+80h] BYREF

  v0 = 0;
  HIDWORD(v50[0]) = 0;
  memset_0(v50, 0, 0xE4uLL);
  v47 = 0LL;
  v44 = 0;
  LOWORD(v42) = 0;
  v43 = 0LL;
  v45 = 0;
  v46 = 0;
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
  KiComputeEstimatedMaximumProcessors((unsigned int *)&v47, (unsigned int *)&v43 + 1, &v44);
  v4 = v44;
  if ( (int)KiAllocateProcessorLookupStructures(v44) < 0 )
  {
    goto LABEL_70;
  }
  KeMaximumProcessors = v4;
  v5 = KiMaximumGroups == 1 ? HIDWORD(v43) : (unsigned __int16)KiMaximumGroups << 6;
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
  KiCreateCpuSetForProcessor(*(__int64 *)&KiProcessorBlock);
  v8 = KiComputeProcessorDataSize(SHIDWORD(v43), &v45, &v46);
  v49[0] = v45;
  v49[1] = v46;
  v9 = v8;
  if ( (int)HvlStartBootLogicalProcessors(v46) < 0 )
  {
    goto LABEL_70;
  }
  v10 = 0;
  v11 = 0;
  while ( v10 < 0x7FF && (unsigned int)KeNumberProcessors_0 < (unsigned int)v47 )
  {
    LODWORD(v43) = -1;
    LOWORD(v42) = -1;
    if ( !(unsigned int)KiQueryProcessorNode(++v10, (int *)&v43, (unsigned __int16 *)&v42) )
    {
      ++v11;
      memset_0(v50, 0, 0xE8uLL);
      if ( !ExCreatePoolTagTable(v11, v42) )
      {
        goto LABEL_70;
      }
      IndependentPages = MmAllocateIndependentPagesEx(v9, (unsigned __int16)v42, (__int64)v49, 2u);
      if ( !IndependentPages )
      {
        goto LABEL_70;
      }
      v50[1] = IndependentPages;
      v54 = HIDWORD(v43);
      v55 = v45;
      v56 = v46;
      v51 = v9;
      v52 = (unsigned __int16)v42;
      v53 = v11;
      if ( (int)KiAllocateProcessorStateInitializationParameters((__int64)v50, (unsigned __int16)v42) < 0 )
      {
        goto LABEL_70;
      }
      v13 = (_OWORD *)*((_QWORD *)&KeNodeBlock + (unsigned __int16)v42);
      v14 = KiInitializeProcessorState(BugCheckParameter1, (_QWORD *)KeLoaderBlock_0, (__int64)v50);
      v15 = (struct _KPRCB *)v14;
      if ( !v14 )
      {
        goto LABEL_70;
      }
      v16 = (_OWORD *)*((_QWORD *)&KeNodeBlock + (unsigned __int16)v42);
      KiRcuProcessorInitialize(v14, 1);
      if ( (unsigned int)HvlInitializeProcessor((__int64)v15, v11, v43)
        || !(unsigned int)MmInitializeProcessor(v15)
        || (int)KiInitializePrcbContext(v15, (unsigned __int16)v42) < 0
        || (int)KeInitializeTimerTable(v15) < 0
        || (int)EtwInitializeProcessor(v15) < 0
        || (int)KiAllocatePrcbThreads(v15, v17, v18, v19) < 0
        || (int)KiAllocateLocalSharedReadyQueue((__int64)v15) < 0
        || (int)KiAllocateStaticRescheduleContext((__int64)v15) < 0
        || (int)KiAllocateIdleSearchStructures(v15) < 0
        || (int)KiAllocateForceParkingData(v15) < 0
        || (int)VmInitializeProcessor(v15) < 0 )
      {
        goto LABEL_70;
      }
      started = HalStartNextProcessor(BugCheckParameter1, v11, v43);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v11, (unsigned int)v43);
      }
      if ( started != 4 )
      {
        v21 = 6LL;
        v22 = v13;
        do
        {
          *v22 = *v16;
          v22[1] = v16[1];
          v22[2] = v16[2];
          v22[3] = v16[3];
          v22[4] = v16[4];
          v22[5] = v16[5];
          v22[6] = v16[6];
          v22 += 8;
          v23 = v16[7];
          v16 += 8;
          *(v22 - 1) = v23;
          --v21;
        }
        while ( v21 );
        *v22 = *v16;
        v22[1] = v16[1];
        v22[2] = v16[2];
        *((_QWORD *)v22 + 6) = *((_QWORD *)v16 + 6);
        *((_QWORD *)&KeNodeBlock + (unsigned __int16)v42) = v13;
        KiRcuProcessorInitialize((__int64)v15, 0);
        KiFreeForceParkingData((__int64)v15);
        KiFreeIdleSearchStructures((__int64)v15);
        KiFreeStaticRescheduleContext((__int64)v15);
        KiFreeLocalSharedReadyQueue((__int64)v15);
        KiFreePrcbThreads((__int64)v15);
        HvlDeleteProcessor(v15, v24, v25);
        MmDeleteProcessor((__int64)v15);
        EtwDeleteProcessor((__int64)v15);
        ExDeletePoolTagTable(v11);
        KiUnshadowProcessorAllocation((__int64)v15, (__int64)BugCheckParameter1, v50);
        v0 = 0;
        GroupIndex = v15->GroupIndex;
        Group = v15->Group;
        *((_DWORD *)KiGlobalState + v15->Number) = 0;
        *((_DWORD *)qword_140F23608 + 64 * (unsigned __int64)Group + GroupIndex) = 0;
        v15->SchedulerSubNode = 0LL;
        KiFreeProcessorStateInitializationParameters((__int64)v50);
        break;
      }
      v0 = 0;
      HIDWORD(v47) = 0;
      while ( *(_QWORD *)(KeLoaderBlock_0 + 136) )
      {
        KeYieldProcessorEx((_DWORD *)&v47 + 1);
      }
      KiConfigureProcessorBlock(v15);
      KiUpdateProcessorCount(v11, v15->Group);
    }
  }
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    v48 = 0LL;
    v34 = 0;
    v57 = 0LL;
    v58 = 0LL;
    KeInitializeSchedulerSubNodeEnumerationContext(&v57, *(__int64 *)&KeNodeBlock);
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v57, &v48) )
    {
      v34 += __popcnt(*(_QWORD *)(v48 + 128));
    }
    if ( v34 == (_DWORD)KeNumberProcessors_0 )
    {
      goto LABEL_52;
    }
LABEL_70:
    KeBugCheckEx(0x32u, 0LL, 0LL, 0x14uLL, 0LL);
  }
  while ( v0 < (unsigned __int16)KeNumberNodes )
  {
    v28 = (_OWORD *)(0x140000000LL + 824LL * v0 + 16629440);
    if ( *((_OWORD **)&KeNodeBlock + v0) == v28 )
    {
      v29 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x380uLL, '  eK');
      v30 = v29;
      if ( !v29 )
      {
        goto LABEL_70;
      }
      v31 = v29;
      v32 = 6LL;
      do
      {
        *v31 = *v28;
        v31[1] = v28[1];
        v31[2] = v28[2];
        v31[3] = v28[3];
        v31[4] = v28[4];
        v31[5] = v28[5];
        v31[6] = v28[6];
        v31 += 8;
        v33 = v28[7];
        v28 += 8;
        *(v31 - 1) = v33;
        --v32;
      }
      while ( v32 );
      *v31 = *v28;
      v31[1] = v28[1];
      v31[2] = v28[2];
      *((_QWORD *)v31 + 6) = *((_QWORD *)v28 + 6);
      *((_QWORD *)&KeNodeBlock + v0) = v30;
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
    KeMaximumProcessors = v44;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v44 > KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore )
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
    v39 = KiInitializeThreadCycleTable(*((_QWORD *)&KiProcessorBlock + i));
    if ( v39 < 0 )
    {
      KeBugCheckEx(0x32u, v39, 0xCuLL, 0LL, 0LL);
    }
  }
  KiConfigureAllSchedulingInformation(v37, v36);
  LOBYTE(v40) = 1;
  guard_dispatch_icall_no_overrides(v40, 0LL);
  KiBootProcessorsStarted = 1;
  KiBootProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KiBarrierWait = 0;
  return KeWakeAddressAll((__int64)&KiBarrierWait);
}
