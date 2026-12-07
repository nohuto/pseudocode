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
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // edx
  unsigned __int8 CurrentIrql; // cl
  signed __int32 v14; // eax
  unsigned int v15; // edx
  signed __int32 v16; // ecx
  unsigned __int8 v17; // si
  bool v18; // bl
  signed __int32 v19; // eax
  __int64 v20; // rdx
  signed __int32 v21; // ecx
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rdi
  char *v25; // rbx
  unsigned __int8 v26; // r14
  signed __int64 v27; // rsi
  unsigned __int64 v28; // rdi
  struct _KTHREAD *v29; // rax
  unsigned __int64 v31; // rcx
  const void *v32; // rdx
  size_t v33; // r8
  struct _KPRCB *CurrentPrcb; // r14
  __int64 ExtendedSupervisorState; // rcx
  unsigned int v36; // ebx
  char v37; // si
  _CONTEXT *Context; // rax
  _OWORD *v39; // rcx
  __int64 v40; // rdx
  __int128 v41; // xmm1
  _QWORD *v42; // rdi
  bool v43; // bl
  bool v44; // r15
  PVOID v45; // rax
  _QWORD *v46; // rax
  __int64 *v47; // rcx
  signed __int64 v48; // rdi
  PVOID v49; // rax
  PVOID v50; // rax
  _QWORD *UnloadedDriver; // rax
  bool v52; // zf
  struct _KTHREAD *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  int v57; // r9d
  __int64 v58; // rcx
  _KTHREAD *v59; // r12
  int IsEmptyAffinity; // eax
  unsigned __int8 v61; // bl
  unsigned __int8 v62; // cl
  unsigned int v63; // ebx
  bool v64; // di
  __int64 v65; // rcx
  char v66; // cl
  char v67; // al
  char v68; // cl
  __int64 v69; // rbx
  _CONTEXT *v70; // rax
  _OWORD *v71; // rcx
  __int128 v72; // xmm1
  __int64 v73; // rcx
  int v74; // ecx
  char v75; // [rsp+54h] [rbp-ACh]
  char v76; // [rsp+58h] [rbp-A8h]
  bool v77; // [rsp+59h] [rbp-A7h]
  _BYTE v78[6]; // [rsp+5Ah] [rbp-A6h] BYREF
  _QWORD *v79; // [rsp+60h] [rbp-A0h]
  bool v80; // [rsp+68h] [rbp-98h]
  PCSTR v81; // [rsp+70h] [rbp-90h]
  char v82; // [rsp+78h] [rbp-88h]
  unsigned __int8 v83; // [rsp+79h] [rbp-87h]
  char v84; // [rsp+7Ah] [rbp-86h]
  unsigned int v85; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v86; // [rsp+88h] [rbp-78h] BYREF
  int v87; // [rsp+90h] [rbp-70h]
  PVOID *v88; // [rsp+98h] [rbp-68h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+A0h] [rbp-60h]
  unsigned int v90; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall *v91)(); // [rsp+B0h] [rbp-50h]
  const CHAR *v92; // [rsp+B8h] [rbp-48h]
  _BYTE *v93; // [rsp+C0h] [rbp-40h] BYREF
  void *Src; // [rsp+C8h] [rbp-38h] BYREF
  PCSTR Format; // [rsp+D0h] [rbp-30h]
  struct _KAFFINITY_EX v96; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v97[154]; // [rsp+1F0h] [rbp+F0h] BYREF
  char pszDest[192]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v6 = a3;
  v7 = a5;
  v92 = a3;
  v85 = a1;
  v79 = a6;
  memset_0(&v96, 0, sizeof(v96));
  v77 = 1;
  pszDest[0] = 0;
  CurrentThread = KeGetCurrentThread();
  v91 = KiBugCheckProgress;
  v80 = IopAutoReboot != 0;
  v88 = 0LL;
  v78[0] = 0;
  v86 = 0LL;
  v75 = 0;
  v82 = 0;
  v84 = 0;
  Format = 0LL;
  v81 = 0LL;
  v83 = 0;
  v87 = 0;
  if ( !_InterlockedExchange(&KiBugCheckDataInitialized, 1) )
  {
    v11 = v85;
    if ( v85 == -1073741103 )
    {
      v11 = 195LL;
      v85 = 195;
    }
    KiBugCheckData[0] = v11;
    qword_140F47928 = (__int64)a2;
    *(_QWORD *)&xmmword_140F47930 = v6;
    *((_QWORD *)&xmmword_140F47930 + 1) = a4;
    qword_140F47940 = (__int64)a5;
  }
  IoNotifyDumpEx(4, v10, 0LL);
  if ( (HvlpFlags & 2) != 0 )
  {
    HvlNotifyRootCrashdump(4);
  }
  v93 = 0LL;
  Src = 0LL;
  v90 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
    }
  }
  if ( KeGetCurrentThread()->InitialStack )
  {
    v18 = KeQueryCurrentStackInformation(&v90, (char **)&Src, (unsigned __int64 *)&v93);
    v19 = KiBugCheckActive;
    v20 = (16 * KeGetCurrentPrcb()->Number) | 3;
    do
    {
      if ( (v19 & 3) == 3 )
      {
        v17 = 0;
        v76 = 0;
        goto LABEL_41;
      }
      v21 = v19;
      v19 = _InterlockedCompareExchange(&KiBugCheckActive, v20, v19);
    }
    while ( v19 != v21 );
    IoNotifyDumpEx(6, v20, 0LL);
    if ( v18 )
    {
      if ( v90 > 9 || (v23 = 929, !_bittest(&v23, v90)) )
      {
        v24 = 147456LL;
        v25 = (char *)Src;
        v26 = 1;
        if ( (unsigned __int64)(v93 - (_BYTE *)Src) > 0x24000 || (v24 = v93 - (_BYTE *)Src, v93 != Src) )
        {
          v27 = &KiPreBugcheckStackSaveArea - (_UNKNOWN *)Src;
          v28 = ((unsigned __int64)(v24 - 1) >> 12) + 1;
          do
          {
            if ( MmIsAddressValidEx((__int64)v25, 0LL) )
            {
              memmove(&v25[v27], v25, 0x1000uLL);
            }
            else
            {
              v26 = 0;
            }
            v25 += 4096;
            --v28;
          }
          while ( v28 );
        }
        IoNotifyDumpEx(7, v22, v26);
        v6 = v92;
      }
    }
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v29 = KeGetCurrentThread();
      __asm { rdsspq  r8 }
      v31 = (v29->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096;
      if ( _R8 > v31 && (void *)_R8 < (char *)v29->KernelShadowStackBase - 4096 )
      {
        v32 = (const void *)(_R8 - 256);
        if ( _R8 - 256 < v31 )
        {
          v32 = (const void *)((v29->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096);
        }
        v33 = _R8 - (_QWORD)v32;
        if ( v33 > 0x100 )
        {
          v33 = 256LL;
        }
        memmove(&unk_140FC90C0, v32, v33);
      }
    }
    v17 = 1;
    v76 = 1;
  }
  else
  {
    v14 = KiBugCheckActive;
    v15 = (16 * KeGetCurrentPrcb()->Number) | 3;
    while ( (v14 & 3) != 3 )
    {
      v16 = v14;
      v14 = _InterlockedCompareExchange(&KiBugCheckActive, v15, v14);
      if ( v14 == v16 )
      {
        v76 = 1;
        goto LABEL_16;
      }
    }
    v76 = 0;
LABEL_16:
    v17 = v76;
  }
LABEL_41:
  DbgPrintEx(5u, 2u, "KeBugCheck2(): KiSavePreBugcheckStack() -> ActiveBugCheck: 0x%02x\n", v17);
  if ( v17 && KiRecoveryCallbackCount <= 0 )
  {
    KiBugcheckOwnerKeepsOthersFrozen = 1;
  }
  if ( KeSmapEnabled )
  {
    __asm { stac }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
  LODWORD(v92) = CurrentPrcb->Number;
  KeSaveSupervisorState(ExtendedSupervisorState, KeEnabledSupervisorXStateFeatures | 0x100);
  v36 = v85;
  if ( !BugCheckParameter4 )
  {
    goto LABEL_47;
  }
  if ( PopSimulateHiberBugcheck )
  {
    PoPowerDownActionInProgress = 0;
  }
  if ( *(_BYTE *)(BugCheckParameter4 + 2) )
  {
    if ( v17 )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "A bugcheck occurred during the late stages of hibernate suspend or resume.\n"
        "Due to verification temporarily enabled by Po during this time,\n"
        "regular bugcheck processing may not work.\n"
        "\n");
      if ( v85 == 10 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "Memory was accessed during this time that was not properly marked\n"
          "for the boot phase of hibernate! Check the callstack and parameters\n"
          "to find the pages that need to be marked.\n"
          "\n");
      }
      v36 = v85;
    }
    v91 = 0LL;
    v37 = 1;
  }
  else
  {
LABEL_47:
    v37 = 0;
  }
  Context = CurrentPrcb->Context;
  v39 = v97;
  v40 = 9LL;
  do
  {
    *v39 = *(_OWORD *)&Context->P1Home;
    v39[1] = *(_OWORD *)&Context->P3Home;
    v39[2] = *(_OWORD *)&Context->P5Home;
    v39[3] = *(_OWORD *)&Context->ContextFlags;
    v39[4] = *(_OWORD *)&Context->SegGs;
    v39[5] = *(_OWORD *)&Context->Dr1;
    v39[6] = *(_OWORD *)&Context->Dr3;
    v39 += 8;
    v41 = *(_OWORD *)&Context->Dr7;
    Context = (_CONTEXT *)((char *)Context + 128);
    *(v39 - 1) = v41;
    --v40;
  }
  while ( v40 );
  *v39 = *(_OWORD *)&Context->P1Home;
  v39[1] = *(_OWORD *)&Context->P3Home;
  v39[2] = *(_OWORD *)&Context->P5Home;
  v39[3] = *(_OWORD *)&Context->ContextFlags;
  v39[4] = *(_OWORD *)&Context->SegGs;
  if ( !v76 )
  {
    v44 = 1;
    v59 = CurrentThread;
    v61 = v83;
    goto LABEL_173;
  }
  if ( ViVerifierEnabled )
  {
    VfNotifyVerifierOfEvent(2);
    v36 = v85;
  }
  if ( v36 == 229 )
  {
    KiScanBugCheckCallbackList();
    guard_dispatch_icall_no_overrides(0LL);
    HalReturnToFirmware(3);
  }
  if ( v36 > 0xD1 )
  {
    switch ( v36 )
    {
      case 0xD8u:
        *(_QWORD *)&KiBugCheckDriver = a2 + 88;
        goto LABEL_75;
      case 0xE6u:
        if ( (_DWORD)a2 == 39 )
        {
          IoAddTriageDumpDataBlock((__int64)v6, (PVOID)8);
        }
        goto LABEL_75;
      case 0xEAu:
        *(_QWORD *)&KiBugCheckDriver = a4;
        goto LABEL_75;
      case 0xEFu:
        v43 = 1;
        break;
      case 0xFCu:
        goto LABEL_134;
      case 0x139u:
        v43 = 0;
        if ( v79 )
        {
          v42 = v79;
          v86 = v79[45];
          goto LABEL_77;
        }
        if ( a2 == (char *)10 )
        {
          v6 = a5;
        }
        v86 = (unsigned __int64)v6;
        goto LABEL_127;
      case 0x13Du:
        v87 = 8;
        goto LABEL_75;
      case 0x14Fu:
        if ( (unsigned __int64)v6 < 0x100 && a5 )
        {
          v53 = CurrentThread;
          if ( *((_QWORD *)a5 + 1) )
          {
            v53 = (struct _KTHREAD *)*((_QWORD *)a5 + 1);
          }
          CurrentThread = v53;
        }
        v43 = (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0;
        break;
      case 0x1C8u:
        v84 = 1;
        goto LABEL_75;
      default:
LABEL_116:
        v42 = v79;
        v52 = v79 == 0LL;
        goto LABEL_117;
    }
    v75 = v43;
LABEL_127:
    v42 = v79;
    goto LABEL_77;
  }
  switch ( v36 )
  {
    case 0xD1u:
    case 0xAu:
      v86 = (unsigned __int64)a5;
      if ( (unsigned __int64)a5 >= ExPoolCodeStart && (unsigned __int64)a5 < ExPoolCodeEnd )
      {
        KiBugCheckData[0] = 197LL;
        goto LABEL_75;
      }
      v49 = KiPcToFileHeader((unsigned __int64)a5, &v88, 0, v78);
      if ( v78[0] != 1 )
      {
        v42 = v79;
        v43 = 0;
        v44 = 1;
        KiBugCheckData[0] = 209LL;
        if ( v49 )
        {
          KiBugCheckDriverOffset = (_DWORD)a5 - (_DWORD)v49;
          *(_QWORD *)&KiBugCheckDriver = v88 + 11;
        }
        goto LABEL_78;
      }
      KiBugCheckDriverOffset = (_DWORD)a5 - (_DWORD)v49;
      *(_QWORD *)&KiBugCheckDriver = v88 + 11;
      v50 = KiPcToFileHeader((unsigned __int64)a2, &v88, 1, v78);
      if ( v50 )
      {
        KiBugCheckData[0] = 211LL;
        KiBugCheckDriverOffset = (_DWORD)a2 - (_DWORD)v50;
        *(_QWORD *)&KiBugCheckDriver = v88 + 11;
        goto LABEL_75;
      }
      UnloadedDriver = MmLocateUnloadedDriver((unsigned __int64)a2);
      v42 = v79;
      v43 = 0;
      v7 = v81;
      if ( UnloadedDriver )
      {
        KiBugCheckDriverOffset = (_DWORD)a2 - *((_DWORD *)UnloadedDriver + 4);
        *(_QWORD *)&KiBugCheckDriver = UnloadedDriver;
        KiBugCheckData[0] = 212LL;
      }
LABEL_95:
      v44 = 1;
      goto LABEL_79;
    case 0x3Bu:
      v86 = (unsigned __int64)a5;
      goto LABEL_75;
    case 0x4Cu:
      v43 = 1;
      v47 = &qword_140F47928;
      v75 = 1;
      v82 = 1;
      KiBugCheckData[0] = (unsigned int)a2;
      v48 = v6 - (const CHAR *)&qword_140F47928;
      Format = a4;
      do
      {
        *v47 = *(__int64 *)((char *)v47 + v48);
        ++v47;
      }
      while ( (__int64)v47 < (__int64)&KiNmiCallbackListHead );
      v42 = v79;
      goto LABEL_95;
    case 0x50u:
      v42 = v79;
      if ( !v79 )
      {
        if ( !a4 || ((unsigned __int8)a4 & 3) != 0 )
        {
          goto LABEL_90;
        }
        v42 = a4;
      }
      v86 = v42[45];
      *((_QWORD *)&xmmword_140F47930 + 1) = v86;
      v45 = KiPcToFileHeader(v86, &v88, 0, v78);
      v79 = v42;
      if ( v45 )
      {
        goto LABEL_76;
      }
LABEL_90:
      v46 = MmLocateUnloadedDriver((unsigned __int64)a2);
      if ( v46 )
      {
        KiBugCheckDriverOffset = (_DWORD)a2 - *((_DWORD *)v46 + 4);
        *(_QWORD *)&KiBugCheckDriver = v46;
        KiBugCheckData[0] = 206LL;
      }
      goto LABEL_76;
    case 0x7Bu:
      v42 = v79;
      v43 = 0;
      v77 = ((unsigned __int8)a4 & 1) == 0;
      v44 = ((unsigned __int8)a4 & 2) == 0;
      goto LABEL_78;
    case 0x8Eu:
      goto LABEL_134;
  }
  if ( v36 != 160 )
  {
    if ( v36 != 190 )
    {
      if ( v36 == 203 )
      {
        v86 = (unsigned __int64)a2;
LABEL_75:
        v42 = v79;
        goto LABEL_76;
      }
      goto LABEL_116;
    }
LABEL_134:
    v42 = v79;
    if ( !v79 )
    {
      if ( !a4 || ((unsigned __int8)a4 & 3) != 0 )
      {
        goto LABEL_76;
      }
      v42 = a4;
      v79 = a4;
    }
    v52 = v36 == 142;
LABEL_117:
    if ( !v52 )
    {
      v86 = v42[45];
    }
    goto LABEL_76;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    goto LABEL_75;
  }
  v42 = v79;
  if ( (unsigned __int64)(a2 - 240) <= 1 )
  {
    v43 = 1;
    v75 = 1;
    goto LABEL_77;
  }
LABEL_76:
  v43 = 0;
LABEL_77:
  v44 = 1;
LABEL_78:
  v7 = v81;
LABEL_79:
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    KiBugCheckUnicodeToAnsi(*(unsigned __int16 **)&KiBugCheckDriver, pszDest);
  }
  else if ( v86 )
  {
    KiDumpParameterImages(pszDest, (const void **)&v86, 1u, 1);
  }
  if ( !(_DWORD)WheapHighIrqlLogSelHandler )
  {
    WheapSelLogSetNtSchedulerAvailabilityNoLock();
    if ( IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
    {
      IpmiLibAddSelBugcheckRecord(v55, v54, v56, v57);
    }
  }
  v58 = KiBugCheckData[0];
  BugCheckProgressEfiSafeToCall = LODWORD(KiBugCheckData[0]) != 265;
  if ( v44 )
  {
    KiCollectTriageDumpDataBlocks(KiBugCheckData[0], v37);
  }
  v59 = CurrentThread;
  if ( v80 && (PartialDumpControl & 4) != 0 )
  {
    qword_140F238A8 = (__int64)CurrentThread;
    KiCrashDumpContext = (__int64)v97;
    qword_140F238B0 = (__int64)v91;
    qword_140F238B8 = (__int64)v42;
    byte_140F238C0 = v43;
    byte_140F238C1 = v37;
    KiAttemptBugcheckRecovery();
  }
  KiBugcheckOwnerKeepsOthersFrozen = 1;
  guard_dispatch_icall_no_overrides(v58);
  HvlEnlightenments &= 0x2000u;
  IoSaveBugCheckProgress(96);
  IsEmptyAffinity = KeIsEmptyAffinityEx(KiNmiInProgress);
  guard_dispatch_icall_no_overrides(IsEmptyAffinity == 0);
  KiFilterBugCheckInfo(&v85, (__int64)KiBugCheckData);
  v61 = !CrashdmpDumpBlock || !v44;
  HvlLogGuestCrashInformation(
    KiBugCheckData[0],
    qword_140F47928,
    xmmword_140F47930,
    *((unsigned __int64 *)&xmmword_140F47930 + 1),
    qword_140F47940,
    v61);
  if ( !KdPitchDebugger )
  {
    qword_140E01088 = (__int64)v97;
  }
  if ( KiBugCheckShouldEnterPostBugCheckDebugger(v85, 0LL) )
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
      if ( v82 )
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
LABEL_173:
  _disable();
  v62 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v62, 15);
  }
  if ( v76 )
  {
    goto LABEL_188;
  }
  if ( KiHandleMultipleBugchecksDuringRecovery(KiBugCheckActive) )
  {
    KiBugcheckOwnerKeepsOthersFrozen = 1;
LABEL_188:
    if ( (unsigned int)KeNumberProcessors_0 > 1 && !KiHypervisorInitiatedCrashDump )
    {
      KiSetDebuggerOwner((__int64)CurrentPrcb);
      *(_QWORD *)&v96.Count = 2097153LL;
      memset_0(&v96.8, 0, sizeof(v96.8));
      KiCopyAffinityEx(&v96, v96.Size, &KeActiveProcessors);
      KeRemoveProcessorAffinityEx(&v96.Count, CurrentPrcb->Number);
      KiSendFreeze(&v96, 0);
      KeStallExecutionProcessor(0xF4240u);
    }
    IoSaveInitialBugCheckProgress(KiBugCheckData[0], qword_140F47928);
    IoSaveBugCheckProgress(1);
    KiBugCheckProgressCpusFrozen(v61);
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
    if ( v37 )
    {
      v64 = v77;
    }
    else
    {
      v66 = v87;
      if ( v61 )
      {
        v66 = v87 | 4;
      }
      v67 = v66 | 2;
      v64 = v77;
      if ( v80 )
      {
        v67 = v66;
      }
      v68 = v67 | 1;
      if ( v77 )
      {
        v68 = v67;
      }
      KiDisplayBlueScreen(v68);
    }
    HvlPrepareForRootCrashdump(1u);
    if ( v37 )
    {
      v69 = 9LL;
    }
    else
    {
      IoSaveBugCheckProgress(2);
      KiInvokeBugCheckEntryCallbacks(1u, 0LL, 0LL);
      KiInvokeBugCheckEntryCallbacks(8u, 0LL, 0LL);
      v69 = 9LL;
      KiInvokeBugCheckEntryCallbacks(9u, 0LL, 0LL);
      IoSaveBugCheckProgress(5);
      KiInvokeBugCheckAddTriageDumpDataCallbacks();
    }
    if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger )
    {
      KdEnableDebuggerWithLock(0);
    }
    v70 = CurrentPrcb->Context;
    v71 = v97;
    do
    {
      *(_OWORD *)&v70->P1Home = *v71;
      *(_OWORD *)&v70->P3Home = v71[1];
      *(_OWORD *)&v70->P5Home = v71[2];
      *(_OWORD *)&v70->ContextFlags = v71[3];
      *(_OWORD *)&v70->SegGs = v71[4];
      *(_OWORD *)&v70->Dr1 = v71[5];
      *(_OWORD *)&v70->Dr3 = v71[6];
      v70 = (_CONTEXT *)((char *)v70 + 128);
      v72 = v71[7];
      v71 += 8;
      *(_OWORD *)&v70[-1].LastExceptionToRip = v72;
      --v69;
    }
    while ( v69 );
    *(_OWORD *)&v70->P1Home = *v71;
    *(_OWORD *)&v70->P3Home = v71[1];
    *(_OWORD *)&v70->P5Home = v71[2];
    *(_OWORD *)&v70->ContextFlags = v71[3];
    *(_OWORD *)&v70->SegGs = v71[4];
    if ( v44 )
    {
      KdDecodeDataBlock();
      qword_140F238B0 = (__int64)v91;
      byte_140F238C0 = v75;
      qword_140F238B8 = (__int64)v79;
      KiCrashDumpContext = (__int64)v97;
      qword_140F238A8 = (__int64)v59;
      byte_140F238C1 = v37;
      KiBugCheckWriteCrashDump((__int64)&KiCrashDumpContext);
    }
    goto LABEL_216;
  }
  if ( (_DWORD)v92 != (unsigned int)KiBugCheckActive >> 4 )
  {
    KiYieldWaitForDebugger();
  }
  if ( KiHypervisorInitiatedCrashDump || (v63 = ((unsigned int)KiBugCheckActive >> 2) & 3, v63 >= 2) )
  {
    DbgPrintEx(5u, 1u, "Initiating HalHaltSystem()!\n");
    while ( 1 )
    {
      guard_dispatch_icall_no_overrides(v65);
    }
  }
  DbgPrintEx(
    5u,
    2u,
    "DoubleFault detected!  CurrentProcessor: 0x%x, PreviousState: { BugCheckState: 0x%08lx, RecursionCount: 0x%08lx, Bug"
    "CheckOwner: 0x%08lx }\n",
    (_DWORD)v92,
    KiBugCheckActive & 3,
    ((unsigned int)KiBugCheckActive >> 2) & 3,
    (unsigned int)KiBugCheckActive >> 4);
  IoSetBugCheckProgressFlag(0x20000);
  _InterlockedAdd(&KiBugCheckActive, 4u);
  if ( v63 )
  {
    DbgPrintEx(5u, 1u, "Initiating KiBugCheckDebugBreak(DBG_STATUS_BUGCHECK_SECOND)\n");
    KiBugCheckDebugBreak(4u);
  }
  else
  {
    KiCrashDumpContext = (__int64)v97;
    qword_140F238B8 = (__int64)v79;
    qword_140F238B0 = (__int64)v91;
    byte_140F238C0 = v75;
    qword_140F238A8 = (__int64)v59;
    byte_140F238C1 = v37;
    IoRetryAsMiniDump(
      KiBugCheckData[0],
      qword_140F47928,
      (_QWORD *)xmmword_140F47930,
      *((__int64 *)&xmmword_140F47930 + 1),
      qword_140F47940,
      v97,
      v59,
      v91,
      v75,
      v79);
  }
  v64 = v77;
LABEL_216:
  HvlResumeFromRootCrashdump(0);
  IoSaveBugCheckProgress(99);
  if ( !v37 )
  {
    KiScanBugCheckCallbackList();
  }
  guard_dispatch_icall_no_overrides(v73);
  IoSaveBugCheckProgress(4);
  if ( v80 )
  {
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    KiBugcheckUnloadDebugSymbols();
    guard_dispatch_icall_no_overrides(0LL);
    if ( PoPowerDownActionInProgress && !PoPowerResetActionInProgress
      || PoModernStandbyActionInProgress
      || v84
      || (v74 = 3, !v64) )
    {
      v74 = 1;
    }
    HalReturnToFirmware(v74);
  }
  KiBugCheckDebugBreak(4u);
}
