/*
 * XREFs of ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 * Callers:
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_lambda_invoker_cdecl_@_lambda_b9a5656a752cedcbf1444dc35c6078d9_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z1@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?ClipCurrentCursor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?DdiSetPointerShape@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?FillClipParams@@YAXPEAU_DXGKARG_SETPOINTERSHAPE@@PEAVDISPLAY_SOURCE@@PEAU_DXGKARG_SETPOINTERPOSITION@@PEAUCURSOR_CLIP_PARAMS@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetClippedCursor@DISPLAY_SOURCE@@QEAAPEAU_DXGKARG_SETPOINTERSHAPE@@_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall SetPointerPositionForDisplaySource(
        struct DISPLAY_SOURCE *this,
        struct SESSION_VIEW *a2,
        const struct _DXGKARG_SETPOINTERPOSITION *a3,
        int a4,
        int a5)
{
  __int64 v5; // rbx
  __int64 v7; // rbx
  const struct _DXGKARG_SETPOINTERPOSITION *v8; // r13
  struct SESSION_VIEW *v9; // r12
  DXGADAPTER *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  bool v15; // zf
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r9d
  __int64 VidPnSourceId; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rsi
  unsigned int v26; // edx
  MONITOR_MGR *v27; // r10
  __int64 v28; // rdi
  bool v29; // r14
  __int64 v30; // r8
  __int64 v31; // rcx
  bool v32; // al
  __int64 v34; // rbx
  _QWORD *v35; // rax
  __int64 v36; // rcx
  KIRQL CurrentIrql; // al
  __int64 v38; // r12
  struct DXGTHREAD *v39; // rdi
  int v40; // r14d
  int v41; // eax
  __int64 v42; // r13
  __int64 v43; // rdx
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdi
  __int64 v49; // r14
  char v50; // si
  INT v51; // r12d
  INT v52; // edx
  INT v53; // r8d
  INT v54; // r13d
  __int64 v55; // rcx
  DXGADAPTER *v56; // rcx
  struct DISPLAY_SOURCE *v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rdx
  DXGADAPTER *v60; // rcx
  const struct _DXGKARG_SETPOINTERPOSITION *v61; // rsi
  __int64 v62; // r14
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  DXGADAPTER *v66; // rsi
  __int64 v67; // rax
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // r15
  DXGADAPTER *v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // r8
  char v72; // bl
  DXGADAPTER *v73; // rdi
  __int64 v74; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v76; // rax
  __int64 v77; // r13
  __int64 v78; // rdi
  __int64 v79; // rax
  int v80; // ecx
  int v81; // r14d
  __int64 v82; // rdi
  __int64 v83; // rsi
  __int64 v84; // rsi
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rdx
  _QWORD *v92; // rcx
  __int64 v93; // rdi
  unsigned int v94; // r12d
  __int64 v95; // rdi
  MONITOR_MGR *v96; // r10
  __int64 v97; // rdi
  char v98; // si
  __int64 v99; // rcx
  int v100; // esi
  __int64 v101; // r9
  __int64 v102; // r8
  unsigned int v103; // r10d
  int v104; // edx
  __int128 v105; // xmm0
  int v106; // r11d
  INT v107; // ecx
  INT v108; // r13d
  int v109; // r9d
  int v110; // r12d
  int v111; // eax
  int v112; // ecx
  int v113; // eax
  int v114; // eax
  unsigned int v115; // edx
  unsigned int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // rt2
  unsigned int v119; // r9d
  INT v120; // r8d
  int v121; // r9d
  INT v122; // edx
  int v123; // r10d
  int v124; // ecx
  __int64 v125; // rsi
  __int64 v126; // rdi
  __int64 v127; // rax
  int v128; // ecx
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // rax
  __int64 v134; // rcx
  struct _DXGKARG_SETPOINTERSHAPE *ClippedCursor; // rax
  const struct _DXGKARG_SETPOINTERSHAPE *v136; // rsi
  __int64 pPixels; // r9
  __int64 v138; // r8
  int v139; // eax
  __int64 v140; // rdi
  __int64 v141; // rax
  _QWORD *v142; // rax
  int IndirectDisplayPairedAdapter; // eax
  __int64 Height; // rcx
  __int64 Width; // rdx
  __int64 v146; // rax
  INT Y; // esi
  INT X; // edi
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  int v152; // r14d
  int v153; // r14d
  int v154; // edx
  unsigned int v155; // r8d
  unsigned int v156; // r8d
  int v157; // ecx
  int v158; // ecx
  __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rdx
  struct DXGMONITOR *v162; // rdx
  __int64 v163; // rax
  struct DXGMONITOR *v164; // rdx
  __int64 v165; // rax
  int v166; // eax
  __int64 v167; // rdi
  KIRQL v168; // al
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  __int64 Timeouta; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutb; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutc; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutd; // [rsp+20h] [rbp-E0h]
  __int64 v174; // [rsp+28h] [rbp-D8h]
  __int64 v175; // [rsp+28h] [rbp-D8h]
  __int64 v176; // [rsp+28h] [rbp-D8h]
  __int64 v177; // [rsp+28h] [rbp-D8h]
  __int64 v178; // [rsp+28h] [rbp-D8h]
  __int64 v179; // [rsp+30h] [rbp-D0h]
  __int64 v180; // [rsp+30h] [rbp-D0h]
  __int64 v181; // [rsp+30h] [rbp-D0h]
  __int64 v182; // [rsp+30h] [rbp-D0h]
  __int64 v183; // [rsp+38h] [rbp-C8h]
  char v184; // [rsp+50h] [rbp-B0h]
  unsigned int v185; // [rsp+54h] [rbp-ACh]
  int v186; // [rsp+54h] [rbp-ACh]
  int v187; // [rsp+58h] [rbp-A8h]
  __int64 v188; // [rsp+60h] [rbp-A0h] BYREF
  char v189; // [rsp+68h] [rbp-98h]
  DXGADAPTER *v190[2]; // [rsp+70h] [rbp-90h] BYREF
  INT v191; // [rsp+80h] [rbp-80h]
  const struct _DXGKARG_SETPOINTERPOSITION *v192; // [rsp+88h] [rbp-78h]
  __int128 v193; // [rsp+90h] [rbp-70h]
  __int64 v194; // [rsp+A0h] [rbp-60h]
  __int64 v195; // [rsp+A8h] [rbp-58h] BYREF
  struct DXGTHREAD *DxgThread; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v197; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v198[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v199; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v200[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v201; // [rsp+E8h] [rbp-18h] BYREF
  DXGADAPTER *v202; // [rsp+F0h] [rbp-10h]
  char v203; // [rsp+F8h] [rbp-8h]
  void *v204; // [rsp+100h] [rbp+0h] BYREF
  __int64 v205; // [rsp+108h] [rbp+8h]
  void *v206; // [rsp+110h] [rbp+10h] BYREF
  __int64 v207; // [rsp+118h] [rbp+18h]
  int v208; // [rsp+120h] [rbp+20h] BYREF
  __int64 v209; // [rsp+128h] [rbp+28h]
  char v210; // [rsp+130h] [rbp+30h]
  _BYTE v211[16]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v212; // [rsp+150h] [rbp+50h] BYREF
  __int64 v213; // [rsp+160h] [rbp+60h]
  _DXGKARG_SETPOINTERPOSITION v214; // [rsp+168h] [rbp+68h] BYREF
  char v215; // [rsp+180h] [rbp+80h] BYREF
  char v216; // [rsp+181h] [rbp+81h]
  _BYTE v217[16]; // [rsp+188h] [rbp+88h] BYREF
  DXGADAPTER *v218; // [rsp+198h] [rbp+98h]
  _BYTE v219[16]; // [rsp+1C8h] [rbp+C8h] BYREF
  DXGADAPTER *v220; // [rsp+1D8h] [rbp+D8h]
  char v221; // [rsp+1E0h] [rbp+E0h]
  char *v222; // [rsp+1E8h] [rbp+E8h]
  _BYTE v223[8]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v224[16]; // [rsp+218h] [rbp+118h] BYREF
  DXGADAPTER *v225; // [rsp+228h] [rbp+128h]
  _BYTE v226[16]; // [rsp+258h] [rbp+158h] BYREF
  DXGADAPTER *v227; // [rsp+268h] [rbp+168h]
  char v228; // [rsp+270h] [rbp+170h]
  __int64 v229; // [rsp+278h] [rbp+178h]
  char v230[8]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+2A8h] [rbp+1A8h] BYREF
  void *retaddr; // [rsp+318h] [rbp+218h]

  v5 = *((_QWORD *)this + 1);
  v192 = a3;
  v190[0] = a2;
  v213 = 0LL;
  v7 = *(_QWORD *)(v5 + 16);
  v8 = a3;
  v9 = a2;
  v212 = 0LL;
  if ( !v7 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1800;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1800LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*(_QWORD *)(v7 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1801;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v214 = *v8;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)&v215, (struct DXGADAPTER *const)v7, 0LL);
  if ( v221 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v219, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v11 = v220;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v220 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v220 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventBlockThread, v13, 72);
      }
      KeWaitForSingleObject((char *)v220 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v220, 0LL);
    v11 = v220;
  }
  v222 = 0LL;
  v221 = 1;
  if ( *((_DWORD *)v11 + 50) != 1 )
  {
    goto LABEL_149;
  }
  if ( v218 != v220 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v217, 0LL);
    if ( *((_DWORD *)v218 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v217);
LABEL_149:
      COREACCESS::Release((COREACCESS *)v219);
      WdLogSingleEntry3(2LL, *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), -1073741130LL);
      v175 = *(unsigned int *)(v7 + 412);
      Timeouta = *(int *)(v7 + 416);
      WdLogGlobalForLineNumber = 1814;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CoreAdapterAccess lock on adapter 0x%I64x%08I64x, returning 0x%I64x.",
        Timeouta,
        v175,
        -1073741130LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v215);
      return 0LL;
    }
  }
  v216 = 1;
  v14 = *(_QWORD *)(v7 + 3168);
  v15 = v14 == -480;
  v16 = v14 + 480;
  v188 = v16;
  v185 = 0;
  v189 = 0;
  if ( v15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v16 = v188;
  }
  if ( *(struct _KTHREAD **)(v16 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  v17 = v188;
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v17 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v17 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 519;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v17 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v17 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v20 = *(_DWORD *)(v17 + 36);
        if ( v20 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v18, v20);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v17 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v17 + 8), 0);
    }
    if ( *(_QWORD *)(v17 + 24) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 545;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v17 + 32) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 546LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v17 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v17 + 32) = 1;
  }
  v189 = 1;
  if ( a4 && (v8->Flags.Value & 1) != 0 )
  {
    Y = v8->Y;
    X = v8->X;
    if ( *((_DWORD *)this + 949) == -1 && *((_DWORD *)this + 950) == -1
      || !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
      && ((v157 = X + *((_DWORD *)this + 949), v157 < 0)
       || v157 >= *((_DWORD *)this + 248)
       || (v158 = Y + *((_DWORD *)this + 950), v158 < 0)
       || v158 >= *((_DWORD *)this + 249)) )
    {
      WdLogSingleEntry3(2LL, *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), *((unsigned int *)this + 4));
      v159 = *((unsigned int *)this + 4);
      v160 = *(unsigned int *)(v7 + 412);
      v161 = *(int *)(v7 + 416);
      WdLogGlobalForLineNumber = 1833;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DXGKARG_SETPOINTERPOSITION passed in DxgkSetPointerPosition() function: Adapter LUID: (0x%I64x%08I64x) V"
         "idpnSourceId: (0x%I64x).",
        v161,
        v160,
        v159,
        0LL,
        0LL);
      goto LABEL_223;
    }
    v185 = 0;
  }
  if ( (*(_DWORD *)(v7 + 444) & 0x100) == 0 && (**(_DWORD **)(v7 + 3056) & 8) != 0 )
  {
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v188);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v215);
    return 0LL;
  }
  VidPnSourceId = *((unsigned int *)this + 4);
  v214.VidPnSourceId = VidPnSourceId;
  v22 = (unsigned int)VidPnSourceId;
  v23 = *(_QWORD *)(v7 + 3168);
  if ( (unsigned int)VidPnSourceId >= *(_DWORD *)(v23 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6485;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6485LL,
      0LL,
      0LL,
      0LL,
      0LL);
    VidPnSourceId = v214.VidPnSourceId;
  }
  v24 = 4024 * v22;
  if ( !*(_BYTE *)(4024 * v22 + *(_QWORD *)(v23 + 128) + 760) )
  {
    v35 = (_QWORD *)WdLogNewEntry5_WdTrace(v24, VidPnSourceId);
    v35[3] = -1073741823LL;
    v35[4] = v214.VidPnSourceId;
    v36 = *(_BYTE *)&v214.Flags.0 & 1;
    v35[6] = v7;
    v35[5] = v36;
    WdLogGlobalForLineNumber = 1990;
    goto LABEL_92;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v183) = v214.Flags.0;
    LODWORD(v179) = v214.Y;
    LODWORD(v174) = v214.X;
    LODWORD(Timeout) = VidPnSourceId;
    McTemplateK0pqtqq_EtwWriteTransfer(v24, (const EVENT_DESCRIPTOR *)"m", v18, v7, Timeout, v174, v179, v183);
  }
  if ( *((_DWORD *)this + 268) == -1 )
  {
    goto LABEL_305;
  }
  v25 = *(_QWORD *)(v7 + 3168);
  if ( !v25 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10235;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      10235LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_305:
    WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), -1073741811LL);
    v182 = *(unsigned int *)(v7 + 412);
    v178 = *(int *)(v7 + 416);
    Timeoutd = *((unsigned int *)this + 4);
    WdLogGlobalForLineNumber = 1875;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IsVirtualizationDisabledForTarget failed on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
      Timeoutd,
      v178,
      v182,
      -1073741811LL,
      0LL);
    goto LABEL_209;
  }
  if ( *(_QWORD *)(v25 + 112) )
  {
    v204 = retaddr;
    v205 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v204);
    MONITOR_MGR::_GetMonitorInstance(v27, v26, 1, (struct MONITOR_REF_ACCESSOR *)&v204);
    v28 = v205;
    v197 = v205;
    if ( v205 )
    {
      MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v205 + 40));
    }
    v198[0] = retaddr;
    v198[1] = v28;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v198);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v204);
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 863;
    CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v197, v162);
    v28 = v197;
  }
  if ( v28 )
  {
    if ( *(_DWORD *)(v28 + 280) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5407;
    }
    v29 = *(_DWORD *)(*(_QWORD *)(v28 + 240) + 16LL) || (*(_BYTE *)(v28 + 176) & 0x40) != 0;
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v28 + 40));
    v197 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v198);
    v31 = v197;
    if ( v197 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v197 + 40));
    }
    if ( v29 )
    {
      LOBYTE(v31) = 1;
      v32 = 1;
      goto LABEL_156;
    }
  }
  else
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v198);
    v31 = v197;
    if ( v197 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v197 + 40));
    }
  }
  LOBYTE(v31) = *(_BYTE *)(v25 + 289) == 0;
  v32 = *(_BYTE *)(v25 + 290) == 0;
LABEL_156:
  v184 = v31;
  if ( (!(_BYTE)v31 || !v32) && (*(_BYTE *)&v214.Flags.0 & 1) != 0 && !a5 )
  {
    v76 = *((unsigned int *)this + 4);
    v77 = *((_QWORD *)this + 1);
    v191 = *((_DWORD *)this + 4);
    if ( (_BYTE)v31 )
    {
      if ( !*(_BYTE *)(v77 + 289) )
      {
        v126 = 4024 * v76;
        v127 = *(_QWORD *)(v77 + 128);
        v128 = *(_DWORD *)(v126 + v127 + 1020);
        if ( v128 != 1 )
        {
          switch ( v128 )
          {
            case 2:
              v81 = 2;
              goto LABEL_189;
            case 3:
              v81 = 3;
              goto LABEL_189;
            case 4:
              v81 = 4;
              goto LABEL_189;
          }
          WdLogSingleEntry2(2LL, *(int *)(v126 + v127 + 1020), *(_QWORD *)(v77 + 16));
          v165 = *(_QWORD *)(v77 + 128);
          WdLogGlobalForLineNumber = 8507;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"m_DisplayModeInfo does not have a valid rotation mode (0x%I64x) on adapter 0x%I64x!",
            *(int *)(v126 + v165 + 1020),
            *(_QWORD *)(v77 + 16),
            0LL,
            0LL,
            0LL);
        }
      }
    }
    else if ( *(_BYTE *)(v77 + 289) )
    {
      v78 = 4024 * v76;
      v79 = *(_QWORD *)(v77 + 128);
      v80 = *(_DWORD *)(v79 + v78 + 1020);
      switch ( v80 )
      {
        case 1:
LABEL_162:
          v81 = 1;
          break;
        case 2:
          v81 = 2;
          break;
        case 3:
          v81 = 3;
          break;
        case 4:
          v81 = 4;
          break;
        default:
          WdLogSingleEntry2(2LL, *(int *)(v79 + v78 + 1020), *(_QWORD *)(v77 + 16));
          v163 = *(_QWORD *)(v77 + 128);
          WdLogGlobalForLineNumber = 8507;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"m_DisplayModeInfo does not have a valid rotation mode (0x%I64x) on adapter 0x%I64x!",
            *(int *)(v78 + v163 + 1020),
            *(_QWORD *)(v77 + 16),
            0LL,
            0LL,
            0LL);
          goto LABEL_162;
      }
      v82 = *(_QWORD *)(v77 + 16);
      if ( v82 )
      {
        v83 = *(_QWORD *)(v82 + 3168);
        if ( v83 )
        {
          v84 = *(_QWORD *)(v83 + 104);
          if ( v84 )
          {
            DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v84 + 40));
            v87 = *(_QWORD *)(v84 + 128);
            if ( v87
              && (_InterlockedIncrement((volatile signed __int32 *)(v87 + 32)),
                  v88 = *(_QWORD *)(v84 + 128),
                  v194 = v88,
                  (v195 = v88) != 0) )
            {
              v89 = v88 + 96;
              v90 = *(_QWORD *)(v89 + 24);
              v91 = v89 + 24;
              *(_QWORD *)&v193 = v89;
              if ( v90 == v89 + 24 )
              {
                v92 = 0LL;
              }
              else
              {
                v92 = (_QWORD *)(v90 - 8);
              }
              v93 = (unsigned int)v191;
              while ( v92 )
              {
                if ( *(_DWORD *)(v92[11] + 24LL) == v191 )
                {
                  v94 = *(_DWORD *)(v92[12] + 24LL);
                  ReferenceCounted::Release((ReferenceCounted *)(v194 + 24));
                  v195 = 0LL;
                  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v84 + 40));
                  v95 = *(_QWORD *)(v77 + 16);
                  if ( !v95 || v94 == -1 )
                  {
LABEL_183:
                    v98 = 0;
                  }
                  else
                  {
                    if ( !*(_QWORD *)(v95 + 3168) )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 854;
                    }
                    if ( *(_QWORD *)(*(_QWORD *)(v95 + 3168) + 112LL) )
                    {
                      v206 = retaddr;
                      v207 = 0LL;
                      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v206);
                      MONITOR_MGR::_GetMonitorInstance(v96, v94, 1, (struct MONITOR_REF_ACCESSOR *)&v206);
                      v97 = v207;
                      v199 = v207;
                      if ( v207 )
                      {
                        MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v207 + 40));
                      }
                      v200[0] = retaddr;
                      v200[1] = v97;
                      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v200);
                      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v206);
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, v95);
                      WdLogGlobalForLineNumber = 863;
                      CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
                        (CONST_MONITOR_REF_LOCK_ACCESSOR *)&v199,
                        v164);
                      v97 = v199;
                    }
                    if ( v97 )
                    {
                      v98 = 0;
                      if ( *(_DWORD *)(v97 + 312) != *(_DWORD *)(v97 + 304) )
                      {
                        v98 = *(_DWORD *)(v97 + 312);
                      }
                      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v97 + 40));
                      v199 = 0LL;
                      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v200);
                      if ( v199 )
                      {
                        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v199 + 40));
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, -1073741275LL);
                      WdLogGlobalForLineNumber = 2775;
                      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v200);
                      if ( !v199 )
                      {
                        goto LABEL_183;
                      }
                      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v199 + 40));
                      v98 = 0;
                    }
                  }
                  v9 = v190[0];
                  v81 = ((v98 + (_BYTE)v81 - 1) & 3) + 1;
                  goto LABEL_189;
                }
                v129 = v92[1];
                v92 = (_QWORD *)(v129 - 8);
                if ( v129 == v91 )
                {
                  v92 = 0LL;
                }
              }
              v134 = *(_QWORD *)(v193 + 24);
              if ( v134 == (_QWORD)v193 + 24LL || v134 == 8 )
              {
                v141 = WdLogNewEntry5_WdTrace(v134, v91);
                v151 = v193;
                *(_QWORD *)(v141 + 24) = v193;
                WdLogGlobalForLineNumber = 195;
              }
              else
              {
                v149 = WdLogNewEntry5_WdTrace(v134, v91);
                v151 = v193;
                *(_QWORD *)(v149 + 24) = v93;
                *(_QWORD *)(v149 + 32) = v151;
                WdLogGlobalForLineNumber = 187;
              }
              v142 = (_QWORD *)WdLogNewEntry5_WdTrace(v151, v150);
              v142[5] = v193;
              v142[3] = 0LL;
              v142[4] = v93;
              v142[6] = -1071774919LL;
              WdLogGlobalForLineNumber = 9300;
              auto_rc<DMMVIDPN const>::reset(&v195, 0LL);
              DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v84 + 40));
              v9 = v190[0];
            }
            else
            {
              v130 = WdLogNewEntry5_WdTrace(v86, v85);
              v195 = 0LL;
              *(_QWORD *)(v130 + 24) = v82;
              WdLogGlobalForLineNumber = 9281;
              DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v84 + 40));
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, *(_QWORD *)(v77 + 16));
            WdLogGlobalForLineNumber = 9261;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, *(_QWORD *)(v77 + 16));
          WdLogGlobalForLineNumber = 9247;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Caller specified adapter handle 0x%I64x is a render only adapter.",
            v82,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, 0LL);
        WdLogGlobalForLineNumber = 9233;
      }
LABEL_189:
      v99 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v99 + 184)
        || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v99 + 168)) )
      {
        v100 = 0;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        v100 = 0;
        WdLogGlobalForLineNumber = 5603;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_DisplayCore->IsCoreResourceSharedOwner()",
          5603LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v101 = *((_QWORD *)this + 106);
      if ( !v101
        || (v102 = *((unsigned int *)this + 207), (unsigned int)v102 > *(_DWORD *)(v7 + 2472))
        || (v103 = *((_DWORD *)this + 208), v103 > *(_DWORD *)(v7 + 2476)) )
      {
        WdLogSingleEntry3(2LL, *((unsigned int *)this + 207), *((unsigned int *)this + 208), v101);
        v131 = *((unsigned int *)this + 208);
        v132 = *((unsigned int *)this + 207);
        v133 = *((_QWORD *)this + 106);
        WdLogGlobalForLineNumber = 1908;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"GetSavedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.",
          v132,
          v131,
          v133,
          0LL,
          0LL);
        goto LABEL_223;
      }
      v104 = *((_DWORD *)this + 174) - *((_DWORD *)this + 172);
      v105 = *((_OWORD *)this + 43);
      v106 = *((_DWORD *)v9 + 9) - *((_DWORD *)v9 + 7);
      v107 = *((_DWORD *)this + 178);
      v108 = *((_DWORD *)this + 177);
      v186 = *((_DWORD *)this + 175) - *((_DWORD *)this + 173);
      v109 = *((_DWORD *)v9 + 8) - *((_DWORD *)v9 + 6);
      v15 = *((_BYTE *)this + 704) == 0;
      v191 = v107;
      v193 = v105;
      v187 = v104;
      if ( v15 )
      {
        v108 = DWORD2(v193);
        v100 = DWORD1(v193);
        v110 = v193;
        v191 = HIDWORD(v193);
        v111 = v186;
      }
      else
      {
        v104 = v108;
        v186 = v107;
        v187 = v108;
        v111 = v107;
        v110 = 0;
      }
      if ( v81 == 1 || v81 == 3 )
      {
        v112 = v192->X * v104 / v109;
        v113 = v186;
      }
      else
      {
        v112 = v192->X * v111 / v109;
        v113 = v187;
      }
      LODWORD(v194) = v112;
      v115 = (v192->Y * v113) >> 31;
      v114 = v192->Y * v113;
      v117 = v115;
      v118 = __SPAIR64__(v115, v114) % v106;
      v116 = __SPAIR64__(v115, v114) / v106;
      LODWORD(v117) = v118;
      v119 = v116;
      LODWORD(v193) = v116;
      if ( v184 )
      {
        v214.X = v112 + v110;
        v214.Y = v116 + v100;
LABEL_207:
        FillClipParams(
          (struct _DXGKARG_SETPOINTERSHAPE *)((char *)this + 824),
          (__m128i *)this,
          &v214,
          (struct CURSOR_CLIP_PARAMS *)&v212);
        if ( !HIDWORD(v213) )
        {
          if ( *((_BYTE *)this + 767) )
          {
            v166 = ADAPTER_DISPLAY::DdiSetPointerShape(
                     *(ADAPTER_DISPLAY **)(v7 + 3168),
                     (const struct _DXGKARG_SETPOINTERSHAPE *)((char *)this + 824),
                     v30);
            if ( v166 < 0 )
            {
              v167 = v166;
              WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), v166);
              v181 = *(unsigned int *)(v7 + 412);
              v177 = *(int *)(v7 + 416);
              Timeoutc = *((unsigned int *)this + 4);
              WdLogGlobalForLineNumber = 1972;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DdiSetPointerShape failed while setting last saved cursor shape on VidPn Source 0x%I64x adapter 0x%I64x%"
                 "08I64x, returning 0x%I64x.",
                Timeoutc,
                v177,
                v181,
                v167,
                0LL);
            }
            *((_BYTE *)this + 767) = 0;
          }
          goto LABEL_209;
        }
        ClippedCursor = DISPLAY_SOURCE::GetClippedCursor((ADAPTER_DISPLAY **)this, 0);
        v136 = ClippedCursor;
        pPixels = (__int64)ClippedCursor->pPixels;
        if ( pPixels
          && ClippedCursor->Width <= *(_DWORD *)(v7 + 2472)
          && ClippedCursor->Height <= *(_DWORD *)(v7 + 2476) )
        {
          ClipCurrentCursor(
            (const struct _DXGKARG_SETPOINTERSHAPE *)((char *)this + 824),
            ClippedCursor,
            (struct CURSOR_CLIP_PARAMS *)&v212);
          v136->VidPnSourceId = *((_DWORD *)this + 4);
          v139 = ADAPTER_DISPLAY::DdiSetPointerShape(*(ADAPTER_DISPLAY **)(v7 + 3168), v136, v138);
          if ( v139 < 0 )
          {
            v140 = v139;
            WdLogSingleEntry4(2LL, *((unsigned int *)this + 4), *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), v139);
            v180 = *(unsigned int *)(v7 + 412);
            v176 = *(int *)(v7 + 416);
            Timeoutb = *((unsigned int *)this + 4);
            WdLogGlobalForLineNumber = 1954;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DdiSetPointerShape failed while setting clipped shape on VidPn Source 0x%I64x adapter 0x%I64x%08I64x, returning 0x%I64x.",
              Timeoutb,
              v176,
              v180,
              v140,
              0LL);
          }
          *((_BYTE *)this + 767) = 1;
          goto LABEL_209;
        }
        WdLogSingleEntry3(2LL, ClippedCursor->Width, ClippedCursor->Height, pPixels);
        Height = v136->Height;
        Width = v136->Width;
        v146 = (__int64)v136->pPixels;
        WdLogGlobalForLineNumber = 1938;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"GetClippedCursor() returned invalid cursor shape, Width:0x%I64x, Height:0x%I64x, pPixel:0x%I64x.",
          Width,
          Height,
          v146,
          0LL,
          0LL);
LABEL_223:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v188);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)&v215);
        return -1073741811LL;
      }
      if ( v81 != 1 )
      {
        v152 = v81 - 2;
        if ( !v152 )
        {
          v122 = v116 + v110;
          v121 = v187;
          v155 = v100 - v112 - v103;
          v123 = v186;
          v120 = v186 + v155;
          goto LABEL_203;
        }
        v153 = v152 - 1;
        if ( !v153 )
        {
          v122 = v187 + v110 - v102 - v112;
          v156 = v100 - v116 - v103;
          v123 = v186;
          v120 = v186 + v156;
          v121 = v187;
          goto LABEL_203;
        }
        if ( v153 == 1 )
        {
          v154 = v110 - v102;
          v120 = v112 + v100;
          v121 = v187;
          v122 = v187 + v154 - v116;
          goto LABEL_202;
        }
        WdLogSingleEntry0(1LL, v117, v102, v116);
        WdLogGlobalForLineNumber = 688;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Orientation == D3DKMDT_VPPR_IDENTITY",
          688LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v112 = v194;
        v119 = v193;
      }
      v120 = v119 + v100;
      v121 = v187;
      v122 = v112 + v110;
LABEL_202:
      v123 = v186;
LABEL_203:
      v124 = v122 + *((_DWORD *)this + 207);
      v214.Y = v120;
      v214.X = v122;
      if ( v124 < v110 || v122 > v108 || v120 + *((_DWORD *)this + 208) < v100 || v120 > v191 )
      {
        v214.X = v110 + v121 / 2;
        v214.Y = v100 + v123 / 2;
      }
      goto LABEL_207;
    }
    v81 = 1;
    goto LABEL_189;
  }
LABEL_209:
  v125 = *(_QWORD *)(v7 + 3168);
  v208 = -1;
  v209 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v210 = 1;
    v208 = 5019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerEnter, v30, 5019);
    }
  }
  else
  {
    v210 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v208, 5019);
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v125 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v125 + 16) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v38 = CurrentIrql;
  v39 = 0LL;
  if ( CurrentIrql < 2u
    && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
    && ((v39 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v39 = DxgThread) != 0LL)) )
  {
    v40 = *((_DWORD *)v39 + 12);
  }
  else
  {
    v40 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v230,
    *(struct DXGADAPTER **)(v125 + 16));
  v41 = (*(__int64 (__fastcall **)(_QWORD, _DXGKARG_SETPOINTERPOSITION *))(*(_QWORD *)(v125 + 16) + 560LL))(
          *(_QWORD *)(*(_QWORD *)(v125 + 16) + 288LL),
          &v214);
  v42 = v41;
  v185 = v41;
  if ( v230[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v38 != KeGetCurrentIrql() )
  {
    v168 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v125, v38, v168);
    WdLogGlobalForLineNumber = 2434;
  }
  if ( v39 )
  {
    v44 = *((int *)v39 + 12);
    if ( (_DWORD)v44 != v40 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v39 + 12), v40, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v125 + 16) + 4852LL));
  v45 = (_QWORD *)WdLogNewEntry5_WdTrace(v44, v43);
  v45[3] = v42;
  v45[4] = *(_QWORD *)(*(_QWORD *)(v125 + 16) + 288LL);
  v45[5] = *(_BYTE *)&v214.Flags.0 & 1;
  v45[6] = v214.X;
  v45[7] = v214.Y;
  WdLogGlobalForLineNumber = 2441;
  if ( (_DWORD)v42 )
  {
    WdLogSingleEntry1(2LL, v42);
    WdLogGlobalForLineNumber = 2443;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v42,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v125 + 16));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v208);
  if ( v210 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v208);
  }
  if ( (int)v42 < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1985;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 1985LL, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = v192;
LABEL_92:
  v48 = *(_QWORD *)(v7 + 3168);
  v49 = v214.VidPnSourceId;
  v50 = *(_BYTE *)&v214.Flags.0 & 1;
  v51 = v8->Y;
  v52 = v214.Y;
  v53 = v214.X;
  v54 = v8->X;
  v191 = v214.Y;
  LODWORD(v193) = v214.X;
  if ( v214.VidPnSourceId >= *(_DWORD *)(v48 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6168;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6168LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v52 = v191;
    v53 = v193;
  }
  v55 = 4024 * v49;
  *(_BYTE *)(*(_QWORD *)(v48 + 128) + 4024 * v49 + 766) = v50;
  if ( v50 )
  {
    *(_DWORD *)(v55 + *(_QWORD *)(v48 + 128) + 768) = v53;
    *(_DWORD *)(v55 + *(_QWORD *)(v48 + 128) + 772) = v52;
    *(_DWORD *)(v55 + *(_QWORD *)(v48 + 128) + 716) = v54;
    *(_DWORD *)(v55 + *(_QWORD *)(v48 + 128) + 720) = v51;
  }
  v56 = (DXGADAPTER *)*((_QWORD *)v190[0] + 6);
  if ( v56 == (DXGADAPTER *)((char *)v190[0] + 48) )
  {
    v57 = 0LL;
  }
  else
  {
    v57 = (DXGADAPTER *)((char *)v56 - 56);
  }
  if ( this != v57 )
  {
    goto LABEL_56;
  }
  if ( !v189 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v188, 0LL, 0LL);
    WdLogGlobalForLineNumber = 694;
  }
  v58 = v188;
  v189 = 0;
  if ( *(struct _KTHREAD **)(v188 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v188, 0LL, 0LL);
    WdLogGlobalForLineNumber = 568;
  }
  if ( *(int *)(v58 + 32) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 571;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
  }
  v15 = (*(_DWORD *)(v58 + 32))-- == 1;
  if ( v15 )
  {
    *(_QWORD *)(v58 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v58 + 8), 0);
  }
  KeLeaveCriticalRegion();
  if ( v218 != v220 )
  {
    COREACCESS::Release((COREACCESS *)v217);
  }
  if ( !v221 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v219, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7802;
  }
  v221 = 0;
  v60 = v220;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v220 + 23) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v220, v222);
  }
  v61 = v192;
  v222 = 0LL;
  v216 = 0;
  v62 = v192->VidPnSourceId;
  if ( (unsigned int)DxgIsRemoteSessionUsingXddmMonitors((__int64)v60, v59) )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v64, v63) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 83;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgIsRemoteSessionUsingXddmMonitors()",
        83LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    if ( !RemoteOutputDuplMgr )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 89;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find remote output duplication manager",
        89LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_56;
    }
    v72 = 0;
    v202 = 0LL;
    v203 = 0;
    v73 = 0LL;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v223, 0LL, 0LL);
    goto LABEL_130;
  }
  v65 = *(_QWORD *)(v7 + 3168);
  v190[0] = 0LL;
  if ( !v65 )
  {
    WdLogSingleEntry2(4LL, v7, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
    if ( v190[0] )
    {
      DXGADAPTER::ReleaseReference(v190[0]);
    }
    LODWORD(v74) = -1073741637;
    goto LABEL_138;
  }
  if ( (unsigned int)v62 >= *(_DWORD *)(v65 + 96) )
  {
    LODWORD(v74) = -1073741811;
    WdLogSingleEntry2(2LL, v62, -1073741811LL);
    WdLogGlobalForLineNumber = 8834;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v62,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v190[0] )
    {
      DXGADAPTER::ReleaseReference(v190[0]);
    }
    goto LABEL_138;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v7 + 24));
  if ( !*(_QWORD *)(v7 + 3176) )
  {
    if ( (*(_DWORD *)(v7 + 444) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v7, 0, v190);
      v74 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_120;
      }
      WdLogSingleEntry2(2LL, v7, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8876;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        v7,
        v74,
        0LL,
        0LL,
        0LL);
      if ( v190[0] )
      {
        DXGADAPTER::ReleaseReference(v190[0]);
      }
      v190[0] = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v7);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v211);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v211);
      Global = DXGGLOBAL::GetGlobal();
      DXGADAPTER_REFERENCE::Assign(v190, *((struct DXGADAPTER **)Global + 125));
      if ( v190[0] )
      {
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v211);
        goto LABEL_120;
      }
      WdLogSingleEntry2(2LL, v7, -1073741637LL);
      WdLogGlobalForLineNumber = 8890;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        v7,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v211);
      if ( v190[0] )
      {
        DXGADAPTER::ReleaseReference(v190[0]);
      }
      v190[0] = 0LL;
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v7);
      LODWORD(v74) = -1073741637;
    }
LABEL_138:
    WdLogSingleEntry3(2LL, v7, v62, (int)v74);
    WdLogGlobalForLineNumber = 3139;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      v7,
      v62,
      (int)v74,
      0LL,
      0LL);
    WdLogSingleEntry2(3LL, v7, (int)v74);
    WdLogGlobalForLineNumber = 76;
    goto LABEL_56;
  }
  if ( v190[0] )
  {
    DXGADAPTER::ReleaseReference(v190[0]);
  }
  v190[0] = (DXGADAPTER *)v7;
  _InterlockedIncrement64((volatile signed __int64 *)(v7 + 24));
  v190[1] = (DXGADAPTER *)-1LL;
LABEL_120:
  v66 = v190[0];
  v190[0] = 0LL;
  if ( !v66 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3144;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(!o_ppRenderAdapter || *o_ppRenderAdapter != NULL) && (!o_ppDisplayAdapter || *o_ppDisplayAdapter != NULL)",
      3144LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v67 = *(_QWORD *)(v7 + 3168);
  v202 = (DXGADAPTER *)v7;
  RemoteOutputDuplMgr = *(struct OUTPUTDUPL_MGR **)(v67 + 120);
  _InterlockedIncrement64((volatile signed __int64 *)(v7 + 24));
  v201 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 152));
  v203 = 1;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v223, (struct DXGADAPTER *const)v7, 0LL);
  DXGADAPTER::ReleaseReference(v66);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v7);
  if ( v228 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v226, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7687;
  }
  v69 = v227;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v227 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v227 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v70, &EventBlockThread, v71, 72);
      }
      KeWaitForSingleObject((char *)v227 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v227, 0LL);
    v69 = v227;
  }
  v229 = 0LL;
  v228 = 1;
  if ( *((_DWORD *)v69 + 50) != 1 )
  {
    goto LABEL_152;
  }
  if ( v225 == v227 || (COREACCESS::AcquireShared((COREACCESS *)v224, 0LL), *((_DWORD *)v225 + 50) == 1) )
  {
    v72 = v203;
    v73 = v202;
    v61 = v192;
    v223[1] = 1;
LABEL_130:
    if ( (unsigned int)v62 < *((_DWORD *)RemoteOutputDuplMgr + 19) )
    {
      _lambda_b9a5656a752cedcbf1444dc35c6078d9_::_lambda_invoker_cdecl_(
        RemoteOutputDuplMgr,
        OUTPUTDUPL_MGR::ProcessPointerPositionChange,
        v61);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v223);
      if ( v72 )
      {
        v203 = 0;
        _InterlockedDecrement((volatile signed __int32 *)v73 + 38);
        ExReleasePushLockSharedEx((PULONG_PTR)v73 + 17, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v202);
      }
      goto LABEL_56;
    }
    WdLogSingleEntry1(2LL, v62);
    WdLogGlobalForLineNumber = 127;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v62, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_132;
  }
  COREACCESS::Release((COREACCESS *)v224);
LABEL_152:
  COREACCESS::Release((COREACCESS *)v226);
LABEL_132:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v223);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v201);
LABEL_56:
  if ( v189 )
  {
    v34 = v188;
    v189 = 0;
    if ( *(struct _KTHREAD **)(v188 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v188, 0LL, 0LL);
      WdLogGlobalForLineNumber = 568;
    }
    if ( *(int *)(v34 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 571;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 571LL, 0LL, 0LL, 0LL, 0LL);
    }
    v15 = (*(_DWORD *)(v34 + 32))-- == 1;
    if ( v15 )
    {
      *(_QWORD *)(v34 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v34 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
  if ( v216 )
  {
    if ( v218 != v220 )
    {
      COREACCESS::Release((COREACCESS *)v217);
    }
    if ( !v221 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v219, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7802;
    }
    v221 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v220 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v220, v222);
    }
    v222 = 0LL;
    v216 = 0;
  }
  COREACCESS::~COREACCESS((COREACCESS *)v219);
  COREACCESS::~COREACCESS((COREACCESS *)v217);
  return v185;
}
