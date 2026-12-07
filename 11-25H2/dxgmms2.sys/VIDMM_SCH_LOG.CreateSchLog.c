/*
 * XREFs of ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 * Callers:
 *     VidSchiCreateNativeFenceLog
 *     VidSchiCreateNodeSchedulingLog
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?GetVaAllocator@VIDMM_SCH_LOG@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RegisterSchLog@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_SCH_LOG@@@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_SCH_LOG::CreateSchLog(
        VIDMM_GLOBAL *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        VIDMM_PROCESS *a7,
        int a8)
{
  ULONG_PTR v10; // r13
  char *v11; // rsi
  PULONG_PTR v12; // r15
  char v13; // r12
  __int64 v14; // r14
  char *v15; // rax
  VIDMM_PROCESS *v16; // rcx
  int Section; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  _MDL *Mdl; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  int LogicalMemory; // eax
  __int64 v26; // r8
  struct _KTHREAD **VaAllocator; // r12
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  struct VIDMM_MAPPED_VA_RANGE *v32; // rax
  unsigned __int64 LogicalAddress; // rax
  ULONG_PTR Flags; // [rsp+20h] [rbp-128h]
  __int64 v36; // [rsp+28h] [rbp-120h]
  ULONG_PTR v37; // [rsp+88h] [rbp-C0h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+90h] [rbp-B8h] BYREF
  ULONG_PTR ViewSize; // [rsp+98h] [rbp-B0h] BYREF
  PULONG_PTR v40; // [rsp+A0h] [rbp-A8h]
  _QWORD v41[19]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int64 v43; // [rsp+160h] [rbp+18h] BYREF
  _QWORD *v44; // [rsp+168h] [rbp+20h]

  v44 = a4;
  v10 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  SectionOffset.QuadPart = 0LL;
  memset(v41, 0, 0x58uLL);
  v11 = 0LL;
  v40 = (PULONG_PTR)(*(_QWORD *)a1 + 136LL);
  v12 = v40;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v40, 0);
  v40[1] = (unsigned __int64)KeGetCurrentThread();
  v13 = 1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 212LL) != 1 )
  {
    goto LABEL_2;
  }
  v15 = (char *)operator new(0x68uLL, 0x65356956u, POOL_FLAG_PAGED);
  v11 = v15;
  if ( v15 )
  {
    *(_QWORD *)v15 = 0LL;
    *(_OWORD *)(v15 + 8) = 0LL;
    *((_DWORD *)v15 + 6) = 0;
    *((_QWORD *)v15 + 4) = 0LL;
    *((_QWORD *)v15 + 5) = 0LL;
    *((_QWORD *)v15 + 6) = 0LL;
    *((_QWORD *)v15 + 7) = 0LL;
    *((_QWORD *)v15 + 8) = 0LL;
    *((_QWORD *)v15 + 9) = 0LL;
    *((_QWORD *)v15 + 10) = 0LL;
    *((_WORD *)v15 + 44) = 0;
    *((_DWORD *)v15 + 23) = 0;
    *((_QWORD *)v15 + 12) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
  {
    goto LABEL_2;
  }
  *(_QWORD *)v11 = a1;
  *((_DWORD *)v11 + 6) = a2;
  *((_QWORD *)v11 + 4) = v10;
  *((_DWORD *)v11 + 23) = a8;
  v16 = a7;
  if ( !a7 )
  {
    v16 = g_pVidMmSystemProcess;
  }
  *((_QWORD *)v11 + 12) = v16;
  v37 = v10;
  LODWORD(v36) = 0x8000000;
  LODWORD(Flags) = 4;
  Section = MmCreateSection((__int64)(v11 + 40), 0LL, 0LL, (__int64)&v37, Flags, v36, 0LL, 0LL);
  v14 = Section;
  if ( Section < 0 )
  {
    _InterlockedIncrement(&dword_1400827F0);
    WdLogSingleEntry1(6LL, Section);
    WdLogGlobalForLineNumber = 115;
    DxgkLogInternalTriageEvent(
      v18,
      262145LL,
      v19,
      (__int64)L"Failed to create section for VidMm scheduler log, Status=0x%.8x",
      v14,
      0LL,
      0LL,
      0LL);
    goto LABEL_33;
  }
  ViewSize = v10;
  LODWORD(v14) = MmMapViewInSystemSpaceEx(*((PVOID *)v11 + 5), (PVOID *)v11 + 6, &ViewSize, &SectionOffset, 0LL);
  if ( (int)v14 < 0 )
  {
    _InterlockedIncrement(&dword_140082780);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 130;
    DxgkLogInternalTriageEvent(
      v20,
      262145LL,
      v21,
      (__int64)L"Failed to map view of section for VidMm scheduler log",
      130LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_33;
  }
  Mdl = VidMmiAllocateMdl(*((_QWORD *)v11 + 6), v10);
  *((_QWORD *)v11 + 9) = Mdl;
  if ( !Mdl )
  {
    _InterlockedIncrement(&dword_1400827F4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 139;
    DxgkLogInternalTriageEvent(
      v23,
      262145LL,
      v24,
      (__int64)L"Failed to allocate Mdl for VidMm scheduler log",
      139LL,
      0LL,
      0LL,
      0LL);
LABEL_2:
    LODWORD(v14) = -1073741801;
    goto LABEL_33;
  }
  MmProbeAndLockPages(Mdl, 0, IoModifyAccess);
  v11[88] = 1;
  LogicalMemory = SysMmAllocateLogicalMemory(
                    *(struct SYSMM_ADAPTER **)(*((_QWORD *)a1 + 3) + 224LL),
                    *((_QWORD *)v11 + 4),
                    v11,
                    (void **)v11 + 10);
  LODWORD(v14) = LogicalMemory;
  if ( LogicalMemory < 0 )
  {
    WdLogSingleEntry1(3LL, LogicalMemory);
    WdLogGlobalForLineNumber = 164;
LABEL_18:
    v13 = 1;
    goto LABEL_33;
  }
  VaAllocator = (struct _KTHREAD **)VIDMM_SCH_LOG::GetVaAllocator((VIDMM_GLOBAL **)v11);
  if ( VaAllocator )
  {
    v43 = 0LL;
    v28 = 0LL;
    if ( a8 )
    {
      v30 = *((_QWORD *)a1 + 3);
      v29 = *(_QWORD *)(v30 + 3000);
      v28 = *(_QWORD *)(v30 + 3008);
    }
    else
    {
      v29 = *((_QWORD *)a1 + 5122);
    }
    LODWORD(v14) = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                     VaAllocator,
                     v10,
                     v26,
                     v29,
                     v28,
                     0x1000u,
                     &v43);
    if ( (int)v14 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 201;
      goto LABEL_18;
    }
    v31 = v43;
    *((_QWORD *)v11 + 7) = v43;
    v32 = CVirtualAddressAllocator::MapVirtualAddressRange(
            (CVirtualAddressAllocator *)VaAllocator,
            v11,
            0LL,
            7,
            v10,
            v31,
            0LL,
            0LL,
            0x1000u,
            (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
            0LL,
            a2,
            0LL,
            0,
            0);
    if ( !v32 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 222;
      LODWORD(v14) = -1073741823;
      goto LABEL_18;
    }
    *((_QWORD *)v11 + 8) = v32;
    LODWORD(v41[0]) = 113;
    v41[6] = v32;
    v41[5] = VaAllocator;
    HIDWORD(v41[0]) = a2;
    LogicalAddress = SysMmGetLogicalAddress(*((void *const *)v11 + 10));
    VidMmiInitializeAdlForPfnArray(
      (struct _DXGK_ADL *)&v41[7],
      (const unsigned __int64 *)(*((_QWORD *)v11 + 9) + 48LL),
      *(_DWORD *)(*((_QWORD *)v11 + 9) + 40LL) >> 12,
      LogicalAddress);
    LODWORD(v14) = VIDMM_GLOBAL::QueueSystemCommandAndWait(a1, (struct _VIDMM_SYSTEM_COMMAND *)v41, 1);
    if ( (int)v14 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 241;
      goto LABEL_18;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 171;
  }
  v12[1] = 0LL;
  ExReleasePushLockExclusiveEx(v12, 0);
  KeLeaveCriticalRegion();
  v13 = 0;
  LODWORD(v14) = VIDMM_GLOBAL::RegisterSchLog(a1, (struct VIDMM_SCH_LOG *)v11);
  if ( (int)v14 >= 0 )
  {
    VIDMM_PROCESS::OpenAdapter(*((struct _KTHREAD ***)v11 + 12), a1);
    v11[89] = 1;
    *v44 = v11;
    *a5 = *((_QWORD *)v11 + 6);
    *a6 = *((_QWORD *)v11 + 7);
    return (unsigned int)v14;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 253;
LABEL_33:
  if ( v11 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'((VIDMM_SCH_LOG *)v11);
  }
  *v44 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  if ( v13 )
  {
    v12[1] = 0LL;
    ExReleasePushLockExclusiveEx(v12, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v14;
}
