/*
 * XREFs of KiInitializeKernel
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     __security_check_cookie
 *     HalInitSystem
 *     HviGetHypervisorFeatures
 *     HvlEnlightenProcessor
 *     HvlNotifyLongSpinWait
 *     HvlPhase0Initialize
 *     InitBootProcessor
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeCompactServiceTable
 *     KeGetTopologyIdForProcessor
 *     KeHaltOnAddress
 *     KeInitializeClockOtherProcessors
 *     KiAddProcessorToCoreControlBlock
 *     KiCheckEnqueueStoreFeaturePresence
 *     KiCheckMicrocode
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCompleteKernelInit
 *     KiConfigureAmdTprLowerInterruptDelayWorkaround
 *     KiConfigureProcessorBlock
 *     KiDetectFpuLeakage
 *     KiEnableXSave
 *     KiFatalFilter
 *     KiInitializeAndStartInitialThread
 *     KiInitializeCoreControlBlock
 *     KiInitializeProcessorCycleAccumulation
 *     KiInitializeTopologyStructures
 *     KiInitSystem
 *     KiIsKernelCfgActive
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSetCacheInformation
 *     KiSetControlEnforcement
 *     KiSetHardwareSpeculationControlFeatures
 *     KiSetPageAttributesTable
 *     KiSetUserTbFlushPending
 *     KiStartIdleThread
 *     KiStartPrcbThreads
 *     memset_0
 *     PoInitializePrcb
 *     RtlGetXSaveFeatureFlags
 *     RtlInitKernelModeSpecialMachineFrameEntries
 */

