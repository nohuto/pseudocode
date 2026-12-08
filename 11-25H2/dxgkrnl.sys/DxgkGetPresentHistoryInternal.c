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
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rsi
  struct DXGPROCESS *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  struct DXGADAPTER *v13; // rbx
  int PairingAdapters; // eax
  __int64 v15; // rdi
  struct DXGADAPTER *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct DXGADAPTER *v19; // rdi
  __int64 v20; // rdi
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v26; // rcx
  unsigned __int64 v27; // r15
  DXGGLOBAL *v28; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  struct DXGSESSIONDATA *v34; // rdi
  __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // r9d
  char *v40; // r13
  __int64 v41; // rsi
  unsigned int v42; // eax
  _BYTE **v43; // rbx
  unsigned __int64 v44; // rdx
  __int64 v45; // r12
  _DWORD *v46; // rdi
  unsigned int v47; // eax
  int v48; // eax
  unsigned int v49; // eax
  const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *v50; // r12
  __int64 v51; // rdx
  char v52; // al
  bool v53; // al
  __int64 v54; // r13
  const struct _LUID *(__fastcall *v55)(CIFlipPresentHistoryTokenFlipManager *); // rax
  __int64 *CompSurfLuid; // rax
  __int64 v57; // r12
  __int64 (__fastcall *v58)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax
  unsigned int v59; // eax
  __int64 v60; // rbx
  unsigned __int64 (__fastcall *v61)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax
  __int64 v62; // rax
  char *v63; // r12
  int v64; // eax
  int v65; // eax
  LONG v66; // r14d
  __int64 v67; // rsi
  int *v68; // rbx
  char v69; // r12
  void (__fastcall *v70)(CIFlipPresentHistoryTokenFlipManager *, int); // rdi
  __int64 (__fastcall *v71)(CIFlipPresentHistoryTokenFlipManager *); // rax
  int IndependentFlipReleaseCount; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 (__fastcall *v75)(CIFlipPresentHistoryTokenRedirectedFlip *); // rax
  unsigned int v76; // eax
  int v77; // edx
  int v78; // eax
  __int64 v79; // rcx
  int v80; // r10d
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 v83; // r8
  unsigned int v85; // eax
  __int64 v86; // r13
  __int64 v87; // r13
  unsigned __int64 *v88; // rbx
  __int64 v89; // r13
  __int64 v91; // rcx
  __int64 v92; // r8
  bool v93; // zf
  void (__fastcall *v94)(CIFlipPresentHistoryTokenRedirectedFlip *, unsigned __int8); // rax
  __int64 v95; // rdx
  unsigned int v96; // eax
  unsigned int CurrentProcessSessionId; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGADAPTER *v101; // rbx
  volatile void *v102; // rcx
  volatile void *v103; // rcx
  volatile void *v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // r8
  const volatile void *v107; // rdx
  volatile void *v108; // rcx
  volatile void *v109; // rcx
  size_t v110; // r8
  char *v111; // rax
  __int64 v112; // rcx
  __int64 v113; // r8
  unsigned __int64 *v114; // rdi
  __int64 v115; // r13
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1D8h]
  unsigned __int64 *v118; // [rsp+28h] [rbp-1D0h]
  unsigned __int8 v119[8]; // [rsp+30h] [rbp-1C8h]
  __int64 v120; // [rsp+40h] [rbp-1B8h]
  __int64 v121; // [rsp+48h] [rbp-1B0h]
  size_t Size; // [rsp+60h] [rbp-198h] BYREF
  __int128 v123; // [rsp+68h] [rbp-190h] BYREF
  int v124; // [rsp+78h] [rbp-180h] BYREF
  __int64 v125; // [rsp+80h] [rbp-178h]
  char v126; // [rsp+88h] [rbp-170h]
  int v127; // [rsp+90h] [rbp-168h]
  char *v128; // [rsp+98h] [rbp-160h]
  int Source; // [rsp+A0h] [rbp-158h] BYREF
  __int128 v130; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v131; // [rsp+B8h] [rbp-140h]
  int v132; // [rsp+BCh] [rbp-13Ch]
  __int64 v133; // [rsp+C0h] [rbp-138h] BYREF
  char v134; // [rsp+C8h] [rbp-130h]
  int v135; // [rsp+D0h] [rbp-128h] BYREF
  unsigned int v136; // [rsp+D4h] [rbp-124h] BYREF
  int v137; // [rsp+D8h] [rbp-120h]
  struct DXGPROCESS *v138; // [rsp+E0h] [rbp-118h]
  struct DXGADAPTER *v139; // [rsp+E8h] [rbp-110h] BYREF
  DXGADAPTER *v140; // [rsp+F0h] [rbp-108h] BYREF
  unsigned int v141; // [rsp+100h] [rbp-F8h]
  void *v142; // [rsp+108h] [rbp-F0h]
  __int64 v143; // [rsp+110h] [rbp-E8h] BYREF
  char v144; // [rsp+118h] [rbp-E0h]
  struct DXGADAPTER *v145; // [rsp+120h] [rbp-D8h] BYREF
  char *v146; // [rsp+128h] [rbp-D0h]
  char v147[8]; // [rsp+130h] [rbp-C8h] BYREF
  PULONG_PTR PushLock; // [rsp+138h] [rbp-C0h]
  int v149; // [rsp+140h] [rbp-B8h]
  __int128 Destination; // [rsp+148h] [rbp-B0h] BYREF
  __int128 v151; // [rsp+158h] [rbp-A0h]
  unsigned __int64 v152[3]; // [rsp+168h] [rbp-90h] BYREF
  _BYTE v153[16]; // [rsp+180h] [rbp-78h] BYREF
  DXGADAPTER *v154; // [rsp+190h] [rbp-68h]
  char v155; // [rsp+198h] [rbp-60h]
  __int64 v156; // [rsp+1A0h] [rbp-58h]

  v137 = a2;
  v124 = -1;
  v125 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v126 = 1;
    v124 = 2060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2060);
    }
  }
  else
  {
    v126 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v124, 2060);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v8 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v8 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v8 = v7;
    }
  }
  v138 = v8;
  if ( !v8 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    v93 = v126 == 0;
    goto LABEL_160;
  }
  if ( (*((_DWORD *)v8 + 102) & 4) != 0 )
  {
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)&v133, v8);
    if ( v134 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v133, 0LL, 0LL);
      WdLogGlobalForLineNumber = 681;
    }
    v9 = v133;
    KeEnterCriticalRegion();
    if ( *(struct _KTHREAD **)(v9 + 24) == KeGetCurrentThread() )
    {
      if ( *(int *)(v9 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 519;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*(_DWORD *)(v9 + 32);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0) )
      {
        if ( bTracingEnabled )
        {
          v12 = *(_DWORD *)(v9 + 36);
          if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, v12);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v9 + 16));
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 8), 0);
      }
      if ( *(_QWORD *)(v9 + 24) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 545;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(v9 + 32) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 546;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(v9 + 24) = KeGetCurrentThread();
      *(_DWORD *)(v9 + 32) = 1;
    }
    v134 = 1;
    Destination = 0LL;
    v151 = 0LL;
    if ( a2 )
    {
      v135 = 0;
      v107 = (const volatile void *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v107 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v107, 0x20uLL);
      v108 = (volatile void *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v108 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v108, &v135, 4uLL);
      v109 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v109 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v109, &v135, 4uLL);
    }
    else
    {
      Destination = *(_OWORD *)a1;
      v151 = *(_OWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 24) = 0;
      *(_DWORD *)(a1 + 8) = 0;
    }
    if ( !(_QWORD)v151 )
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
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
      v93 = v126 == 0;
