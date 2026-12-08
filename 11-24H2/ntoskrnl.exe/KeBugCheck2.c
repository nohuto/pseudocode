/*
 * XREFs of KeBugCheck2
 * Callers:
 *     KeBugCheckEx
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     HalReturnToFirmware
 *     HvlLogGuestCrashInformation
 *     HvlNotifyRootCrashdump
 *     HvlPrepareForRootCrashdump
 *     HvlResumeFromRootCrashdump
 *     IoAddTriageDumpDataBlock
 *     IoNotifyDumpEx
 *     IoRetryAsMiniDump
 *     IoSaveBugCheckProgress
 *     IoSaveInitialBugCheckProgress
 *     IoSetBugCheckProgressFlag
 *     IpmiHwContextInitialized
 *     IpmiLibAddSelBugcheckRecord
 *     KdDecodeDataBlock
 *     KdEnableDebuggerWithLock
 *     KeIsEmptyAffinityEx
 *     KeQueryCurrentStackInformation
 *     KeRemoveProcessorAffinityEx
 *     KeSaveSupervisorState
 *     KeStallExecutionProcessor
 *     KiAttemptBugcheckRecovery
 *     KiBugCheckDebugBreak
 *     KiBugCheckProgressCpusFrozen
 *     KiBugCheckShouldEnterPostBugCheckDebugger
 *     KiBugCheckUnicodeToAnsi
 *     KiBugcheckUnloadDebugSymbols
 *     KiBugCheckWriteCrashDump
 *     KiCollectTriageDumpDataBlocks
 *     KiDisplayBlueScreen
 *     KiDumpParameterImages
 *     KiFilterBugCheckInfo
 *     KiHandleMultipleBugchecksDuringRecovery
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 *     KiInvokeBugCheckEntryCallbacks
 *     KiPcToFileHeader
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiScanBugCheckCallbackList
 *     KiSendFreeze
 *     KiSendThawExecution
 *     KiSetDebuggerOwner
 *     KiYieldWaitForDebugger
 *     memmove
 *     memset_0
 *     MmIsAddressValidEx
 *     MmLocateUnloadedDriver
 *     PpmHvSetVirtualProcessorQos
 *     VfNotifyVerifierOfEvent
 *     WheapSelLogSetNtSchedulerAvailabilityNoLock
 */

