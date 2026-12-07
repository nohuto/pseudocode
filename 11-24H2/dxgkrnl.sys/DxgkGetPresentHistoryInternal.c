/*
 * XREFs of DxgkGetPresentHistoryInternal
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     DxgkCleanupPresentHistoryInternal
 *     DxgkGetPresentHistory
 * Callees:
 *     ??0CIFlipPresentHistoryTokenFlipManager@@QEAA@PEBU_D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN@@@Z
 *     ??0CIFlipPresentHistoryTokenRedirectedFlip@@QEAA@PEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CIFlipPresentHistoryTokenRedirectedFlip@@UEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCompSurfLuid@CIFlipPresentHistoryTokenFlipManager@@UEBAAEBU_LUID@@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetIndependentFlipReleaseCount@CIFlipPresentHistoryTokenFlipManager@@UEBAIXZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReadPresentHistory@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJEPEAIPEAUPRESENTHISTORYBUFFERENTRY@@PEAUPRESENTHISTORYBITS@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RetirePresentHistory@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJI@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SetIndependentFlipReleaseCount@CIFlipPresentHistoryTokenFlipManager@@UEAAXI@Z
 *     ?SetIndependentFlipReleaseCount@CIFlipPresentHistoryTokenRedirectedFlip@@UEAAXI@Z
 *     ?SetIndependentFlipRequestDwmConfirm@CIFlipPresentHistoryTokenRedirectedFlip@@UEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetPresentHistoryInternal(ULONG64 a1, int a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rsi
  struct DXGPROCESS *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r9d
  struct DXGADAPTER *v15; // rbx
  int PairingAdapters; // eax
  __int64 v17; // rdi
  struct DXGADAPTER *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGADAPTER *v21; // rdi
  __int64 v22; // rdi
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v29; // rcx
  unsigned __int64 v30; // r15
  DXGGLOBAL *v31; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGSESSIONDATA *v33; // rdi
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // r9d
  char *v39; // r13
  __int64 v40; // rsi
  unsigned int v41; // eax
  _BYTE **v42; // rbx
  unsigned __int64 v43; // rdx
  __int64 v44; // r12
  _DWORD *v45; // rdi
  unsigned int v46; // eax
  int v47; // eax
  unsigned int v48; // eax
  const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *v49; // r12
  __int64 v50; // rdx
  char v51; // al
  bool v52; // al
  __int64 v53; // r13
  const struct _LUID *(__fastcall *v54)(CIFlipPresentHistoryTokenFlipManager *); // rax
  __int64 *CompSurfLuid; // rax
  __int64 v56; // r12
  unsigned int (__fastcall *v57)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden); // rax
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned __int64 (__fastcall *v60)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden); // rax
  __int64 v61; // rax
  char *v62; // r12
  int v63; // eax
  int v64; // eax
  LONG v65; // r14d
  __int64 v66; // rsi
  int *v67; // rbx
  char v68; // r12
  void (__fastcall *v69)(CIFlipPresentHistoryTokenFlipManager *, int); // rdi
  __int64 (__fastcall *v70)(CIFlipPresentHistoryTokenFlipManager *); // rax
  int IndependentFlipReleaseCount; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int (__fastcall *v74)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden); // rax
  unsigned int v75; // eax
  int v76; // edx
  int v77; // eax
  __int64 v78; // rcx
  int v79; // r10d
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // r8
  unsigned int v84; // eax
  __int64 v85; // r13
  __int64 v86; // r13
  unsigned __int64 *v87; // rbx
  __int64 v88; // r13
  __int64 v90; // rcx
  __int64 v91; // r8
  bool v92; // zf
  void (__fastcall *v93)(CIFlipPresentHistoryTokenRedirectedFlip *, unsigned __int8); // rax
  __int64 v94; // rdx
  unsigned int v95; // eax
  unsigned int CurrentProcessSessionId; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGADAPTER *v100; // rbx
  volatile void *v101; // rcx
  volatile void *v102; // rcx
  volatile void *v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // r8
  const volatile void *v106; // rdx
  volatile void *v107; // rcx
  volatile void *v108; // rcx
  size_t v109; // r8
  char *v110; // rax
  __int64 v111; // rcx
  __int64 v112; // r8
  unsigned __int64 *v113; // rdi
  __int64 v114; // r13
  unsigned __int64 *v116; // [rsp+28h] [rbp-1D0h]
  unsigned __int8 v117[8]; // [rsp+30h] [rbp-1C8h]
  __int64 v118; // [rsp+40h] [rbp-1B8h]
  __int64 v119; // [rsp+48h] [rbp-1B0h]
  size_t Size; // [rsp+60h] [rbp-198h] BYREF
  __int128 v121; // [rsp+68h] [rbp-190h] BYREF
  int v122; // [rsp+78h] [rbp-180h] BYREF
  __int64 v123; // [rsp+80h] [rbp-178h]
  char v124; // [rsp+88h] [rbp-170h]
  int v125; // [rsp+90h] [rbp-168h]
  char *v126; // [rsp+98h] [rbp-160h]
  int Source; // [rsp+A0h] [rbp-158h] BYREF
  __int128 v128; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v129; // [rsp+B8h] [rbp-140h]
  int v130; // [rsp+BCh] [rbp-13Ch]
  __int64 v131; // [rsp+C0h] [rbp-138h] BYREF
  char v132; // [rsp+C8h] [rbp-130h]
  int v133; // [rsp+D0h] [rbp-128h] BYREF
  unsigned int v134; // [rsp+D4h] [rbp-124h] BYREF
  int v135; // [rsp+D8h] [rbp-120h]
  struct DXGPROCESS *v136; // [rsp+E0h] [rbp-118h]
  struct DXGADAPTER *v137; // [rsp+E8h] [rbp-110h] BYREF
  DXGADAPTER *v138; // [rsp+F0h] [rbp-108h] BYREF
  unsigned int v139; // [rsp+100h] [rbp-F8h]
  void *v140; // [rsp+108h] [rbp-F0h]
  __int64 v141; // [rsp+110h] [rbp-E8h] BYREF
  char v142; // [rsp+118h] [rbp-E0h]
  struct DXGADAPTER *v143; // [rsp+120h] [rbp-D8h] BYREF
  char *v144; // [rsp+128h] [rbp-D0h]
  char v145[8]; // [rsp+130h] [rbp-C8h] BYREF
  PULONG_PTR PushLock; // [rsp+138h] [rbp-C0h]
  int v147; // [rsp+140h] [rbp-B8h]
  __int128 Destination; // [rsp+148h] [rbp-B0h] BYREF
  __int128 v149; // [rsp+158h] [rbp-A0h]
  unsigned __int64 v150[3]; // [rsp+168h] [rbp-90h] BYREF
  _BYTE v151[16]; // [rsp+180h] [rbp-78h] BYREF
  DXGADAPTER *v152; // [rsp+190h] [rbp-68h]
  char v153; // [rsp+198h] [rbp-60h]
  __int64 v154; // [rsp+1A0h] [rbp-58h]

  v135 = a2;
  v122 = -1;
  v123 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v124 = 1;
    v122 = 2060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2060);
    }
  }
  else
  {
    v124 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v122, 2060);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v10 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v10 = v9;
    }
  }
  v136 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 189;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
    v92 = v124 == 0;
    goto LABEL_160;
  }
  if ( (*((_DWORD *)v10 + 102) & 4) != 0 )
  {
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)&v131, v10);
    if ( v132 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v131, 0LL, 0LL);
      WdLogGlobalForLineNumber = 681;
    }
    v11 = v131;
    KeEnterCriticalRegion();
    if ( *(struct _KTHREAD **)(v11 + 24) == KeGetCurrentThread() )
    {
      if ( *(int *)(v11 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 519;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*(_DWORD *)(v11 + 32);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 8), 0) )
      {
        if ( bTracingEnabled )
        {
          v14 = *(_DWORD *)(v11 + 36);
          if ( v14 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, v14);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v11 + 16));
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 8), 0);
      }
      if ( *(_QWORD *)(v11 + 24) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 545;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(v11 + 32) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 546;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(v11 + 24) = KeGetCurrentThread();
      *(_DWORD *)(v11 + 32) = 1;
    }
    v132 = 1;
    Destination = 0LL;
    v149 = 0LL;
    if ( a2 )
    {
      v133 = 0;
      v106 = (const volatile void *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v106 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v106, 0x20uLL);
      v107 = (volatile void *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v107 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v107, &v133, 4uLL);
      v108 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v108 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v108, &v133, 4uLL);
    }
    else
    {
      Destination = *(_OWORD *)a1;
      v149 = *(_OWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 24) = 0;
      *(_DWORD *)(a1 + 8) = 0;
    }
    if ( !(_QWORD)v149 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 249;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NULL present history pointer, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_159:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v131);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
      v92 = v124 == 0;
LABEL_160:
      if ( v92 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_185;
    }
    v143 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v138, Destination, (struct _KTHREAD **)v10, &v143, 1);
    v15 = v143;
    if ( !v143 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
      WdLogGlobalForLineNumber = 263;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
        (unsigned int)Destination,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_157:
      if ( v138 )
      {
        DXGADAPTER::ReleaseReference(v138);
      }
      goto LABEL_159;
    }
    v137 = 0LL;
    v150[0] = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v143, 0, &v137, v150, 0LL, 0LL, 0);
    v17 = PairingAdapters;
    v130 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v15, PairingAdapters);
      WdLogGlobalForLineNumber = 282;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x for DxgkGetPresentHistory (Status = 0x%I64x)!",
        (__int64)v15,
        v17,
        0LL,
        0LL,
        0LL);
      if ( v138 )
      {
        DXGADAPTER::ReleaseReference(v138);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v131);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
      if ( !v124 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return (unsigned int)v17;
      }
      goto LABEL_163;
    }
    v18 = v137;
    if ( !v137 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 287;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 287LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREACCESS::COREACCESS((COREACCESS *)v151, v18);
    if ( v153 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v151, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v152 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v152 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v20, 72);
        }
        KeWaitForSingleObject((char *)v152 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v152, 0LL);
    }
    v154 = 0LL;
    v153 = 1;
    v21 = v137;
    DXGADAPTER::ReleaseReference(v137);
    if ( !*((_QWORD *)v21 + 397) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 299;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderAdapter->IsRenderAdapter()",
        299LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    Source = 0;
    Size = 0LL;
    v22 = *((_QWORD *)v21 + 397);
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v145, (struct _KTHREAD **)(v22 + 976), 0);
    v23 = (volatile signed __int32 *)PushLock;
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v23, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v23, v24, v26);
      ExAcquirePushLockSharedEx((PULONG_PTR)v23, 0);
    }
    _InterlockedIncrement(v23 + 4);
    v147 = 1;
    v27 = PsGetCurrentProcess(v25, v24);
    ProcessSessionId = PsGetProcessSessionId(v27);
    if ( ProcessSessionId < *(_DWORD *)(v22 + 1008) )
    {
      v29 = 8LL * ProcessSessionId;
      if ( *(_QWORD *)(v29 + *(_QWORD *)(v22 + 1016)) )
      {
        _mm_lfence();
        v30 = *(_QWORD *)(v29 + *(_QWORD *)(v22 + 1016));
        v150[1] = v30;
        if ( v30 )
        {
          v31 = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(v31);
          v33 = SessionData;
          if ( SessionData )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v141, (struct DXGSESSIONDATA *)((char *)SessionData + 16), 0);
            if ( v142 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v141, 0LL, 0LL);
              WdLogGlobalForLineNumber = 681;
            }
            v34 = v141;
            KeEnterCriticalRegion();
            if ( *(struct _KTHREAD **)(v34 + 24) == KeGetCurrentThread() )
            {
              if ( *(int *)(v34 + 32) <= 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 519;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"m_OwnerAcquireCount > 0",
                  519LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              ++*(_DWORD *)(v34 + 32);
            }
            else
            {
              if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v34 + 8), 0) )
              {
                if ( bTracingEnabled )
                {
                  v38 = *(_DWORD *)(v34 + 36);
                  if ( v38 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, v38);
                  }
                }
                _InterlockedIncrement64((volatile signed __int64 *)(v34 + 16));
                ExAcquirePushLockExclusiveEx((PULONG_PTR)(v34 + 8), 0);
              }
              if ( *(_QWORD *)(v34 + 24) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 545;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NULL == m_OwningThread",
                  545LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( *(_DWORD *)(v34 + 32) )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 546;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"0 == m_OwnerAcquireCount",
                  546LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *(_QWORD *)(v34 + 24) = KeGetCurrentThread();
              *(_DWORD *)(v34 + 32) = 1;
            }
            v142 = 1;
            v144 = (char *)v33 + 64;
            v39 = (char *)v33 + 16448;
            v126 = (char *)v33 + 16448;
            v140 = (void *)v149;
            v129 = DWORD1(Destination);
            v134 = 2048;
            if ( (int)DXGPRESENTHISTORYTOKENQUEUE::ReadPresentHistory(
                        (KSPIN_LOCK *)v30,
                        v35,
                        &v134,
                        (struct DXGSESSIONDATA *)((char *)v33 + 64),
                        (struct DXGSESSIONDATA *)((char *)v33 + 16448)) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 367;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 367LL, 0LL, 0LL, 0LL, 0LL);
            }
            LODWORD(v17) = 0;
            v125 = 0;
            v130 = 0;
            v40 = 0LL;
            v41 = v134;
            v139 = v134;
            v42 = (_BYTE **)MmUserProbeAddress;
            while ( 1 )
            {
              v43 = 0x140000000uLL;
              if ( (unsigned int)v40 >= v41 )
              {
                break;
              }
              v44 = (unsigned int)v40;
              v45 = *(_DWORD **)&v144[8 * v40];
              if ( *v45 != 2 )
              {
                switch ( *v45 )
                {
                  case 1:
                    v84 = v45[14];
                    if ( v84 <= 0x10 )
                    {
                      v47 = 16 * v84 + 67;
                      goto LABEL_65;
                    }
                    WdLogSingleEntry0(1LL, 0x140000000uLL);
                    WdLogGlobalForLineNumber = 53;
                    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 53LL, 0LL, 0LL, 0LL, 0LL);
                    goto LABEL_199;
                  case 3:
                    v95 = v45[10];
                    if ( v95 <= 0x10 )
                    {
                      v47 = 16 * v95 + 51;
                      goto LABEL_65;
                    }
                    WdLogSingleEntry0(1LL, 0x140000000uLL);
                    WdLogGlobalForLineNumber = 73;
                    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 73LL, 0LL, 0LL, 0LL, 0LL);
                    break;
                  case 4:
                  case 5:
                  case 7:
                  case 8:
                    v47 = 31;
                    goto LABEL_65;
                  case 9:
                    v47 = 47;
                    goto LABEL_65;
                  default:
                    WdLogSingleEntry0(1LL, 0x140000000uLL);
                    WdLogGlobalForLineNumber = 96;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"Unknown type for present history token is found in queue.",
                      96LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v47 = 7;
                    v42 = (_BYTE **)MmUserProbeAddress;
                    goto LABEL_65;
                }
                goto LABEL_199;
              }
              v46 = v45[203];
              if ( v46 > 0x10 )
              {
                WdLogSingleEntry0(1LL, 0x140000000uLL);
                WdLogGlobalForLineNumber = 63;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 63LL, 0LL, 0LL, 0LL, 0LL);
LABEL_199:
                v48 = 0;
                v42 = (_BYTE **)MmUserProbeAddress;
                goto LABEL_66;
              }
              v47 = 16 * v46 + 823;
LABEL_65:
              v48 = v47 & 0xFFFFFFF8;
LABEL_66:
              LODWORD(Size) = v48;
              if ( !v48 )
              {
                WdLogSingleEntry0(1LL, v43);
                WdLogGlobalForLineNumber = 377;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TokenSize > 0", 377LL, 0LL, 0LL, 0LL, 0LL);
                v48 = 0;
                v42 = (_BYTE **)MmUserProbeAddress;
              }
              if ( v48 > v129 )
              {
                LODWORD(v17) = 261;
                v125 = 261;
                v130 = 261;
                break;
              }
              v45[1] = v48;
              if ( *v45 == 2 )
              {
                v49 = (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v45 + 4);
                goto LABEL_71;
              }
              if ( *v45 == 9 )
              {
                v49 = (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v45 + 4);
                v86 = *((_QWORD *)v45 + 2);
                if ( v86 && (v45[8] & 4) != 0 )
                {
                  KeEnterCriticalRegion();
                  v87 = (unsigned __int64 *)(v86 + 88);
                  ExAcquirePushLockSharedEx((PULONG_PTR)(v86 + 88), 0);
                  v88 = *(_QWORD *)(v86 + 112);
                  CPushLock::ReleaseLock(v87);
                  if ( v88 )
                  {
                    if ( (*(_DWORD *)(v88 + 32) || *(_DWORD *)(v88 + 36)) && *(_QWORD *)(v88 + 48) )
                    {
                      v39 = v126;
LABEL_71:
                      v121 = 0LL;
                      if ( *v45 == 2 )
                      {
                        CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
                          (CIFlipPresentHistoryTokenRedirectedFlip *)&v121,
                          v49);
                      }
                      else if ( *v45 == 9 )
                      {
                        CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
                          (CIFlipPresentHistoryTokenFlipManager *)&v121,
                          (const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *)v49);
                      }
                      v50 = (unsigned __int8)v39[v40];
                      if ( (v50 & 1) != 0 )
                      {
                        LOBYTE(v50) = 1;
                        (*(void (__fastcall **)(__int128 *, __int64))(v121 + 272))(&v121, v50);
                        (*(void (__fastcall **)(__int128 *, bool))(v121 + 280))(&v121, (v39[v40] & 2) != 0);
                      }
                      else
                      {
                        v93 = *(void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *, unsigned __int8))(v121 + 288);
                        LOBYTE(v50) = (v50 & 4) != 0;
                        if ( v93 == CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipRequestDwmConfirm )
                        {
                          CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipRequestDwmConfirm(
                            (CIFlipPresentHistoryTokenRedirectedFlip *)&v121,
                            v50);
                        }
                        else
                        {
                          v93((CIFlipPresentHistoryTokenRedirectedFlip *)&v121, v50);
                        }
                        if ( (v39[v40] & 8) != 0 )
                        {
                          LOBYTE(v94) = 1;
                          (*(void (__fastcall **)(__int128 *, __int64))(v121 + 232))(&v121, v94);
                        }
                      }
                      v51 = v39[v40];
                      v52 = (v51 & 0x20) == 0 && (v51 & 0x40) != 0;
                      if ( *(void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden, bool))(v121 + 312) == CIFlipPresentHistoryTokenRedirectedFlip::SetRequirePairedToken )
                      {
                        *(_DWORD *)(*((_QWORD *)&v121 + 1) + 44LL) = *(_DWORD *)(*((_QWORD *)&v121 + 1) + 44LL) & 0xF7FFFFFF | (v52 << 27);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int128 *, bool))(v121 + 312))(&v121, v52);
                      }
                      v53 = *((_QWORD *)v45 + 1);
                      v54 = *(const struct _LUID *(__fastcall **)(CIFlipPresentHistoryTokenFlipManager *))(v121 + 16);
                      if ( v54 == CIFlipPresentHistoryTokenRedirectedFlip::GetCompSurfLuid )
                      {
                        CompSurfLuid = (__int64 *)(*((_QWORD *)&v121 + 1) + 56LL);
                      }
                      else if ( v54 == CIFlipPresentHistoryTokenFlipManager::GetCompSurfLuid )
                      {
                        CompSurfLuid = (__int64 *)CIFlipPresentHistoryTokenFlipManager::GetCompSurfLuid((CIFlipPresentHistoryTokenFlipManager *)&v121);
                      }
                      else
                      {
                        CompSurfLuid = (__int64 *)v54((CIFlipPresentHistoryTokenFlipManager *)&v121);
                      }
                      v56 = *CompSurfLuid;
                      v57 = *(unsigned int (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden))(v121 + 336);
                      if ( v57 == CIFlipPresentHistoryTokenRedirectedFlip::GetFlagsValue )
                      {
                        v58 = *(_DWORD *)(*((_QWORD *)&v121 + 1) + 44LL);
                      }
                      else
                      {
                        v58 = v57((CIFlipPresentHistoryTokenRedirectedFlip *)&v121);
                      }
                      v59 = v58;
                      v60 = *(unsigned __int64 (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden))(v121 + 104);
                      if ( v60 == CIFlipPresentHistoryTokenRedirectedFlip::GetFenceValue )
                      {
                        v61 = **((_QWORD **)&v121 + 1);
                      }
                      else
                      {
                        v61 = v60((CIFlipPresentHistoryTokenRedirectedFlip *)&v121);
                      }
                      WdLogSingleEntry5(8LL, (__int64)v45, v61, v59, v56, v53);
                      WdLogGlobalForLineNumber = 417;
                      if ( *(void *(__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden, unsigned int))v121 == CIFlipPresentHistoryTokenRedirectedFlip::`scalar deleting destructor' )
                      {
                        CIFlipPresentHistoryTokenRedirectedFlip::~CIFlipPresentHistoryTokenRedirectedFlip((CIFlipPresentHistoryTokenRedirectedFlip *)&v121);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int128 *, __int64))v121)(&v121, 1LL);
                      }
                    }
                  }
                  v42 = (_BYTE **)MmUserProbeAddress;
                }
                v39 = v126;
                v44 = (unsigned int)v40;
              }
              if ( *v45 == 9 )
              {
                v45[8] ^= ((unsigned __int8)v45[8] ^ ((unsigned __int8)v39[v44] >> 4)) & 1;
              }
              if ( v135 )
              {
                v109 = (unsigned int)Size;
                v62 = (char *)v140;
                v110 = (char *)v140 + (unsigned int)Size;
                if ( v110 <= v140 || v110 > *v42 )
                {
                  **v42 = 0;
                  v42 = (_BYTE **)MmUserProbeAddress;
                }
                memmove(v62, v45, v109);
              }
              else
              {
                v62 = (char *)v140;
                memmove(v140, v45, (unsigned int)Size);
              }
              if ( (v39[v40] & 1) != 0 && *v45 == 2 )
              {
                if ( (v45[15] & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 451;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pToken->Token.Flip.Flags.IndependentFlip",
                    451LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v42 = (_BYTE **)MmUserProbeAddress;
                }
                if ( (unsigned int)((int)(v45[15] << 16) >> 30) > 1 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 452;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"pToken->Token.Flip.Flags.IndependentFlipStage == D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_SUBMIT"
                     "TED || pToken->Token.Flip.Flags.IndependentFlipStage == D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_COMPLETE",
                    452LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v42 = (_BYTE **)MmUserProbeAddress;
                }
                v45[15] = (((__int16)v45[15] & 0xFFFFC000) + 0x4000) ^ (v45[15] ^ (((__int16)v45[15] & 0xFFFFC000)
                                                                                 + 0x4000)) & 0xFFFF3FFF;
              }
              v140 = &v62[(unsigned int)Size];
              Source += Size;
              v129 -= Size;
              v40 = (unsigned int)(v40 + 1);
              LODWORD(v17) = v125;
              v41 = v139;
            }
            HIDWORD(Size) = v40;
            DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory((DXGPRESENTHISTORYTOKENQUEUE *)v30, 0);
            if ( v135 )
            {
              v101 = (volatile void *)(a1 + 24);
              if ( a1 + 24 >= MmUserProbeAddress )
              {
                v101 = (volatile void *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v101, (char *)&Size + 4, 4uLL);
              if ( HIDWORD(Size) || !(_DWORD)Size )
              {
                v103 = (volatile void *)(a1 + 8);
                if ( a1 + 8 >= MmUserProbeAddress )
                {
                  v103 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v103, &Source, 4uLL);
              }
              else
              {
                v102 = (volatile void *)(a1 + 8);
                if ( a1 + 8 >= MmUserProbeAddress )
                {
                  v102 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v102, &Size, 4uLL);
                LODWORD(v17) = -1073741789;
                v125 = -1073741789;
                v130 = -1073741789;
              }
            }
            else
            {
              v63 = HIDWORD(Size);
              *(_DWORD *)(a1 + 24) = HIDWORD(Size);
              if ( v63 || (v64 = Size) == 0 )
              {
                v64 = Source;
              }
              else
              {
                LODWORD(v17) = -1073741789;
                v125 = -1073741789;
              }
              *(_DWORD *)(a1 + 8) = v64;
            }
            v65 = HIDWORD(Size);
            v66 = 0LL;
            if ( HIDWORD(Size) )
            {
              while ( 1 )
              {
                v67 = *(int **)&v144[8 * v66];
                v68 = 1;
                if ( *v67 == 2 )
                {
                  goto LABEL_103;
                }
                if ( *v67 == 9 )
                {
                  v85 = *((_QWORD *)v67 + 2);
                  if ( v85 )
                  {
                    if ( (v67[8] & 4) != 0 )
                    {
                      KeEnterCriticalRegion();
                      v113 = (unsigned __int64 *)(v85 + 88);
                      ExAcquirePushLockSharedEx((PULONG_PTR)(v85 + 88), 0);
                      v114 = *(_QWORD *)(v85 + 112);
                      CPushLock::ReleaseLock(v113);
                      if ( v114 )
                      {
                        if ( (*(_DWORD *)(v114 + 32) || *(_DWORD *)(v114 + 36)) && *(_QWORD *)(v114 + 48) )
                        {
                          v39 = v126;
LABEL_103:
                          if ( (v39[v66] & 1) != 0 )
                          {
                            v128 = 0LL;
                            if ( *v67 == 2 )
                            {
                              CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
                                (CIFlipPresentHistoryTokenRedirectedFlip *)&v128,
                                (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v67 + 4));
                            }
                            else if ( *v67 == 9 )
                            {
                              CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
                                (CIFlipPresentHistoryTokenFlipManager *)&v128,
                                (const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *)(v67 + 4));
                            }
                            v69 = *(void (__fastcall **)(CIFlipPresentHistoryTokenFlipManager *, int))(v128 + 304);
                            v70 = *(__int64 (__fastcall **)(CIFlipPresentHistoryTokenFlipManager *))(v128 + 296);
                            if ( (char *)v70 == (char *)CIFlipPresentHistoryTokenRedirectedFlip::GetIndependentFlipReleaseCount )
                            {
                              IndependentFlipReleaseCount = *(_WORD *)(*((_QWORD *)&v128 + 1) + 46LL) & 3;
                            }
                            else if ( v70 == CIFlipPresentHistoryTokenFlipManager::GetIndependentFlipReleaseCount )
                            {
                              IndependentFlipReleaseCount = CIFlipPresentHistoryTokenFlipManager::GetIndependentFlipReleaseCount((CIFlipPresentHistoryTokenFlipManager *)&v128);
                            }
                            else
                            {
                              IndependentFlipReleaseCount = v70((CIFlipPresentHistoryTokenFlipManager *)&v128);
                            }
                            v72 = (unsigned int)(IndependentFlipReleaseCount + 1);
                            if ( v69 == CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipReleaseCount )
                            {
                              CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipReleaseCount(
                                (CIFlipPresentHistoryTokenRedirectedFlip *)&v128,
                                v72);
                            }
                            else if ( v69 == CIFlipPresentHistoryTokenFlipManager::SetIndependentFlipReleaseCount )
                            {
                              CIFlipPresentHistoryTokenFlipManager::SetIndependentFlipReleaseCount(
                                (CIFlipPresentHistoryTokenFlipManager *)&v128,
                                v72);
                            }
                            else
                            {
                              v69((CIFlipPresentHistoryTokenFlipManager *)&v128, v72);
                            }
                            v73 = v128;
                            v74 = *(unsigned int (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden))(v128 + 296);
                            if ( v74 == CIFlipPresentHistoryTokenRedirectedFlip::GetIndependentFlipReleaseCount )
                            {
                              v75 = *(_WORD *)(*((_QWORD *)&v128 + 1) + 46LL) & 3;
                            }
                            else
                            {
                              v75 = v74((CIFlipPresentHistoryTokenRedirectedFlip *)&v128);
                              v73 = v128;
                            }
                            if ( v75 < 2 )
                            {
                              v68 = 0;
                              (*(void (__fastcall **)(__int128 *))(v73 + 368))(&v128);
                              v73 = v128;
                            }
                            if ( *(void *(__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *__hidden, unsigned int))v73 == CIFlipPresentHistoryTokenRedirectedFlip::`scalar deleting destructor' )
                            {
                              CIFlipPresentHistoryTokenRedirectedFlip::~CIFlipPresentHistoryTokenRedirectedFlip((CIFlipPresentHistoryTokenRedirectedFlip *)&v128);
                            }
                            else
                            {
                              (*(void (__fastcall **)(__int128 *, __int64))v73)(&v128, 1LL);
                            }
                          }
                          goto LABEL_116;
                        }
                      }
                    }
                  }
                  v39 = v126;
                }
LABEL_116:
                if ( v68 )
                {
                  if ( bTracingEnabled )
                  {
                    v76 = *v67;
                    v77 = *v67;
                    if ( *v67 == 2 )
                    {
                      v78 = *((_QWORD *)v67 + 3);
                    }
                    else if ( v77 == 3 )
                    {
LABEL_171:
                      v78 = *((_QWORD *)v67 + 2);
                    }
                    else
                    {
                      switch ( v77 )
                      {
                        case 1:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                          goto LABEL_171;
                        default:
                          v78 = 0LL;
                          break;
                      }
                    }
                    if ( v76 == 2 )
                    {
                      v79 = v67[15];
                    }
                    else if ( v76 == 9 )
                    {
                      v79 = v67[8];
                    }
                    else if ( v76 == 6 )
                    {
                      v79 = v67[6];
                    }
                    else
                    {
                      v79 = 0;
                    }
                    if ( v76 == 2 )
                    {
                      v80 = (unsigned int)v67[199];
                    }
                    else
                    {
                      v80 = 0LL;
                    }
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      LODWORD(v119) = v80;
                      LODWORD(v118) = v79;
                      *(_DWORD *)v117 = v67[1];
                      LODWORD(v116) = *v67;
                      McTemplateK0ppqqxdqp_EtwWriteTransfer(
                        v78,
                        &EventRetirePresentHistory,
                        v80,
                        v137,
                        v67,
                        v116,
                        *(_QWORD *)v117,
                        v78,
                        v118,
                        v119,
                        0LL);
                    }
                  }
                  ExpInterlockedPushEntrySList((PSLIST_HEADER)(v30 + 48), (PSLIST_ENTRY)v67 - 1);
                }
                else
                {
                  --v65;
                }
                v66 = (unsigned int)(v66 + 1);
                if ( (unsigned int)v66 >= HIDWORD(Size) )
                {
                  LODWORD(v17) = v125;
                  break;
                }
              }
            }
            DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory((DXGPRESENTHISTORYTOKENQUEUE *)v30, SHIDWORD(Size));
            if ( v65 )
            {
              KeReleaseSemaphore(*(PRKSEMAPHORE *)(v30 + 64), 0, v65, 0);
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v141);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v145);
            COREACCESS::~COREACCESS((COREACCESS *)v151);
            if ( v138 )
            {
              DXGADAPTER::ReleaseReference(v138);
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v131);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
            if ( !v124 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
            {
              return (unsigned int)v17;
            }
LABEL_163:
            McTemplateK0q_EtwWriteTransfer(v81, &EventProfilerExit, v82, v122);
            return (unsigned int)v17;
          }
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry1(4LL, CurrentProcessSessionId);
          WdLogGlobalForLineNumber = 343;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v145);
          COREACCESS::~COREACCESS((COREACCESS *)v151);
          goto LABEL_157;
        }
      }
    }
    v100 = v137;
    WdLogSingleEntry1(4LL, (__int64)v137);
    WdLogGlobalForLineNumber = 322;
    if ( *((_DWORD *)v100 + 50) == 1 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v145);
      COREACCESS::~COREACCESS((COREACCESS *)v151);
      if ( v138 )
      {
        DXGADAPTER::ReleaseReference(v138);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v131);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
      if ( !v124 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225485LL;
      }
LABEL_185:
      McTemplateK0q_EtwWriteTransfer(v90, &EventProfilerExit, v91, v122);
      return 3221225485LL;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v145);
    COREACCESS::~COREACCESS((COREACCESS *)v151);
    if ( v138 )
    {
      DXGADAPTER::ReleaseReference(v138);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v131);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
    if ( v124 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v111, &EventProfilerExit, v112, v122);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v10, -1073741790LL);
    WdLogGlobalForLineNumber = 201;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v122);
    if ( v124 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v104, &EventProfilerExit, v105, v122);
    }
    return 3221225506LL;
  }
}