LABEL_160:
      if ( v93 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_185;
    }
    v145 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v140, Destination, (struct _KTHREAD **)v8, &v145, 1);
    v13 = v145;
    if ( !v145 )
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
      if ( v140 )
      {
        DXGADAPTER::ReleaseReference(v140);
      }
      goto LABEL_159;
    }
    v139 = 0LL;
    v152[0] = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v145, 0, &v139, v152, 0LL, 0LL, 0);
    v15 = PairingAdapters;
    v132 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v13, PairingAdapters);
      WdLogGlobalForLineNumber = 282;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x for DxgkGetPresentHistory (Status = 0x%I64x)!",
        (__int64)v13,
        v15,
        0LL,
        0LL,
        0LL);
      if ( v140 )
      {
        DXGADAPTER::ReleaseReference(v140);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
      if ( !v126 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return (unsigned int)v15;
      }
      goto LABEL_163;
    }
    v16 = v139;
    if ( !v139 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 287;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 287LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREACCESS::COREACCESS((COREACCESS *)v153, v16);
    if ( v155 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v153, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7699;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v154 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v154 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v17, &EventBlockThread, v18, 72);
        }
        KeWaitForSingleObject((char *)v154 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v154, 0LL);
    }
    v156 = 0LL;
    v155 = 1;
    v19 = v139;
    DXGADAPTER::ReleaseReference(v139);
    if ( !*((_QWORD *)v19 + 397) )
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
    v20 = *((_QWORD *)v19 + 397);
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v147, (struct _KTHREAD **)(v20 + 976), 0);
    v21 = (volatile signed __int32 *)PushLock;
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v21, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v21, v22, v23);
      ExAcquirePushLockSharedEx((PULONG_PTR)v21, 0);
    }
    _InterlockedIncrement(v21 + 4);
    v149 = 1;
    v24 = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionId(v24);
    if ( ProcessSessionId < *(_DWORD *)(v20 + 1008) )
    {
      v26 = 8LL * ProcessSessionId;
      if ( *(_QWORD *)(v26 + *(_QWORD *)(v20 + 1016)) )
      {
        _mm_lfence();
        v27 = *(_QWORD *)(v26 + *(_QWORD *)(v20 + 1016));
        v152[1] = v27;
        if ( v27 )
        {
          v28 = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(v28);
          v34 = SessionData;
          if ( SessionData )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v143, (struct DXGSESSIONDATA *)((char *)SessionData + 16), 0);
            if ( v144 )
            {
              WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v143, 0LL, 0LL);
              WdLogGlobalForLineNumber = 681;
            }
            v35 = v143;
            KeEnterCriticalRegion();
            if ( *(struct _KTHREAD **)(v35 + 24) == KeGetCurrentThread() )
            {
              if ( *(int *)(v35 + 32) <= 0 )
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
              ++*(_DWORD *)(v35 + 32);
            }
            else
            {
              if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v35 + 8), 0) )
              {
                if ( bTracingEnabled )
                {
                  v39 = *(_DWORD *)(v35 + 36);
                  if ( v39 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v37, &EventBlockThread, v38, v39);
                  }
                }
                _InterlockedIncrement64((volatile signed __int64 *)(v35 + 16));
                ExAcquirePushLockExclusiveEx((PULONG_PTR)(v35 + 8), 0);
              }
              if ( *(_QWORD *)(v35 + 24) )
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
              if ( *(_DWORD *)(v35 + 32) )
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
              *(_QWORD *)(v35 + 24) = KeGetCurrentThread();
              *(_DWORD *)(v35 + 32) = 1;
            }
            v144 = 1;
            v146 = (char *)v34 + 64;
            v40 = (char *)v34 + 16448;
            v128 = (char *)v34 + 16448;
            v142 = (void *)v151;
            v131 = DWORD1(Destination);
            v136 = 2048;
            if ( (int)DXGPRESENTHISTORYTOKENQUEUE::ReadPresentHistory(
                        (KSPIN_LOCK *)v27,
                        v36,
                        &v136,
                        (struct DXGSESSIONDATA *)((char *)v34 + 64),
                        (struct DXGSESSIONDATA *)((char *)v34 + 16448)) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 367;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 367LL, 0LL, 0LL, 0LL, 0LL);
            }
            LODWORD(v15) = 0;
            v127 = 0;
            v132 = 0;
            v41 = 0LL;
            v42 = v136;
            v141 = v136;
            v43 = (_BYTE **)MmUserProbeAddress;
            while ( 1 )
            {
              v44 = 0x140000000uLL;
              if ( (unsigned int)v41 >= v42 )
              {
                break;
              }
              v45 = (unsigned int)v41;
              v46 = *(_DWORD **)&v146[8 * v41];
              if ( *v46 != 2 )
              {
                switch ( *v46 )
                {
                  case 1:
                    v85 = v46[14];
                    if ( v85 <= 0x10 )
                    {
                      v48 = 16 * v85 + 67;
                      goto LABEL_65;
                    }
                    WdLogSingleEntry0(1LL, 0x140000000uLL);
                    WdLogGlobalForLineNumber = 53;
                    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 53LL, 0LL, 0LL, 0LL, 0LL);
                    goto LABEL_199;
                  case 3:
                    v96 = v46[10];
                    if ( v96 <= 0x10 )
                    {
                      v48 = 16 * v96 + 51;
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
                    v48 = 31;
                    goto LABEL_65;
                  case 9:
                    v48 = 47;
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
                    v48 = 7;
                    v43 = (_BYTE **)MmUserProbeAddress;
                    goto LABEL_65;
                }
                goto LABEL_199;
              }
              v47 = v46[203];
              if ( v47 > 0x10 )
              {
                WdLogSingleEntry0(1LL, 0x140000000uLL);
                WdLogGlobalForLineNumber = 63;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 63LL, 0LL, 0LL, 0LL, 0LL);
LABEL_199:
                v49 = 0;
                v43 = (_BYTE **)MmUserProbeAddress;
                goto LABEL_66;
              }
              v48 = 16 * v47 + 823;
