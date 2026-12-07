/*
 * XREFs of ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callers:
 *     DxgkCreateOutputDupl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CompleteInitialization@OUTPUTDUPL_MGR@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Initialize@DXGAUTOMUTEX@@QEAAXQEAVDXGFASTMUTEX@@E@Z
 *     ?OutputDuplIsAllowedByMdmPolicy@@YA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreateOutputDuplInternal(
        struct _D3DKMT_CREATE_OUTPUTDUPL *a1,
        struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *a2,
        __int64 a3)
{
  struct DXGPROCESS *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // zf
  DXGGLOBAL *Global; // rax
  __int64 v10; // rax
  const wchar_t *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  char IsRemoteSessionUsingXddmMonitors; // al
  int v18; // ecx
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // r8
  bool v22; // zf
  int v23; // eax
  struct DXGADAPTER **v24; // r9
  D3DKMT_HANDLE hAdapter; // edx
  int RemoteOutputDuplMgr; // edi
  struct DXGADAPTER *v27; // r12
  int v28; // eax
  struct DXGADAPTER *v29; // r13
  struct DXGADAPTER *v30; // rsi
  bool v31; // zf
  int OutputDuplManager; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  bool v35; // zf
  bool v36; // zf
  OUTPUTDUPL_MGR *v37; // rsi
  DXGGLOBAL *v38; // rax
  struct DXGSESSIONDATA *v39; // rax
  __int64 v40; // rax
  const wchar_t *v41; // r9
  OUTPUTDUPL_SESSION_MGR *v42; // r15
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // esi
  UINT KeyedMutexCount; // eax
  __int64 v47; // rax
  DXGGLOBAL *v48; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  __int64 v51; // rcx
  __int64 v52; // r8
  int OutputDuplication; // eax
  struct DXGPROCESS *v54; // rax
  __int64 v55; // rbx
  __int64 v56; // [rsp+20h] [rbp-E0h]
  int v57; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h]
  char v59; // [rsp+60h] [rbp-A0h]
  int v60; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v61[2]; // [rsp+70h] [rbp-90h] BYREF
  OUTPUTDUPL_MGR *v62; // [rsp+80h] [rbp-80h] BYREF
  __int64 v63; // [rsp+88h] [rbp-78h] BYREF
  char v64; // [rsp+90h] [rbp-70h]
  struct DXGADAPTER *v65; // [rsp+98h] [rbp-68h] BYREF
  struct DXGADAPTER *v66; // [rsp+A0h] [rbp-60h] BYREF
  struct DXGADAPTER *v67; // [rsp+A8h] [rbp-58h] BYREF
  struct DXGPROCESS *Current; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v69; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v70; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v71[24]; // [rsp+C8h] [rbp-38h] BYREF
  char v72[8]; // [rsp+E0h] [rbp-20h] BYREF
  struct DXGPROCESS *v73; // [rsp+E8h] [rbp-18h]
  char v74; // [rsp+F0h] [rbp-10h]
  _BYTE v75[144]; // [rsp+100h] [rbp+0h] BYREF

  v57 = -1;
  v58 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v59 = 1;
    v57 = 2061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2061);
    }
  }
  else
  {
    v59 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v57, 2061);
  if ( (unsigned __int64)a1 <= MmUserProbeAddress )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3238;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(ULONG_PTR)pCreate > MM_USER_PROBE_ADDRESS",
      3238LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  v5 = Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3243;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 3243LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 )
    {
      v8 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_51;
    }
    return 3221225485LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  if ( *((_DWORD *)DXGGLOBAL::GetSessionData(Global) + 4774) )
  {
    WdLogSingleEntry0(2LL);
    v10 = 3251LL;
    v11 = L"Screen capture (DDA) is disabled in VAIL container";
    goto LABEL_14;
  }
  if ( !OutputDuplIsAllowedByMdmPolicy() )
  {
    WdLogSingleEntry0(2LL);
    v10 = 3258LL;
    v11 = L"Screen capture (DDA) is disabled because of MDM policy";
LABEL_14:
    WdLogGlobalForLineNumber = v10;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v57);
    }
    return 3221225506LL;
  }
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors(v13, v12);
  v18 = *(_DWORD *)a2;
  v19 = *(_DWORD *)a2 ^ (32 * IsRemoteSessionUsingXddmMonitors);
  v60 = 0;
  *(_DWORD *)a2 = v18 ^ v19 & 0x20;
  (*(void (__fastcall **)(int *, _QWORD, _QWORD))(*((_QWORD *)v5 + 11) + 240LL))(&v60, 0LL, 0LL);
  if ( !v60 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3270;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Output duplication is not supported on disconnected session",
      3270LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( v59 )
    {
      v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_71;
    }
    return 2147483685LL;
  }
  v23 = *(_DWORD *)a2;
  v24 = &v65;
  hAdapter = a1->hAdapter;
  v65 = 0LL;
  if ( (v23 & 0x20) != 0 )
  {
    v24 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v61, hAdapter, (struct _KTHREAD **)v5, v24, 1);
  v66 = 0LL;
  v70 = -1LL;
  RemoteOutputDuplMgr = 0;
  v69 = -1LL;
  v27 = 0LL;
  v28 = *(_DWORD *)a2;
  v29 = 0LL;
  v67 = 0LL;
  v62 = 0LL;
  if ( (v28 & 0x20) == 0 )
  {
    v30 = v65;
    if ( !v65 )
    {
      WdLogSingleEntry2(3LL, a1->hAdapter, -1073741811LL);
      WdLogGlobalForLineNumber = 3292;
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      v31 = v59 == 0;
      goto LABEL_49;
    }
    OutputDuplManager = FindOutputDuplManager(v65, a1->VidPnSourceId, &v66, &v70, &v67, &v69, &v62);
    RemoteOutputDuplMgr = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v30, OutputDuplManager);
      WdLogGlobalForLineNumber = 3307;
LABEL_28:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      v35 = v59 == 0;
LABEL_29:
      if ( v35 )
      {
        return (unsigned int)RemoteOutputDuplMgr;
      }
      v36 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_89:
      if ( !v36 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v57);
      }
      return (unsigned int)RemoteOutputDuplMgr;
    }
    v27 = v66;
    v29 = v67;
    v37 = v62;
LABEL_45:
    KeyedMutexCount = a1->KeyedMutexCount;
    if ( KeyedMutexCount )
    {
      if ( KeyedMutexCount > 3 )
      {
        WdLogSingleEntry1(2LL, a1->KeyedMutexCount);
        v47 = a1->KeyedMutexCount;
        WdLogGlobalForLineNumber = 3355;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid KeyedMutexCount specified 0x%I64x",
          v47,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
        v31 = v59 == 0;
LABEL_49:
        if ( !v31 )
        {
          v8 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_51:
          if ( !v8 )
          {
            McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v57);
          }
        }
        return 3221225485LL;
      }
      *(_DWORD *)a2 &= ~0x10u;
    }
    else
    {
      *(_DWORD *)a2 |= 0x10u;
    }
    v63 = 0LL;
    v64 = 0;
    if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (*(_DWORD *)a2 & 1) != 0 && (*(_DWORD *)a2 & 0x10) == 0 )
      {
        v48 = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(v48);
        if ( SessionData )
        {
          DXGAUTOMUTEX::Initialize((DXGAUTOMUTEX *)&v63, (struct DXGSESSIONDATA *)((char *)SessionData + 18536), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v63);
        }
      }
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v75, v27, v29);
    if ( (*(_DWORD *)a2 & 0x20) == 0 )
    {
      DXGADAPTER::ReleaseReference(v27);
      DXGADAPTER::ReleaseReference(v29);
      RemoteOutputDuplMgr = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v75, 0LL);
      if ( RemoteOutputDuplMgr < 0 )
      {
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v63);
        goto LABEL_28;
      }
    }
    VidPnSourceId = a1->VidPnSourceId;
    if ( VidPnSourceId >= *((_DWORD *)v37 + 19) )
    {
      WdLogSingleEntry1(2LL, VidPnSourceId);
      v56 = a1->VidPnSourceId;
      WdLogGlobalForLineNumber = 3393;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v56, 0LL, 0LL, 0LL, 0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v63);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v57);
      }
      return 3223192324LL;
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v71, (struct _KTHREAD **)v37 + 3, 0);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v71);
    if ( !*((_DWORD *)v37 + 18) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3404;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Connection currently not allowed",
        3404LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v71);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v63);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 )
      {
        v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_71:
        if ( !v22 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v57);
        }
      }
      return 2147483685LL;
    }
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      if ( (*(_DWORD *)a2 & 0x10) != 0 )
      {
        goto LABEL_79;
      }
      OutputDuplication = OUTPUTDUPL_MGR::CompleteInitialization(v37, a1);
    }
    else
    {
      OutputDuplication = OUTPUTDUPL_MGR::CreateOutputDuplication(v37, a1, a2);
    }
    RemoteOutputDuplMgr = OutputDuplication;
LABEL_79:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v71);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v75);
    if ( RemoteOutputDuplMgr >= 0
      && (*(_DWORD *)a2 & 1) != 0
      && (*(_DWORD *)a2 & 0x10) == 0
      && !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      v54 = DXGPROCESS::GetCurrent();
      if ( v54 )
      {
        v55 = *((_QWORD *)v54 + 11);
      }
      else
      {
        v55 = 0LL;
      }
      v73 = v5;
      v74 = 0;
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v72, 1u);
      (*(void (**)(void))(v55 + 216))();
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v72);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v63);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( !v59 )
    {
      return (unsigned int)RemoteOutputDuplMgr;
    }
    v36 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
    goto LABEL_89;
  }
  v38 = DXGGLOBAL::GetGlobal();
  v39 = DXGGLOBAL::GetSessionData(v38);
  if ( v39 )
  {
    v42 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)v39 + 1);
    if ( v42 )
    {
      v37 = (OUTPUTDUPL_MGR *)*((_QWORD *)v42 + 15);
      if ( !v37 )
      {
        v45 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 344LL))();
        RemoteOutputDuplMgr = OUTPUTDUPL_SESSION_MGR::CreateRemoteOutputDuplMgr(v42, v45);
        if ( RemoteOutputDuplMgr < 0 )
        {
          WdLogSingleEntry1(2LL, v45);
          WdLogGlobalForLineNumber = 3336;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create remote output duplication manager for 0x%I64x sources",
            v45,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
          v35 = v59 == 0;
          goto LABEL_29;
        }
        v37 = (OUTPUTDUPL_MGR *)*((_QWORD *)v42 + 15);
      }
      v5 = Current;
      v62 = v37;
      goto LABEL_45;
    }
    WdLogSingleEntry0(2LL);
    v40 = 3324LL;
    v41 = L"OUTPUTDUPL_SESSION_MGR is NULL";
  }
  else
  {
    WdLogSingleEntry0(2LL);
    v40 = 3317LL;
    v41 = L"DXGSESSIONDATA is NULL";
  }
  WdLogGlobalForLineNumber = v40;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v41, v40, 0LL, 0LL, 0LL, 0LL);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v61);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
  if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v57);
  }
  return 3221225495LL;
}