void __fastcall __noreturn KeBugCheck2(
        unsigned int a1,
        char *a2,
        const CHAR *a3,
        const CHAR *a4,
        const CHAR *a5,
        _QWORD *a6)
{
  const CHAR *v6; // rdi
  const CHAR *v7; // r13
  __int64 v10; // rax
  int v11; // edx
  unsigned __int8 CurrentIrql; // cl
  signed __int32 v13; // eax
  unsigned int v14; // edx
  signed __int32 v15; // ecx
  unsigned __int8 v16; // si
  bool v17; // bl
  signed __int32 v18; // eax
  unsigned int v19; // edx
  signed __int32 v20; // ecx
  int v21; // ecx
  __int64 v22; // rdi
  char *v23; // rbx
  signed __int64 v24; // rsi
  unsigned __int64 v25; // rdi
  struct _KTHREAD *v26; // rax
  unsigned __int64 v28; // rcx
  const void *v29; // rdx
  size_t v30; // r8
  struct _KPRCB *CurrentPrcb; // r14
  __int64 ExtendedSupervisorState; // rcx
  unsigned int v33; // ebx
  char v34; // si
  _CONTEXT *Context; // rax
  _OWORD *v36; // rcx
  __int64 v37; // rdx
  __int128 v38; // xmm1
  _QWORD *v39; // rdi
  bool v40; // bl
  bool v41; // r15
  PVOID v42; // rax
  _QWORD *v43; // rax
  __int64 *v44; // rcx
  signed __int64 v45; // rdi
  PVOID v46; // rax
  PVOID v47; // rax
  _QWORD *UnloadedDriver; // rax
  bool v49; // zf
  struct _KTHREAD *v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // r9d
  __int64 v55; // rcx
  _KTHREAD *v56; // r12
  int IsEmptyAffinity; // eax
  unsigned __int8 v58; // bl
  unsigned __int8 v59; // cl
  unsigned int v60; // ebx
  bool v61; // di
  __int64 v62; // rcx
  char v63; // cl
  char v64; // al
  char v65; // cl
  __int64 v66; // rbx
  _CONTEXT *v67; // rax
  _OWORD *v68; // rcx
  __int128 v69; // xmm1
  __int64 v70; // rcx
  int v71; // ecx
  char v72; // [rsp+54h] [rbp-ACh]
  char v73; // [rsp+58h] [rbp-A8h]
  bool v74; // [rsp+59h] [rbp-A7h]
  _BYTE v75[6]; // [rsp+5Ah] [rbp-A6h] BYREF
  _QWORD *v76; // [rsp+60h] [rbp-A0h]
  bool v77; // [rsp+68h] [rbp-98h]
  PCSTR v78; // [rsp+70h] [rbp-90h]
  char v79; // [rsp+78h] [rbp-88h]
  unsigned __int8 v80; // [rsp+79h] [rbp-87h]
  char v81; // [rsp+7Ah] [rbp-86h]
  unsigned int v82; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v83; // [rsp+88h] [rbp-78h] BYREF
  int v84; // [rsp+90h] [rbp-70h]
  PVOID *v85; // [rsp+98h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp-60h]
  unsigned int v87; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall *v88)(); // [rsp+B0h] [rbp-50h]
  const CHAR *v89; // [rsp+B8h] [rbp-48h]
  _BYTE *v90; // [rsp+C0h] [rbp-40h] BYREF
  void *Src; // [rsp+C8h] [rbp-38h] BYREF
  PCSTR Format; // [rsp+D0h] [rbp-30h]
  struct _KAFFINITY_EX v93; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v94[154]; // [rsp+1F0h] [rbp+F0h] BYREF
  char pszDest[192]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v6 = a3;
  v7 = a5;
  v89 = a3;
  v82 = a1;
  v76 = a6;
  memset_0(&v93, 0, sizeof(v93));
  v74 = 1;
  pszDest[0] = 0;
  CurrentThread = KeGetCurrentThread();
  v88 = KiBugCheckProgress;
  v77 = IopAutoReboot != 0;
  v85 = 0LL;
  v75[0] = 0;
  v83 = 0LL;
  v72 = 0;
  v79 = 0;
  v81 = 0;
  Format = 0LL;
  v78 = 0LL;
  v80 = 0;
  v84 = 0;
  if ( !_InterlockedExchange(&KiBugCheckDataInitialized, 1) )
  {
    v10 = v82;
    if ( v82 == -1073741103 )
    {
      v10 = 195LL;
      v82 = 195;
    }
    KiBugCheckData[0] = v10;
    qword_140F47928 = (__int64)a2;
    *(_QWORD *)&xmmword_140F47930 = v6;
    *((_QWORD *)&xmmword_140F47930 + 1) = a4;
    qword_140F47940 = (__int64)a5;
  }
  IoNotifyDumpEx(4);
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(4);
  }
  v90 = 0LL;
  Src = 0LL;
  v87 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
    }
  }
  if ( KeGetCurrentThread()->InitialStack )
  {
    v17 = KeQueryCurrentStackInformation(&v87, (char **)&Src, (unsigned __int64 *)&v90);
    v18 = KiBugCheckActive;
    v19 = (16 * KeGetCurrentPrcb()->Number) | 3;
    do
    {
      if ( (v18 & 3) == 3 )
      {
        v16 = 0;
        v73 = 0;
        goto LABEL_40;
      }
      v20 = v18;
      v18 = _InterlockedCompareExchange(&KiBugCheckActive, v19, v18);
    }
    while ( v18 != v20 );
    IoNotifyDumpEx(6);
    if ( v17 )
    {
      if ( v87 > 9 || (v21 = 929, !_bittest(&v21, v87)) )
      {
        v22 = 147456LL;
        v23 = (char *)Src;
        if ( (unsigned __int64)(v90 - (_BYTE *)Src) > 0x24000 || (v22 = v90 - (_BYTE *)Src, v90 != Src) )
        {
          v24 = &KiPreBugcheckStackSaveArea - (_UNKNOWN *)Src;
          v25 = ((unsigned __int64)(v22 - 1) >> 12) + 1;
          do
          {
            if ( MmIsAddressValidEx((__int64)v23) )
            {
              memmove(&v23[v24], v23, 0x1000uLL);
            }
            v23 += 4096;
            --v25;
          }
          while ( v25 );
        }
        IoNotifyDumpEx(7);
        v6 = v89;
      }
    }
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v26 = KeGetCurrentThread();
      __asm { rdsspq  r8 }
      v28 = (v26->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096;
      if ( _R8 > v28 && (void *)_R8 < (char *)v26->KernelShadowStackBase - 4096 )
      {
        v29 = (const void *)(_R8 - 256);
        if ( _R8 - 256 < v28 )
        {
          v29 = (const void *)((v26->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096);
        }
        v30 = _R8 - (_QWORD)v29;
        if ( v30 > 0x100 )
        {
          v30 = 256LL;
        }
        memmove(&unk_140FC90C0, v29, v30);
      }
    }
    v16 = 1;
    v73 = 1;
  }
  else
  {
    v13 = KiBugCheckActive;
    v14 = (16 * KeGetCurrentPrcb()->Number) | 3;
    while ( (v13 & 3) != 3 )
    {
      v15 = v13;
      v13 = _InterlockedCompareExchange(&KiBugCheckActive, v14, v13);
      if ( v13 == v15 )
      {
        v73 = 1;
        goto LABEL_16;
      }
    }
    v73 = 0;
LABEL_16:
    v16 = v73;
  }
LABEL_40:
  DbgPrintEx(5u, 2u, "KeBugCheck2(): KiSavePreBugcheckStack() -> ActiveBugCheck: 0x%02x\n", v16);
  if ( v16 && KiRecoveryCallbackCount <= 0 )
  {
    KiBugcheckOwnerKeepsOthersFrozen = 1;
  }
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
  LODWORD(v89) = CurrentPrcb->Number;
  KeSaveSupervisorState(ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
  v33 = v82;
  if ( !BugCheckParameter4 )
  {
    goto LABEL_46;
  }
  if ( PopSimulateHiberBugcheck )
  {
    PoPowerDownActionInProgress = 0;
  }
  if ( *(_BYTE *)(BugCheckParameter4 + 2) )
  {
    if ( v16 )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "A bugcheck occurred during the late stages of hibernate suspend or resume.\n"
        "Due to verification temporarily enabled by Po during this time,\n"
        "regular bugcheck processing may not work.\n"
        "\n");
      if ( v82 == 10 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "Memory was accessed during this time that was not properly marked\n"
          "for the boot phase of hibernate! Check the callstack and parameters\n"
          "to find the pages that need to be marked.\n"
          "\n");
      }
      v33 = v82;
    }
    v88 = 0LL;
    v34 = 1;
  }
  else
  {
LABEL_46:
    v34 = 0;
  }
  Context = CurrentPrcb->Context;
  v36 = v94;
  v37 = 9LL;
  do
  {
    *v36 = *(_OWORD *)&Context->P1Home;
    v36[1] = *(_OWORD *)&Context->P3Home;
    v36[2] = *(_OWORD *)&Context->P5Home;
    v36[3] = *(_OWORD *)&Context->ContextFlags;
    v36[4] = *(_OWORD *)&Context->SegGs;
    v36[5] = *(_OWORD *)&Context->Dr1;
    v36[6] = *(_OWORD *)&Context->Dr3;
    v36 += 8;
    v38 = *(_OWORD *)&Context->Dr7;
    Context = (_CONTEXT *)((char *)Context + 128);
    *(v36 - 1) = v38;
    --v37;
  }
  while ( v37 );
  *v36 = *(_OWORD *)&Context->P1Home;
  v36[1] = *(_OWORD *)&Context->P3Home;
  v36[2] = *(_OWORD *)&Context->P5Home;
  v36[3] = *(_OWORD *)&Context->ContextFlags;
  v36[4] = *(_OWORD *)&Context->SegGs;
  if ( !v73 )
  {
    v41 = 1;
    v56 = CurrentThread;
    v58 = v80;
    goto LABEL_172;
  }
  if ( ViVerifierEnabled )
  {
    VfNotifyVerifierOfEvent(2);
    v33 = v82;
  }
  if ( v33 == 229 )
  {
    KiScanBugCheckCallbackList();
    guard_dispatch_icall_no_overrides(0LL);
    HalReturnToFirmware(3);
  }
  if ( v33 > 0xD1 )
  {
    switch ( v33 )
    {
      case 0xD8u:
        *(_QWORD *)&KiBugCheckDriver = a2 + 88;
        goto LABEL_74;
      case 0xE6u:
        if ( (_DWORD)a2 == 39 )
        {
          IoAddTriageDumpDataBlock((__int64)v6, (PVOID)8);
        }
        goto LABEL_74;
      case 0xEAu:
        *(_QWORD *)&KiBugCheckDriver = a4;
        goto LABEL_74;
      case 0xEFu:
        v40 = 1;
        break;
      case 0xFCu:
        goto LABEL_133;
      case 0x139u:
        v40 = 0;
        if ( v76 )
        {
          v39 = v76;
          v83 = v76[45];
          goto LABEL_76;
        }
        if ( a2 == (char *)10 )
        {
          v6 = a5;
        }
        v83 = (unsigned __int64)v6;
        goto LABEL_126;
      case 0x13Du:
        v84 = 8;
        goto LABEL_74;
      case 0x14Fu:
        if ( (unsigned __int64)v6 < 0x100 && a5 )
        {
          v50 = CurrentThread;
          if ( *((_QWORD *)a5 + 1) )
          {
            v50 = (struct _KTHREAD *)*((_QWORD *)a5 + 1);
          }
          CurrentThread = v50;
        }
        v40 = (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0;
        break;
      case 0x1C8u:
        v81 = 1;
        goto LABEL_74;
      default:
LABEL_115:
        v39 = v76;
        v49 = v76 == 0LL;
        goto LABEL_116;
    }
    v72 = v40;
LABEL_126:
    v39 = v76;
    goto LABEL_76;
  }
  switch ( v33 )
  {
    case 0xD1u:
    case 0xAu:
      v83 = (unsigned __int64)a5;
      if ( (unsigned __int64)a5 >= ExPoolCodeStart && (unsigned __int64)a5 < ExPoolCodeEnd )
      {
        KiBugCheckData[0] = 197LL;
        goto LABEL_74;
      }
      v46 = KiPcToFileHeader((unsigned __int64)a5, &v85, 0, v75);
      if ( v75[0] != 1 )
      {
        v39 = v76;
        v40 = 0;
        v41 = 1;
        KiBugCheckData[0] = 209LL;
        if ( v46 )
        {
          KiBugCheckDriverOffset = (_DWORD)a5 - (_DWORD)v46;
          *(_QWORD *)&KiBugCheckDriver = v85 + 11;
        }
        goto LABEL_77;
      }
      KiBugCheckDriverOffset = (_DWORD)a5 - (_DWORD)v46;
      *(_QWORD *)&KiBugCheckDriver = v85 + 11;
      v47 = KiPcToFileHeader((unsigned __int64)a2, &v85, 1, v75);
      if ( v47 )
      {
        KiBugCheckData[0] = 211LL;
        KiBugCheckDriverOffset = (_DWORD)a2 - (_DWORD)v47;
        *(_QWORD *)&KiBugCheckDriver = v85 + 11;
        goto LABEL_74;
      }
      UnloadedDriver = MmLocateUnloadedDriver((unsigned __int64)a2);
      v39 = v76;
      v40 = 0;
      v7 = v78;
      if ( UnloadedDriver )
      {
        KiBugCheckDriverOffset = (_DWORD)a2 - *((_DWORD *)UnloadedDriver + 4);
        *(_QWORD *)&KiBugCheckDriver = UnloadedDriver;
        KiBugCheckData[0] = 212LL;
      }
LABEL_94:
      v41 = 1;
      goto LABEL_78;
    case 0x3Bu:
      v83 = (unsigned __int64)a5;
      goto LABEL_74;
    case 0x4Cu:
      v40 = 1;
      v44 = &qword_140F47928;
      v72 = 1;
      v79 = 1;
      KiBugCheckData[0] = (unsigned int)a2;
      v45 = v6 - (const CHAR *)&qword_140F47928;
      Format = a4;
      do
      {
        *v44 = *(__int64 *)((char *)v44 + v45);
        ++v44;
      }
      while ( (__int64)v44 < (__int64)&KiNmiCallbackListHead );
      v39 = v76;
      goto LABEL_94;
    case 0x50u:
      v39 = v76;
      if ( !v76 )
      {
        if ( !a4 || ((unsigned __int8)a4 & 3) != 0 )
        {
          goto LABEL_89;
        }
        v39 = a4;
      }
      v83 = v39[45];
      *((_QWORD *)&xmmword_140F47930 + 1) = v83;
      v42 = KiPcToFileHeader(v83, &v85, 0, v75);
      v76 = v39;
      if ( v42 )
      {
        goto LABEL_75;
      }
LABEL_89:
      v43 = MmLocateUnloadedDriver((unsigned __int64)a2);
      if ( v43 )
      {
        KiBugCheckDriverOffset = (_DWORD)a2 - *((_DWORD *)v43 + 4);
        *(_QWORD *)&KiBugCheckDriver = v43;
        KiBugCheckData[0] = 206LL;
      }
      goto LABEL_75;
    case 0x7Bu:
      v39 = v76;
      v40 = 0;
      v74 = ((unsigned __int8)a4 & 1) == 0;
      v41 = ((unsigned __int8)a4 & 2) == 0;
      goto LABEL_77;
    case 0x8Eu:
      goto LABEL_133;
  }
  if ( v33 != 160 )
  {
    if ( v33 != 190 )
    {
      if ( v33 == 203 )
      {
        v83 = (unsigned __int64)a2;
LABEL_74:
        v39 = v76;
        goto LABEL_75;
      }
      goto LABEL_115;
    }
LABEL_133:
    v39 = v76;
    if ( !v76 )
    {
      if ( !a4 || ((unsigned __int8)a4 & 3) != 0 )
      {
        goto LABEL_75;
      }
      v39 = a4;
      v76 = a4;
    }
    v49 = v33 == 142;
LABEL_116:
    if ( !v49 )
    {
      v83 = v39[45];
    }
    goto LABEL_75;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    goto LABEL_74;
  }
  v39 = v76;
  if ( (unsigned __int64)(a2 - 240) <= 1 )
  {
    v40 = 1;
    v72 = 1;
    goto LABEL_76;
  }
LABEL_75:
  v40 = 0;
LABEL_76:
  v41 = 1;
LABEL_77:
  v7 = v78;
LABEL_78:
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiBugCheckUnicodeToAnsi(*(unsigned __int16 **)&KiBugCheckDriver, pszDest);
  }
  else if ( v83 )
  {
    KiDumpParameterImages(pszDest, (const void **)&v83, 1u, 1);
  }
  if ( !(_DWORD)WheapHighIrqlLogSelHandler )
  {
    WheapSelLogSetNtSchedulerAvailabilityNoLock();
    if ( IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
    {
      IpmiLibAddSelBugcheckRecord(v52, v51, v53, v54);
    }
  }
  v55 = KiBugCheckData[0];
  BugCheckProgressEfiSafeToCall = LODWORD(KiBugCheckData[0]) != 265;
  if ( v41 )
  {
    KiCollectTriageDumpDataBlocks(KiBugCheckData[0], v34);
  }
  v56 = CurrentThread;
  if ( v77 && (PartialDumpControl & 4) != 0 )
  {
    qword_140F238A8 = (__int64)CurrentThread;
    KiCrashDumpContext = (__int64)v94;
    qword_140F238B0 = (__int64)v88;
    qword_140F238B8 = (__int64)v39;
    byte_140F238C0 = v40;
    byte_140F238C1 = v34;
    KiAttemptBugcheckRecovery();
  }
  KiBugcheckOwnerKeepsOthersFrozen = 1;
  guard_dispatch_icall_no_overrides(v55);
  HvlEnlightenments &= 0x2000u;
  IoSaveBugCheckProgress(96);
  IsEmptyAffinity = KeIsEmptyAffinityEx(KiNmiInProgress);
  guard_dispatch_icall_no_overrides(IsEmptyAffinity == 0);
  KiFilterBugCheckInfo(&v82, (__int64)KiBugCheckData);
  v58 = !CrashdmpDumpBlock || !v41;
  HvlLogGuestCrashInformation(
    KiBugCheckData[0],
    qword_140F47928,
    xmmword_140F47930,
    *((unsigned __int64 *)&xmmword_140F47930 + 1),
    qword_140F47940,
    v58);
  if ( !KdPitchDebugger )
  {
    qword_140E01088 = (__int64)v94;
  }
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(v82, 0LL) )
  {
    if ( !CurrentPrcb->NmiActive )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n*** Fatal System Error: 0x%08lx\n                       (0x%p,0x%p,0x%p,0x%p)\n\n",
        LODWORD(KiBugCheckData[0]),
        (const void *)qword_140F47928,
        (const void *)xmmword_140F47930,
        *((const void **)&xmmword_140F47930 + 1),
        (const void *)qword_140F47940);
      if ( *(_QWORD *)&KiBugCheckDriver )
      {
        DbgPrintEx(0x65u, 0, "Driver at fault: %s.\n", pszDest);
      }
      if ( v79 )
      {
        if ( Format )
        {
          DbgPrintEx(0x65u, 0, Format);
        }
        if ( v7 )
        {
          DbgPrintEx(0x65u, 0, v7);
        }
      }
    }
    if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
    {
      KiBugCheckDebugBreak(3u);
    }
  }
