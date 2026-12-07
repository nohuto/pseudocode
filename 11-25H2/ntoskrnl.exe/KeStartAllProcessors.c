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
  _OWORD *v31; // rdx
  _OWORD *v32; // rcx
  __int64 v33; // rax
  __int128 v34; // xmm1
  int v35; // ebx
  struct _KPRCB *CurrentPrcb; // rax
  char v37; // dl
  __int64 v38; // rcx
  unsigned int i; // ebx
  int v40; // eax
  __int64 v41; // rcx
  int v43; // [rsp+38h] [rbp-D0h] BYREF
  ULONG_PTR v44; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v45; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v46; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v47; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v48; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v50[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v51[2]; // [rsp+78h] [rbp-90h] BYREF
  int v52; // [rsp+88h] [rbp-80h]
  int v53; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v54; // [rsp+90h] [rbp-78h]
  int v55; // [rsp+94h] [rbp-74h]
  unsigned int v56; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v57; // [rsp+A0h] [rbp-68h]
  __int128 v58; // [rsp+168h] [rbp+60h] BYREF
  __int64 v59; // [rsp+178h] [rbp+70h]
  ULONG_PTR BugCheckParameter1[184]; // [rsp+188h] [rbp+80h] BYREF

  v0 = 0;
  HIDWORD(v51[0]) = 0;
  memset_0(v51, 0, 0xE4uLL);
  v48 = 0LL;
  v45 = 0;
  LOWORD(v43) = 0;
  v44 = 0LL;
  v46 = 0;
  v47 = 0;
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
  KiComputeEstimatedMaximumProcessors((unsigned int *)&v48, (unsigned int *)&v44 + 1, &v45);
  v4 = v45;
  if ( (int)KiAllocateProcessorLookupStructures(v45) < 0 )
  {
    goto LABEL_70;
  }
  KeMaximumProcessors = v4;
  v5 = KiMaximumGroups == 1 ? HIDWORD(v44) : (unsigned __int16)KiMaximumGroups << 6;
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
  v8 = KiComputeProcessorDataSize(SHIDWORD(v44), &v46, &v47);
  v50[0] = v46;
  v50[1] = v47;
  v9 = v8;
  if ( (int)HvlStartBootLogicalProcessors(v47) < 0 )
  {
    goto LABEL_70;
  }
  v10 = 0;
  v11 = 0;
  while ( v10 < 0x7FF && (unsigned int)KeNumberProcessors_0 < (unsigned int)v48 )
  {
    LODWORD(v44) = -1;
    LOWORD(v43) = -1;
    if ( !(unsigned int)KiQueryProcessorNode(++v10, (int *)&v44, (unsigned __int16 *)&v43) )
    {
      ++v11;
      memset_0(v51, 0, 0xE8uLL);
      if ( !ExCreatePoolTagTable(v11, v43) )
      {
        goto LABEL_70;
      }
      IndependentPages = MmAllocateIndependentPagesEx(v9, (unsigned __int16)v43, (__int64)v50, 2u);
      if ( !IndependentPages )
      {
        goto LABEL_70;
      }
      v51[1] = IndependentPages;
      v55 = HIDWORD(v44);
      v56 = v46;
      v57 = v47;
      v52 = v9;
      v53 = (unsigned __int16)v43;
      v54 = v11;
      if ( (int)KiAllocateProcessorStateInitializationParameters((__int64)v51, (unsigned __int16)v43) < 0 )
      {
        goto LABEL_70;
      }
      v13 = (_OWORD *)*((_QWORD *)&KeNodeBlock + (unsigned __int16)v43);
      v14 = KiInitializeProcessorState(BugCheckParameter1, (_QWORD *)KeLoaderBlock_0, (__int64)v51);
      v15 = v14;
      if ( !v14 )
      {
        goto LABEL_70;
      }
      v16 = (_OWORD *)*((_QWORD *)&KeNodeBlock + (unsigned __int16)v43);
      KiRcuProcessorInitialize(v14, 1);
      if ( (unsigned int)HvlInitializeProcessor(v15, v11, v44)
        || !(unsigned int)MmInitializeProcessor(v15)
        || (int)KiInitializePrcbContext(v15, (unsigned __int16)v43) < 0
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
      started = HalStartNextProcessor(BugCheckParameter1, v11, (unsigned int)v44, v20);
      if ( started == 3 )
      {
        KeBugCheckEx(0x1DFu, (ULONG_PTR)BugCheckParameter1, 3uLL, v11, (unsigned int)v44);
      }
      if ( started != 4 )
      {
        v22 = 6LL;
        v23 = v13;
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
        *((_QWORD *)&KeNodeBlock + (unsigned __int16)v43) = v13;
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
        KiUnshadowProcessorAllocation(v15, (__int64)BugCheckParameter1, v51);
        v0 = 0;
        v27 = *(unsigned __int8 *)(v15 + 209);
        v28 = *(unsigned __int8 *)(v15 + 208);
        *((_DWORD *)KiGlobalState + *(unsigned int *)(v15 + 36)) = 0;
        *((_DWORD *)qword_140F23608 + 64 * (unsigned __int64)(unsigned int)v28 + v27) = 0;
        *(_QWORD *)(v15 + 192) = 0LL;
        KiFreeProcessorStateInitializationParameters((__int64)v51, v28, v27);
        break;
      }
      v0 = 0;
      HIDWORD(v48) = 0;
      while ( *(_QWORD *)(KeLoaderBlock_0 + 136) )
      {
        KeYieldProcessorEx((_DWORD *)&v48 + 1);
      }
      KiConfigureProcessorBlock(v15);
      KiUpdateProcessorCount(v11, *(unsigned __int8 *)(v15 + 208));
    }
  }
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    v49 = 0LL;
    v35 = 0;
    v58 = 0LL;
    v59 = 0LL;
    KeInitializeSchedulerSubNodeEnumerationContext(&v58, *(__int64 *)&KeNodeBlock);
    while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v58, &v49) )
    {
      v35 += __popcnt(*(_QWORD *)(v49 + 128));
    }
    if ( v35 == (_DWORD)KeNumberProcessors_0 )
    {
      goto LABEL_52;
    }
LABEL_70:
    KeBugCheckEx(0x32u, 0LL, 0LL, 0x14uLL, 0LL);
  }
  while ( v0 < (unsigned __int16)KeNumberNodes )
  {
    v29 = (_OWORD *)(0x140000000LL + 824LL * v0 + 16629440);
    if ( *((_OWORD **)&KeNodeBlock + v0) == v29 )
    {
      v30 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x380uLL, '  eK');
      v31 = v30;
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
      *v32 = *v29;
      v32[1] = v29[1];
      v32[2] = v29[2];
      *((_QWORD *)v32 + 6) = *((_QWORD *)v29 + 6);
      *((_QWORD *)&KeNodeBlock + v0) = v31;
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
    KeMaximumProcessors = v45;
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v45 > KeRegisteredProcessors * CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore )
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
    v40 = KiInitializeThreadCycleTable(*((_QWORD *)&KiProcessorBlock + i));
    if ( v40 < 0 )
    {
      KeBugCheckEx(0x32u, v40, 0xCuLL, 0LL, 0LL);
    }
  }
  KiConfigureAllSchedulingInformation(v38, v37);
  LOBYTE(v41) = 1;
  guard_dispatch_icall_no_overrides(v41, 0LL);
  KiBootProcessorsStarted = 1;
  KiBootProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KiBarrierWait = 0;
  return KeWakeAddressAll((__int64)&KiBarrierWait);
}