LABEL_65:
              v49 = v48 & 0xFFFFFFF8;
LABEL_66:
              LODWORD(Size) = v49;
              if ( !v49 )
              {
                WdLogSingleEntry0(1LL, v44);
                WdLogGlobalForLineNumber = 377;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TokenSize > 0", 377LL, 0LL, 0LL, 0LL, 0LL);
                v49 = 0;
                v43 = (_BYTE **)MmUserProbeAddress;
              }
              if ( v49 > v131 )
              {
                LODWORD(v15) = 261;
                v127 = 261;
                v132 = 261;
                break;
              }
              v46[1] = v49;
              if ( *v46 == 2 )
              {
                v50 = (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v46 + 4);
                goto LABEL_71;
              }
              if ( *v46 == 9 )
              {
                v50 = (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v46 + 4);
                v87 = *((_QWORD *)v46 + 2);
                if ( v87 && (v46[8] & 4) != 0 )
                {
                  KeEnterCriticalRegion();
                  v88 = (unsigned __int64 *)(v87 + 88);
                  ExAcquirePushLockSharedEx((PULONG_PTR)(v87 + 88), 0);
                  v89 = *(_QWORD *)(v87 + 112);
                  CPushLock::ReleaseLock(v88);
                  if ( v89 )
                  {
                    if ( (*(_DWORD *)(v89 + 32) || *(_DWORD *)(v89 + 36)) && *(_QWORD *)(v89 + 48) )
                    {
                      v40 = v128;
LABEL_71:
                      v123 = 0LL;
                      if ( *v46 == 2 )
                      {
                        CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
                          (CIFlipPresentHistoryTokenRedirectedFlip *)&v123,
                          v50);
                      }
                      else if ( *v46 == 9 )
                      {
                        CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
                          (CIFlipPresentHistoryTokenFlipManager *)&v123,
                          (const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *)v50);
                      }
                      v51 = (unsigned __int8)v40[v41];
                      if ( (v51 & 1) != 0 )
                      {
                        LOBYTE(v51) = 1;
                        (*(void (__fastcall **)(__int128 *, __int64))(v123 + 272))(&v123, v51);
                        (*(void (__fastcall **)(__int128 *, bool))(v123 + 280))(&v123, (v40[v41] & 2) != 0);
                      }
                      else
                      {
                        v94 = *(void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *, unsigned __int8))(v123 + 288);
                        LOBYTE(v51) = (v51 & 4) != 0;
                        if ( v94 == CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipRequestDwmConfirm )
                        {
                          CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipRequestDwmConfirm(
                            (CIFlipPresentHistoryTokenRedirectedFlip *)&v123,
                            v51);
                        }
                        else
                        {
                          v94((CIFlipPresentHistoryTokenRedirectedFlip *)&v123, v51);
                        }
                        if ( (v40[v41] & 8) != 0 )
                        {
                          LOBYTE(v95) = 1;
                          (*(void (__fastcall **)(__int128 *, __int64))(v123 + 232))(&v123, v95);
                        }
                      }
                      v52 = v40[v41];
                      v53 = (v52 & 0x20) == 0 && (v52 & 0x40) != 0;
                      if ( *(void (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *, unsigned __int8))(v123 + 312) == CIFlipPresentHistoryTokenRedirectedFlip::SetRequirePairedToken )
                      {
                        *(_DWORD *)(*((_QWORD *)&v123 + 1) + 44LL) = *(_DWORD *)(*((_QWORD *)&v123 + 1) + 44LL) & 0xF7FFFFFF | (v53 << 27);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int128 *, bool))(v123 + 312))(&v123, v53);
                      }
                      v54 = *((_QWORD *)v46 + 1);
                      v55 = *(const struct _LUID *(__fastcall **)(CIFlipPresentHistoryTokenFlipManager *))(v123 + 16);
                      if ( v55 == CIFlipPresentHistoryTokenRedirectedFlip::GetCompSurfLuid )
                      {
                        CompSurfLuid = (__int64 *)(*((_QWORD *)&v123 + 1) + 56LL);
                      }
                      else if ( v55 == CIFlipPresentHistoryTokenFlipManager::GetCompSurfLuid )
                      {
                        CompSurfLuid = (__int64 *)CIFlipPresentHistoryTokenFlipManager::GetCompSurfLuid((CIFlipPresentHistoryTokenFlipManager *)&v123);
                      }
                      else
                      {
                        CompSurfLuid = (__int64 *)v55((CIFlipPresentHistoryTokenFlipManager *)&v123);
                      }
                      v57 = *CompSurfLuid;
                      v58 = *(__int64 (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))(v123 + 336);
                      if ( v58 == CIFlipPresentHistoryTokenRedirectedFlip::GetFlagsValue )
                      {
                        v59 = *(_DWORD *)(*((_QWORD *)&v123 + 1) + 44LL);
                      }
                      else
                      {
                        v59 = v58((CIFlipPresentHistoryTokenRedirectedFlip *)&v123);
                      }
                      v60 = v59;
                      v61 = *(unsigned __int64 (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))(v123 + 104);
                      if ( v61 == CIFlipPresentHistoryTokenRedirectedFlip::GetFenceValue )
                      {
                        v62 = **((_QWORD **)&v123 + 1);
                      }
                      else
                      {
                        v62 = v61((CIFlipPresentHistoryTokenRedirectedFlip *)&v123);
                      }
                      WdLogSingleEntry5(8LL, (__int64)v46, v62, v60, v57, v54);
                      WdLogGlobalForLineNumber = 417;
                      if ( *(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))v123 == CIFlipPresentHistoryTokenRedirectedFlip::`scalar deleting destructor' )
                      {
                        CIFlipPresentHistoryTokenRedirectedFlip::~CIFlipPresentHistoryTokenRedirectedFlip((CIFlipPresentHistoryTokenRedirectedFlip *)&v123);
                      }
                      else
                      {
                        (*(void (__fastcall **)(__int128 *, __int64))v123)(&v123, 1LL);
                      }
                    }
                  }
                  v43 = (_BYTE **)MmUserProbeAddress;
                }
                v40 = v128;
                v45 = (unsigned int)v41;
              }
              if ( *v46 == 9 )
              {
                v46[8] ^= ((unsigned __int8)v46[8] ^ ((unsigned __int8)v40[v45] >> 4)) & 1;
              }
              if ( v137 )
              {
                v110 = (unsigned int)Size;
                v63 = (char *)v142;
                v111 = (char *)v142 + (unsigned int)Size;
                if ( v111 <= v142 || v111 > *v43 )
                {
                  **v43 = 0;
                  v43 = (_BYTE **)MmUserProbeAddress;
                }
                memmove(v63, v46, v110);
              }
              else
              {
                v63 = (char *)v142;
                memmove(v142, v46, (unsigned int)Size);
              }
              if ( (v40[v41] & 1) != 0 && *v46 == 2 )
              {
                if ( (v46[15] & 0x2000) == 0 )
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
                  v43 = (_BYTE **)MmUserProbeAddress;
                }
                if ( (unsigned int)((int)(v46[15] << 16) >> 30) > 1 )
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
                  v43 = (_BYTE **)MmUserProbeAddress;
                }
                v46[15] = (((__int16)v46[15] & 0xFFFFC000) + 0x4000) ^ (v46[15] ^ (((__int16)v46[15] & 0xFFFFC000)
                                                                                 + 0x4000)) & 0xFFFF3FFF;
              }
              v142 = &v63[(unsigned int)Size];
              Source += Size;
              v131 -= Size;
              v41 = (unsigned int)(v41 + 1);
              LODWORD(v15) = v127;
              v42 = v141;
            }
            HIDWORD(Size) = v41;
            DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory((DXGPRESENTHISTORYTOKENQUEUE *)v27, 0);
            if ( v137 )
            {
              v102 = (volatile void *)(a1 + 24);
              if ( a1 + 24 >= MmUserProbeAddress )
              {
                v102 = (volatile void *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v102, (char *)&Size + 4, 4uLL);
              if ( HIDWORD(Size) || !(_DWORD)Size )
              {
                v104 = (volatile void *)(a1 + 8);
                if ( a1 + 8 >= MmUserProbeAddress )
                {
                  v104 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v104, &Source, 4uLL);
              }
              else
              {
                v103 = (volatile void *)(a1 + 8);
                if ( a1 + 8 >= MmUserProbeAddress )
                {
                  v103 = (volatile void *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v103, &Size, 4uLL);
                LODWORD(v15) = -1073741789;
                v127 = -1073741789;
                v132 = -1073741789;
              }
            }
            else
            {
              v64 = HIDWORD(Size);
              *(_DWORD *)(a1 + 24) = HIDWORD(Size);
              if ( v64 || (v65 = Size) == 0 )
              {
                v65 = Source;
              }
              else
              {
                LODWORD(v15) = -1073741789;
                v127 = -1073741789;
              }
              *(_DWORD *)(a1 + 8) = v65;
            }
            v66 = HIDWORD(Size);
            v67 = 0LL;
            if ( HIDWORD(Size) )
            {
              while ( 1 )
              {
                v68 = *(int **)&v146[8 * v67];
                v69 = 1;
                if ( *v68 == 2 )
                {
                  goto LABEL_103;
                }
                if ( *v68 == 9 )
                {
                  v86 = *((_QWORD *)v68 + 2);
                  if ( v86 )
                  {
                    if ( (v68[8] & 4) != 0 )
                    {
                      KeEnterCriticalRegion();
                      v114 = (unsigned __int64 *)(v86 + 88);
                      ExAcquirePushLockSharedEx((PULONG_PTR)(v86 + 88), 0);
                      v115 = *(_QWORD *)(v86 + 112);
                      CPushLock::ReleaseLock(v114);
                      if ( v115 )
                      {
                        if ( (*(_DWORD *)(v115 + 32) || *(_DWORD *)(v115 + 36)) && *(_QWORD *)(v115 + 48) )
                        {
                          v40 = v128;
LABEL_103:
                          if ( (v40[v67] & 1) != 0 )
                          {
                            v130 = 0LL;
                            if ( *v68 == 2 )
                            {
                              CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
                                (CIFlipPresentHistoryTokenRedirectedFlip *)&v130,
                                (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v68 + 4));
                            }
                            else if ( *v68 == 9 )
                            {
                              CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
                                (CIFlipPresentHistoryTokenFlipManager *)&v130,
                                (const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *)(v68 + 4));
                            }
                            v70 = *(void (__fastcall **)(CIFlipPresentHistoryTokenFlipManager *, int))(v130 + 304);
                            v71 = *(__int64 (__fastcall **)(CIFlipPresentHistoryTokenFlipManager *))(v130 + 296);
                            if ( v71 == CIFlipPresentHistoryTokenRedirectedFlip::GetIndependentFlipReleaseCount )
                            {
                              IndependentFlipReleaseCount = *(_WORD *)(*((_QWORD *)&v130 + 1) + 46LL) & 3;
                            }
                            else if ( v71 == CIFlipPresentHistoryTokenFlipManager::GetIndependentFlipReleaseCount )
                            {
                              IndependentFlipReleaseCount = CIFlipPresentHistoryTokenFlipManager::GetIndependentFlipReleaseCount((CIFlipPresentHistoryTokenFlipManager *)&v130);
                            }
                            else
                            {
                              IndependentFlipReleaseCount = v71((CIFlipPresentHistoryTokenFlipManager *)&v130);
                            }
                            v73 = (unsigned int)(IndependentFlipReleaseCount + 1);
                            if ( v70 == CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipReleaseCount )
                            {
                              CIFlipPresentHistoryTokenRedirectedFlip::SetIndependentFlipReleaseCount(
                                (CIFlipPresentHistoryTokenRedirectedFlip *)&v130,
                                v73);
                            }
                            else if ( v70 == CIFlipPresentHistoryTokenFlipManager::SetIndependentFlipReleaseCount )
                            {
                              CIFlipPresentHistoryTokenFlipManager::SetIndependentFlipReleaseCount(
                                (CIFlipPresentHistoryTokenFlipManager *)&v130,
                                v73);
                            }
                            else
                            {
                              v70((CIFlipPresentHistoryTokenFlipManager *)&v130, v73);
                            }
                            v74 = v130;
                            v75 = *(__int64 (__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))(v130 + 296);
                            if ( v75 == CIFlipPresentHistoryTokenRedirectedFlip::GetIndependentFlipReleaseCount )
                            {
                              v76 = *(_WORD *)(*((_QWORD *)&v130 + 1) + 46LL) & 3;
                            }
                            else
                            {
                              v76 = v75((CIFlipPresentHistoryTokenRedirectedFlip *)&v130);
                              v74 = v130;
                            }
                            if ( v76 < 2 )
                            {
                              v69 = 0;
                              (*(void (__fastcall **)(__int128 *))(v74 + 368))(&v130);
                              v74 = v130;
                            }
                            if ( *(CIFlipPresentHistoryTokenRedirectedFlip *(__fastcall **)(CIFlipPresentHistoryTokenRedirectedFlip *))v74 == CIFlipPresentHistoryTokenRedirectedFlip::`scalar deleting destructor' )
                            {
                              CIFlipPresentHistoryTokenRedirectedFlip::~CIFlipPresentHistoryTokenRedirectedFlip((CIFlipPresentHistoryTokenRedirectedFlip *)&v130);
                            }
                            else
                            {
                              (*(void (__fastcall **)(__int128 *, __int64))v74)(&v130, 1LL);
                            }
                          }
                          goto LABEL_116;
                        }
                      }
                    }
                  }
                  v40 = v128;
                }