void __fastcall KiInitializeKernel(struct _KPROCESS *a1, __int64 a2, __int64 a3, struct _KPRCB *a4, int a5, __int64 a6)
{
  unsigned __int8 CpuVendor; // al
  int v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  ULONG_PTR v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  int v17; // r12d
  int v18; // eax
  ULONG_PTR v19; // rbx
  char XSaveFeatureFlags; // al
  ULONG_PTR v21; // rcx
  ULONG_PTR v22; // rbx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // r9
  int TopologyIdForProcessor; // eax
  __int64 v29; // rcx
  int v30; // r9d
  int v31; // r11d
  __int64 v32; // r12
  __int64 v33; // rbx
  int v34; // r12d
  unsigned int v35; // ebx
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 v37; // [rsp+38h] [rbp-2A0h] BYREF
  __int64 v38; // [rsp+40h] [rbp-298h]
  __int64 v39; // [rsp+48h] [rbp-290h]
  unsigned __int8 *p_CpuVendor; // [rsp+50h] [rbp-288h]
  struct _KPROCESS *v41; // [rsp+58h] [rbp-280h]
  __int64 v42; // [rsp+60h] [rbp-278h]
  struct _KPRCB *v43; // [rsp+68h] [rbp-270h]
  __int64 v44; // [rsp+70h] [rbp-268h]
  __int128 v45; // [rsp+78h] [rbp-260h] BYREF
  _DWORD v46[7]; // [rsp+90h] [rbp-248h] BYREF
  int v47; // [rsp+ACh] [rbp-22Ch]

  v37 = a3;
  v38 = a2;
  v41 = a1;
  v42 = a2;
  v43 = a4;
  v39 = a6;
  v44 = a6;
  v45 = 0LL;
  if ( !a5 )
  {
    HvlPhase0Initialize(a6);
    if ( KiSystemCallSelector == 1 && (HvlEnlightenments & 0x80000) != 0 )
    {
      *(_DWORD *)(MmWriteableSharedUserData + 776) = 1;
    }
  }
  BugCheckParameter1 = a4->FeatureBits;
  p_CpuVendor = &a4->CpuVendor;
  CpuVendor = a4->CpuVendor;
  if ( CpuVendor == 2 || ((CpuVendor - 1) & 0xFD) == 0 )
  {
    KiSetHardwareSpeculationControlFeatures((__int64)a4, BugCheckParameter1);
  }
  KiCheckMicrocode((__int64)a4);
  memset_0(v46, 0, 0x200uLL);
  _fxsave(v46);
  if ( a5 )
  {
    if ( KiFpuLeakage )
    {
      BugCheckParameter1 |= 0x20000000000uLL;
    }
    KiSetPageAttributesTable();
    KiInitializeTopologyStructures((ULONG_PTR)a4);
    v17 = 65471;
  }
  else
  {
    KiDetectFpuLeakage();
    KiFpuLeakage = v8;
    if ( v8 )
    {
      BugCheckParameter1 |= 0x20000000000uLL;
    }
    if ( KiFlushPcid )
    {
      v9 = __readcr3();
      __writecr3(v9);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v10 = __readcr4();
      if ( (v10 & 0x20080) != 0 )
      {
        __writecr4(v10 ^ 0x80);
        __writecr4(v10);
      }
      else
      {
        v11 = __readcr3();
        __writecr3(v11);
      }
    }
    KiSetPageAttributesTable();
    if ( SharedUserData.ProcessorFeatures[12] )
    {
      v12 = BugCheckParameter1 | 0x80000000;
    }
    else
    {
      v12 = BugCheckParameter1 & 0xFFFFFFFF3FFFFFFFuLL | 0x40000000;
    }
    BugCheckParameter1 = v12;
    v13 = __readcr4();
    __writecr4(v13 | 0x18);
    if ( KiFlushPcid )
    {
      v14 = __readcr3();
      __writecr3(v14);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v15 = __readcr4();
      if ( (v15 & 0x20080) != 0 )
      {
        __writecr4(v15 ^ 0x80);
        __writecr4(v15);
      }
      else
      {
        v16 = __readcr3();
        __writecr3(v16);
      }
    }
    KiConfigureProcessorBlock((__int64)a4);
    KiInitializeTopologyStructures((ULONG_PTR)a4);
    v17 = 65471;
    v18 = 65471;
    if ( v47 )
    {
      v18 = v47;
    }
    KiMxCsrMask = v18;
    KeCompactServiceTable((__int64)&KiServiceTable, (__int64)&KiArgumentTable, KiServiceLimit, 0, 0x40000000);
  }
  KiInitializeCoreControlBlock((__int64)&a4->LocalCoreControlBlock, &a4->LocalCoreControlBlockShadow.Lock);
  KiAddProcessorToCoreControlBlock(&a4->LocalCoreControlBlock.ProcessorCount, (ULONG_PTR)a4);
  KiSetCacheInformation();
  PoInitializePrcb((char *)a4);
  a4->ProcessorProfileControlArea = 0LL;
  a4->ProfileEventIndexAddress = &a4->ProfileEventIndexAddress;
  if ( SharedUserData.XState.EnabledFeatures )
  {
    BugCheckParameter1 |= 0x800000uLL;
    v19 = BugCheckParameter1;
    XSaveFeatureFlags = RtlGetXSaveFeatureFlags();
    v21 = BugCheckParameter1;
    if ( (XSaveFeatureFlags & 8) != 0 )
    {
      v19 = BugCheckParameter1 | 0x8000;
      BugCheckParameter1 = v19;
      v21 = v19;
    }
    if ( (XSaveFeatureFlags & 0x10) != 0 )
    {
      v21 = v19 | 0x4000000000LL;
      BugCheckParameter1 = v19 | 0x4000000000LL;
    }
    if ( (XSaveFeatureFlags & 0x40) != 0 )
    {
      BugCheckParameter1 = v21 | 0x80000000000000LL;
    }
  }
  KiSetControlEnforcement((__int64)a4, &BugCheckParameter1);
  KiCheckEnqueueStoreFeaturePresence((__int64)a4, &BugCheckParameter1);
  v22 = BugCheckParameter1;
  if ( a5 )
  {
    if ( v47 )
    {
      v17 = v47;
    }
    v25 = KeFeatureBits & 0xFFFFFFFF37FFFFFFuLL | 0x8000000;
    if ( (BugCheckParameter1 & 0x8000000) == 0 )
    {
      v25 = KeFeatureBits & 0xFFFFFFFF37FFFFFFuLL;
    }
    if ( *p_CpuVendor == 2 && a4->CpuType == 6 && a4->CpuModel == 23 && a4->CpuStepping == 10 )
    {
      KeGetTopologyIdForProcessor((__int64)a4, 4, v25);
      v27 = 0LL;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        while ( 1 )
        {
          TopologyIdForProcessor = KeGetTopologyIdForProcessor(*((_QWORD *)&KiProcessorBlock + v27), 4, v25);
          if ( v31 == TopologyIdForProcessor )
          {
            break;
          }
          v27 = (unsigned int)(v30 + 1);
          if ( (unsigned int)v27 >= (unsigned int)KeNumberProcessors_0 )
          {
            goto LABEL_59;
          }
        }
        v26 = v29;
      }
LABEL_59:
      v22 = BugCheckParameter1 & 0xFFFFFFFFFFEFFFFFuLL;
      if ( (*(_DWORD *)(v26 + 36768) & 0x100000) != 0 )
      {
        v22 |= 0x100000uLL;
      }
    }
    if ( v22 != v25
      || v17 != KiMxCsrMask
      || *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 232LL) != a4->CFlushSize
      || *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 160LL) != a4->CoresPerPhysicalProcessor
      || *(_DWORD *)(*(_QWORD *)&KiProcessorBlock + 164LL) != a4->LogicalProcessorsPerCore )
    {
      KeBugCheckEx(0x3Eu, v22, v25, 0LL, 0LL);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 2u);
    }
    __writecr8(2uLL);
    HvlEnlightenProcessor(0);
  }
  else
  {
    KeProcessorArchitecture = 9;
    KeProcessorLevel = a4->CpuType;
    KeProcessorRevision = a4->CpuStep;
    KeFeatureBits = BugCheckParameter1;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
    KiFreezeExecutionLock = 0LL;
    KiInitSystem(v41);
    v23 = __rdtsc();
    KiWaitNever = __ROR8__(v23 ^ __ROL8__(v23, 43), v23 & 0xF);
    v24 = __rdtsc();
    KiWaitAlways = __ROL8__(__ROR8__(v24, 47) ^ v24, v24 & 0xF);
    HviGetHypervisorFeatures(&v45);
    if ( (WORD6(v45) & 0x1000) != 0 )
    {
      KiNPIEPEnabled = 1;
    }
    if ( (unsigned int)KiIsKernelCfgActive() )
    {
      RtlInitKernelModeSpecialMachineFrameEntries();
    }
  }
  if ( KiNPIEPEnabled )
  {
    __writemsr(0x40000040u, 0xFuLL);
  }
  KiEnableXSave(0LL);
  *(_QWORD *)(MmWriteableSharedUserData + 760) = 195LL;
  *(_BYTE *)(MmWriteableSharedUserData + 630) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 631) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 634) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 636) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 637) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 638) = 1;
  *(_BYTE *)(MmWriteableSharedUserData + 642) = 1;
  if ( (v22 & 0x80000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 641) = 1;
  }
  if ( (v22 & 0x4000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 635) = 1;
  }
  if ( (v22 & 0x800000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 645) = 1;
  }
  if ( (v22 & 0x10000000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 650) = 1;
  }
  if ( (v22 & 0x4000000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 648) = 1;
  }
  if ( (v22 & 0x8000000) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 649) = 1;
  }
  if ( (v22 & 0x100000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 656) = 1;
  }
  if ( (v22 & 0x400000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 660) = 1;
  }
  if ( (v22 & 0x800000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 664) = 1;
  }
  if ( (v22 & 0x1000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 665) = 1;
  }
  if ( (v22 & 0x2000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 666) = 1;
  }
  if ( (v22 & 0x4000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 4) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 667) = 1;
  }
  if ( (v22 & 0x8000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 4) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 668) = 1;
  }
  if ( (v22 & 0x10000000000000LL) != 0 && (SharedUserData.XState.EnabledFeatures & 0xE0) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 669) = 1;
  }
  if ( (v22 & 0x40000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 670) = 1;
  }
  if ( (v22 & 0x200000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 688) = 1;
  }
  if ( (v22 & 0x400000000000000LL) != 0 )
  {
    *(_BYTE *)(MmWriteableSharedUserData + 689) = 1;
  }
  *(_BYTE *)(MmWriteableSharedUserData + 749) = KiVirtFlags;
  v32 = v38;
  if ( a5 )
  {
    KiStartIdleThread(v38, a4, v37);
    v33 = v39;
  }
  else
  {
    v33 = v39;
    KiInitializeAndStartInitialThread(v38, v37, a4, v39);
  }
  if ( a5 )
  {
    KiStartPrcbThreads((__int64)a4);
    if ( !HalInitSystem(1uLL, 0LL) )
    {
      KeBugCheck(0x5Cu);
    }
  }
  else
  {
    InitBootProcessor((unsigned int *)v33);
  }
  if ( *p_CpuVendor == 1 )
  {
    KiConfigureAmdTprLowerInterruptDelayWorkaround((ULONG_PTR)a4, a5);
  }
  KiCompleteKernelInit((__int64)a4, v32, a5);
  v34 = KiBootProcessorsStarted;
  *(_QWORD *)(v33 + 136) = 0LL;
  v35 = 0;
  while ( 1 )
  {
    LODWORD(v37) = KiBarrierWait;
    if ( !KiBarrierWait )
    {
      break;
    }
    if ( (++v35 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      if ( v34 )
      {
        HvlNotifyLongSpinWait(v35);
      }
      else
      {
        KeHaltOnAddress(&KiBarrierWait, &v37, 4LL);
      }
    }
    else
    {
      _mm_pause();
    }
  }
  if ( a5 )
  {
    KiInitializeProcessorCycleAccumulation((__int64)a4);
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    if ( a5 )
    {
      KeInitializeClockOtherProcessors((__int64)a4);
    }
  }
}