LABEL_172:
  _disable();
  v59 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v59, 15);
  }
  if ( v73 )
  {
    goto LABEL_187;
  }
  if ( KiHandleMultipleBugchecksDuringRecovery(KiBugCheckActive) )
  {
    KiBugcheckOwnerKeepsOthersFrozen = 1;
LABEL_187:
    if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiHypervisorInitiatedCrashDump )
    {
      KiSetDebuggerOwner((__int64)CurrentPrcb);
      *(_QWORD *)&v93.Count = 2097153LL;
      memset_0(&v93.8, 0, sizeof(v93.8));
      KiCopyAffinityEx(&v93, v93.Size, &KeActiveProcessors);
      KeRemoveProcessorAffinityEx(&v93.Count, CurrentPrcb->Number);
      KiSendFreeze(&v93, 0);
      KeStallExecutionProcessor(0xF4240u);
    }
    IoSaveInitialBugCheckProgress(KiBugCheckData[0], qword_140F47928);
    IoSaveBugCheckProgress(1);
    KiBugCheckProgressCpusFrozen(v58);
    if ( CurrentPrcb->PowerState.ResolvedQosClass )
    {
      if ( PpmPerfVmQosSupported )
      {
        PpmHvSetVirtualProcessorQos((__int64)CurrentPrcb, 0);
      }
      else if ( PpmPerfSchedulerDirectedPerfStatesSupported && CurrentPrcb->PowerState.CheckContext.Domain )
      {
        guard_dispatch_icall_no_overrides(CurrentPrcb->PowerState.CheckContext.Constraint->PerfContext);
      }
    }
    if ( v34 )
    {
      v61 = v74;
    }
    else
    {
      v63 = v84;
      if ( v58 )
      {
        v63 = v84 | 4;
      }
      v64 = v63 | 2;
      v61 = v74;
      if ( v77 )
      {
        v64 = v63;
      }
      v65 = v64 | 1;
      if ( v74 )
      {
        v65 = v64;
      }
      KiDisplayBlueScreen(v65);
    }
    HvlPrepareForRootCrashdump(1u);
    if ( v34 )
    {
      v66 = 9LL;
    }
    else
    {
      IoSaveBugCheckProgress(2);
      KiInvokeBugCheckEntryCallbacks(1u, 0LL, 0LL);
      KiInvokeBugCheckEntryCallbacks(8u, 0LL, 0LL);
      v66 = 9LL;
      KiInvokeBugCheckEntryCallbacks(9u, 0LL, 0LL);
      IoSaveBugCheckProgress(5);
      KiInvokeBugCheckAddTriageDumpDataCallbacks();
    }
    if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger )
    {
      KdEnableDebuggerWithLock(0);
    }
    v67 = CurrentPrcb->Context;
    v68 = v94;
    do
    {
      *(_OWORD *)&v67->P1Home = *v68;
      *(_OWORD *)&v67->P3Home = v68[1];
      *(_OWORD *)&v67->P5Home = v68[2];
      *(_OWORD *)&v67->ContextFlags = v68[3];
      *(_OWORD *)&v67->SegGs = v68[4];
      *(_OWORD *)&v67->Dr1 = v68[5];
      *(_OWORD *)&v67->Dr3 = v68[6];
      v67 = (_CONTEXT *)((char *)v67 + 128);
      v69 = v68[7];
      v68 += 8;
      *(_OWORD *)&v67[-1].LastExceptionToRip = v69;
      --v66;
    }
    while ( v66 );
    *(_OWORD *)&v67->P1Home = *v68;
    *(_OWORD *)&v67->P3Home = v68[1];
    *(_OWORD *)&v67->P5Home = v68[2];
    *(_OWORD *)&v67->ContextFlags = v68[3];
    *(_OWORD *)&v67->SegGs = v68[4];
    if ( v41 )
    {
      KdDecodeDataBlock();
      qword_140F238B0 = (__int64)v88;
      byte_140F238C0 = v72;
      qword_140F238B8 = (__int64)v76;
      KiCrashDumpContext = (__int64)v94;
      qword_140F238A8 = (__int64)v56;
      byte_140F238C1 = v34;
      KiBugCheckWriteCrashDump((__int64)&KiCrashDumpContext);
    }
    goto LABEL_215;
  }
  if ( (_DWORD)v89 != (unsigned int)KiBugCheckActive >> 4 )
  {
    KiYieldWaitForDebugger();
  }
  if ( KiHypervisorInitiatedCrashDump || (v60 = ((unsigned int)KiBugCheckActive >> 2) & 3, v60 >= 2) )
  {
    DbgPrintEx(5u, 1u, "Initiating HalHaltSystem()!\n");
    while ( 1 )
    {
      guard_dispatch_icall_no_overrides(v62);
    }
  }
  DbgPrintEx(
    5u,
    2u,
    "DoubleFault detected!  CurrentProcessor: 0x%x, PreviousState: { BugCheckState: 0x%08lx, RecursionCount: 0x%08lx, Bug"
    "CheckOwner: 0x%08lx }\n",
    (_DWORD)v89,
    KiBugCheckActive & 3,
    ((unsigned int)KiBugCheckActive >> 2) & 3,
    (unsigned int)KiBugCheckActive >> 4);
  IoSetBugCheckProgressFlag(0x20000);
  _InterlockedAdd(&KiBugCheckActive, 4u);
  if ( v60 )
  {
    DbgPrintEx(5u, 1u, "Initiating KiBugCheckDebugBreak(DBG_STATUS_BUGCHECK_SECOND)\n");
    KiBugCheckDebugBreak(4u);
  }
  else
  {
    KiCrashDumpContext = (__int64)v94;
    qword_140F238B8 = (__int64)v76;
    qword_140F238B0 = (__int64)v88;
    byte_140F238C0 = v72;
    qword_140F238A8 = (__int64)v56;
    byte_140F238C1 = v34;
    IoRetryAsMiniDump(
      KiBugCheckData[0],
      qword_140F47928,
      (_QWORD *)xmmword_140F47930,
      *((__int64 *)&xmmword_140F47930 + 1),
      qword_140F47940,
      v94,
      v56,
      v88,
      v72,
      v76);
  }
  v61 = v74;
LABEL_215:
  HvlResumeFromRootCrashdump(0);
  IoSaveBugCheckProgress(99);
  if ( !v34 )
  {
    KiScanBugCheckCallbackList();
  }
  guard_dispatch_icall_no_overrides(v70);
  IoSaveBugCheckProgress(4);
  if ( v77 )
  {
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    KiBugcheckUnloadDebugSymbols();
    guard_dispatch_icall_no_overrides(0LL);
    if ( PoPowerDownActionInProgress && !PoPowerResetActionInProgress
      || PoModernStandbyActionInProgress
      || v81
      || (v71 = 3, !v61) )
    {
      v71 = 1;
    }
    HalReturnToFirmware(v71);
  }
  KiBugCheckDebugBreak(4u);
}