LABEL_116:
                if ( v69 )
                {
                  if ( bTracingEnabled )
                  {
                    v77 = *v68;
                    v78 = *v68;
                    if ( *v68 == 2 )
                    {
                      v79 = *((_QWORD *)v68 + 3);
                    }
                    else if ( v78 == 3 )
                    {
LABEL_171:
                      v79 = *((_QWORD *)v68 + 2);
                    }
                    else
                    {
                      switch ( v78 )
                      {
                        case 1:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                          goto LABEL_171;
                        default:
                          v79 = 0LL;
                          break;
                      }
                    }
                    if ( v77 == 2 )
                    {
                      v80 = v68[15];
                    }
                    else if ( v77 == 9 )
                    {
                      v80 = v68[8];
                    }
                    else if ( v77 == 6 )
                    {
                      v80 = v68[6];
                    }
                    else
                    {
                      v80 = 0;
                    }
                    if ( v77 == 2 )
                    {
                      v81 = (unsigned int)v68[199];
                    }
                    else
                    {
                      v81 = 0LL;
                    }
                    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      LODWORD(v121) = v81;
                      LODWORD(v120) = v80;
                      *(_DWORD *)v119 = v68[1];
                      LODWORD(v118) = *v68;
                      McTemplateK0ppqqxdqp_EtwWriteTransfer(
                        v79,
                        &EventRetirePresentHistory,
                        v81,
                        v139,
                        v68,
                        v118,
                        *(_QWORD *)v119,
                        v79,
                        v120,
                        v121,
                        0LL);
                    }
                  }
                  ExpInterlockedPushEntrySList((PSLIST_HEADER)(v27 + 48), (PSLIST_ENTRY)v68 - 1);
                }
                else
                {
                  --v66;
                }
                v67 = (unsigned int)(v67 + 1);
                if ( (unsigned int)v67 >= HIDWORD(Size) )
                {
                  LODWORD(v15) = v127;
                  break;
                }
              }
            }
            DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory((DXGPRESENTHISTORYTOKENQUEUE *)v27, SHIDWORD(Size));
            if ( v66 )
            {
              KeReleaseSemaphore(*(PRKSEMAPHORE *)(v27 + 64), 0, v66, 0);
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v143);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v147);
            COREACCESS::~COREACCESS((COREACCESS *)v153);
            if ( v140 )
            {
              DXGADAPTER::ReleaseReference(v140);
            }
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
            if ( !v126 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
            {
              return (unsigned int)v15;
            }
LABEL_163:
            McTemplateK0q_EtwWriteTransfer(v82, &EventProfilerExit, v83, v124);
            return (unsigned int)v15;
          }
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v31, v30, v32, v33, Timeout, v118);
          WdLogSingleEntry1(4LL, CurrentProcessSessionId);
          WdLogGlobalForLineNumber = 343;
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v147);
          COREACCESS::~COREACCESS((COREACCESS *)v153);
          goto LABEL_157;
        }
      }
    }
    v101 = v139;
    WdLogSingleEntry1(4LL, (__int64)v139);
    WdLogGlobalForLineNumber = 322;
    if ( *((_DWORD *)v101 + 50) == 1 )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v147);
      COREACCESS::~COREACCESS((COREACCESS *)v153);
      if ( v140 )
      {
        DXGADAPTER::ReleaseReference(v140);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
      if ( !v126 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225485LL;
      }
LABEL_185:
      McTemplateK0q_EtwWriteTransfer(v91, &EventProfilerExit, v92, v124);
      return 3221225485LL;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v147);
    COREACCESS::~COREACCESS((COREACCESS *)v153);
    if ( v140 )
    {
      DXGADAPTER::ReleaseReference(v140);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v133);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v112, &EventProfilerExit, v113, v124);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v8, -1073741790LL);
    WdLogGlobalForLineNumber = 201;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v105, &EventProfilerExit, v106, v124);
    }
    return 3221225506LL;
  }
}
