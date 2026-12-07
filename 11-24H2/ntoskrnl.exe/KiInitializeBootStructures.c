/*
 * XREFs of KiInitializeBootStructures
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     atoi
 *     CmInitBootFeatureConfigurations
 *     ExInitPoolLookasidePointers
 *     ExRngInitializeSystem
 *     HalInitializeBios
 *     HalInitializeProcessor
 *     HvlEnableVsmCalls
 *     InbvDriverInitialize
 *     InitializeBuildStrings
 *     KeAddProcessorAffinityEx
 *     KiConfigureInitialNodes
 *     KiDetectTsx
 *     KiDetermineImportOptimizationEnablement
 *     KiDetermineRetpolineEnablement
 *     KiEnableKvaShadowing
 *     KiGetProcessorSignature
 *     KiInitializeGlobalState
 *     KiInitializeIdt
 *     KiInitializeNxSupportDiscard
 *     KiInitPrcb
 *     KiSaveInitialProcessorControlState
 *     KiSetFeatureBits
 *     KiSetProcessorSignature
 *     memset_0
 *     MmInitSystem
 *     strstr
 */

__int64 __fastcall KiInitializeBootStructures(__int64 a1)
{
  KPCR *Pcr; // r14
  _KPROCESS **v2; // rbx
  struct _KPRCB *CurrentPrcb; // rdi
  _QWORD *v4; // r15
  _KTHREAD **v5; // r11
  __int64 Number; // rbp
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _KTHREAD *v14; // rcx
  __int64 v15; // rax
  bool v16; // zf
  __int64 IdtBase; // r15
  int ProcessorSignature; // r8d
  unsigned int v19; // edx
  unsigned __int16 v20; // cx
  __int64 v21; // r8
  int v22; // edx
  const char *v23; // rcx
  char *v24; // rax
  char i; // cl
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int64 (__fastcall *v30)(); // rbx
  __int64 (__fastcall *v31)(); // rsi
  int v32; // ecx
  unsigned int v34[14]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v35; // [rsp+60h] [rbp+8h] BYREF
  int v36; // [rsp+68h] [rbp+10h] BYREF

  Pcr = KeGetPcr();
  v2 = (_KPROCESS **)(a1 + 144);
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = (_QWORD *)(a1 + 128);
  v34[0] = 0;
  v5 = (_KTHREAD **)(a1 + 152);
  v35 = 0;
  v36 = 0;
  *(_DWORD *)&Pcr->MajorVersion = 65537;
  *(_DWORD *)&CurrentPrcb->MinorVersion = 65537;
  CurrentPrcb->BuildType = 0;
  Number = Pcr->Prcb.Number;
  if ( !(_DWORD)Number )
  {
    KiInitializeGlobalState();
    InitializeBuildStrings(*(_QWORD *)(v8 + 240));
    v9 = *(_QWORD *)(a1 + 240);
    v10 = *(unsigned int *)(a1 + 160);
    KiFeatureSettings = *(_DWORD *)(v9 + 3492);
    KiFeatureSimulations = (*(_DWORD *)(v9 + 132) >> 21) & 0x3F;
    *v2 = (_KPROCESS *)&KiInitialProcess;
    *v5 = (_KTHREAD *)&KiInitialThread;
    LODWORD(KeKernelStackSize) = v10;
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 3860LL);
    KeKernelLargeStackCommit = v10;
    KeDpcStackSize = v10;
    LODWORD(KeExceptionStackSize) = v10;
    LODWORD(KeIsrStackSize) = v10;
    LODWORD(KeIstStackSize) = v10;
    KeKernelLargeStackSize = v11;
    v12 = v10 + 4096 + *v4;
    LODWORD(KeMaximumKernelStackExpansionSize) = v11 - 2048;
    CurrentPrcb->IsrStack = (void *)v12;
    v13 = (_QWORD *)(v12 + (unsigned int)KeExceptionStackSize + 4016LL);
    v13[5] = &KiExceptionDispatchOnExceptionStackContinue;
    CurrentPrcb->LocalSharedReadyQueue = (_KSHARED_READY_QUEUE *)&KiInitialSharedReadyQueue;
    CurrentPrcb->ExceptionStack = v13;
    CurrentPrcb->GroupSetMember = 1LL;
  }
  CurrentPrcb->SharedReadyQueue = CurrentPrcb->LocalSharedReadyQueue;
  if ( !(_DWORD)Number )
  {
    CurrentPrcb->StaticRescheduleContext = (_KI_RESCHEDULE_CONTEXT *)&KiInitialStaticRescheduleContext;
  }
  v14 = *v5;
  CurrentPrcb->NextThread = 0LL;
  CurrentPrcb->CurrentThread = v14;
  CurrentPrcb->IdleThread = v14;
  v14->ApcState.Process = *v2;
  v14->ApcState.ApcListHead[0].Blink = v14->ApcState.ApcListHead;
  v14->ApcState.ApcListHead[0].Flink = v14->ApcState.ApcListHead;
  if ( !(_DWORD)Number )
  {
    CmInitBootFeatureConfigurations(a1);
    KiConfigureInitialNodes((__int64)CurrentPrcb);
  }
  KiProcessorBlock[Number] = (__int64)CurrentPrcb;
  v15 = *v4 - 80LL;
  *(_QWORD *)(v15 + 40) = &KiPlatformSwapStacksAndCallReturn;
  v16 = CurrentPrcb->Context == 0LL;
  CurrentPrcb->DpcStack = (void *)v15;
  if ( v16 )
  {
    CurrentPrcb->ContextFlagsInit = 1048587;
    CurrentPrcb->Context = &CurrentPrcb->ProcessorState.ContextFrame;
  }
  IdtBase = (__int64)Pcr->IdtBase;
  ProcessorSignature = KiGetProcessorSignature((char *)&CurrentPrcb->CpuVendor, (int *)v34, (int *)&v35, &v36);
  v19 = v34[0];
  v20 = v36 | ((_WORD)v35 << 8);
  v16 = CurrentPrcb->CpuVendor == 2;
  CurrentPrcb->CpuID = 1;
  CurrentPrcb->CpuType = v19;
  CurrentPrcb->CpuStep = v20;
  if ( v16 && (v19 >= 0xF || v19 == 6 && v35 > 0xD) )
  {
    __writemsr(0x1A0u, __readmsr(0x1A0u) & 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( !(_DWORD)Number )
  {
    KiSetProcessorSignature((__int64)CurrentPrcb, ProcessorSignature);
    *(_QWORD *)(IdtBase + 4208) = Pcr;
    HvlEnableVsmCalls(a1);
    ExRngInitializeSystem();
    KiDetermineImportOptimizationEnablement(a1);
    KiDetermineRetpolineEnablement(a1);
    MmInitSystem(0xFFFFFFFFLL, (_RTL_RB_TREE *)a1, v21);
    v22 = *(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL);
    if ( (v22 & 8) != 0 )
    {
      KiBootDebuggerActive = 1;
    }
    if ( (v22 & 0x100) != 0 )
    {
      KiSystemCallSelector = 1;
    }
    KiInitializeIdt(IdtBase, 0);
    HalInitializeBios(-1, (_QWORD *)a1);
    InbvDriverInitialize(0xFFFFFFFF, a1, 0);
    v23 = *(const char **)(a1 + 216);
    if ( v23 )
    {
      v24 = strstr(v23, "GROUPSIZE");
      if ( v24 )
      {
        for ( i = *v24; *v24; i = *++v24 )
        {
          if ( i == 32 )
          {
            break;
          }
          if ( (unsigned __int8)(i - 48) <= 9u )
          {
            break;
          }
        }
        v26 = atoi(v24);
        KiMaximumGroupSize = v26;
        if ( !v26 || v26 > 0x40 )
        {
          KiMaximumGroupSize = 64;
        }
      }
    }
  }
  *((_WORD *)Pcr->NtTib.StackBase + 51) = 104;
  if ( !KeGetPcr()->Prcb.Number )
  {
    KiInitializeNxSupportDiscard();
  }
  HalInitializeProcessor(Number, a1);
  KiSetFeatureBits((__int64)CurrentPrcb);
  v29 = CurrentPrcb->Number;
  v30 = KiSystemCall32;
  v31 = (__int64 (__fastcall *)())KiSystemCall64;
  if ( !v29 )
  {
    KiEnableKvaShadowing((__int64)CurrentPrcb, (__int64)&Pcr->NtTib.ExceptionList[-763], 0LL);
    v29 = CurrentPrcb->Number;
  }
  if ( KiKvaShadow )
  {
    v30 = KiSystemCall32Shadow;
    v31 = KiSystemCall64Shadow;
  }
  if ( !v29 )
  {
    KiTsxSupportedAtBoot = KiDetectTsx(v28, v27);
  }
  if ( CurrentPrcb->MsrIa32TsxCtrl )
  {
    __writemsr(0x122u, CurrentPrcb->MsrIa32TsxCtrl);
  }
  if ( !CurrentPrcb->Number )
  {
    v32 = KiDebugTrapIndex;
    qword_140E08700 = (__int64)KiDebugTraps;
    qword_140E08708 = 64LL;
    KiDebugTraps[KiDebugTrapIndex] = v31;
    KiDebugTraps[++v32] = v30;
    KiDebugTrapIndex = v32 + 1;
  }
  __writemsr(0xC0000081, 0x23001000000000uLL);
  __writemsr(0xC0000083, (unsigned __int64)v30);
  __writemsr(0xC0000082, (unsigned __int64)v31);
  __writemsr(0xC0000084, 0x4700uLL);
  KiInitPrcb((__int64)CurrentPrcb, Number);
  ExInitPoolLookasidePointers();
  if ( !(_DWORD)Number )
  {
    KeActiveProcessors.Reserved = 0;
    LODWORD(KeNumberProcessors_0) = 1;
    KeNumberProcessorsGroup0[0] = 1;
    *(_DWORD *)&KeActiveProcessors.Count = 2097153;
    memset_0(&KeActiveProcessors.8, 0, sizeof(KeActiveProcessors.8));
    KeAddProcessorAffinityEx(&KeActiveProcessors.Count, 0);
  }
  return KiSaveInitialProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
}
