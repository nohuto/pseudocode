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
 *     ??1DXGUSERCRIT@@QEAA@XZ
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
 *     ?OutputDuplIsAllowedByMdmPolicy@@YA_NXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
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
  struct DXGADAPTER *v30; // rbx
  bool v31; // zf
  int OutputDuplManager; // eax
  OUTPUTDUPL_MGR *v33; // rbx
  DXGGLOBAL *v34; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v36; // rax
  const wchar_t *v37; // r9
  OUTPUTDUPL_SESSION_MGR *v38; // r15
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // r8
  bool v44; // zf
  UINT KeyedMutexCount; // eax
  __int64 v46; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // eax
  __int64 v48; // rcx
  __int64 v49; // r8
  int OutputDuplication; // eax
  struct DXGPROCESS *v51; // rax
  __int64 v52; // rbx
  __int64 v53; // [rsp+20h] [rbp-E0h]
  int v54; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+58h] [rbp-A8h]
  char v56; // [rsp+60h] [rbp-A0h]
  int v57; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v58[2]; // [rsp+70h] [rbp-90h] BYREF
  OUTPUTDUPL_MGR *v59; // [rsp+80h] [rbp-80h] BYREF
  struct DXGADAPTER *v60; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTER *v61; // [rsp+90h] [rbp-70h] BYREF
  struct DXGADAPTER *v62; // [rsp+98h] [rbp-68h] BYREF
  struct DXGPROCESS *Current; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v64; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v65; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v66[24]; // [rsp+B8h] [rbp-48h] BYREF
  char v67[8]; // [rsp+D0h] [rbp-30h] BYREF
  struct DXGPROCESS *v68; // [rsp+D8h] [rbp-28h]
  char v69; // [rsp+E0h] [rbp-20h]
  _BYTE v70[144]; // [rsp+F0h] [rbp-10h] BYREF

  v54 = -1;
  v55 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v56 = 1;
    v54 = 2061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2061);
    }
  }
  else
  {
    v56 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v54, 2061);
  if ( (unsigned __int64)a1 <= MmUserProbeAddress )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3182;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(ULONG_PTR)pCreate > MM_USER_PROBE_ADDRESS",
      3182LL,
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
    WdLogGlobalForLineNumber = 3187;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 3187LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( v56 )
    {
      v8 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_49;
    }
    return 3221225485LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  if ( *((_DWORD *)DXGGLOBAL::GetSessionData(Global) + 4742) )
  {
    WdLogSingleEntry0(2LL);
    v10 = 3195LL;
    v11 = L"Screen capture (DDA) is disabled in VAIL container";
    goto LABEL_14;
  }
  if ( !OutputDuplIsAllowedByMdmPolicy() )
  {
    WdLogSingleEntry0(2LL);
    v10 = 3202LL;
    v11 = L"Screen capture (DDA) is disabled because of MDM policy";
LABEL_14:
    WdLogGlobalForLineNumber = v10;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v54);
    }
    return 3221225506LL;
  }
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors(v13, v12);
  v18 = *(_DWORD *)a2;
  v19 = *(_DWORD *)a2 ^ (32 * IsRemoteSessionUsingXddmMonitors);
  v57 = 0;
  *(_DWORD *)a2 = v18 ^ v19 & 0x20;
  (*(void (__fastcall **)(int *, _QWORD, _QWORD))(*((_QWORD *)v5 + 11) + 240LL))(&v57, 0LL, 0LL);
  if ( !v57 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3214;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Output duplication is not supported on disconnected session",
      3214LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
    if ( v56 )
    {
      v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_64;
    }
    return 2147483685LL;
  }
  v23 = *(_DWORD *)a2;
  v24 = &v60;
  hAdapter = a1->hAdapter;
  v60 = 0LL;
  if ( (v23 & 0x20) != 0 )
  {
    v24 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v58, hAdapter, (struct _KTHREAD **)v5, v24, 1);
  v61 = 0LL;
  v65 = -1LL;
  RemoteOutputDuplMgr = 0;
  v64 = -1LL;
  v27 = 0LL;
  v28 = *(_DWORD *)a2;
  v29 = 0LL;
  v62 = 0LL;
  v59 = 0LL;
  if ( (v28 & 0x20) == 0 )
  {
    v30 = v60;
    if ( !v60 )
    {
      WdLogSingleEntry2(3LL, a1->hAdapter, -1073741811LL);
      WdLogGlobalForLineNumber = 3236;
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      v31 = v56 == 0;
      goto LABEL_47;
    }
    OutputDuplManager = FindOutputDuplManager(v60, a1->VidPnSourceId, &v61, &v65, &v62, &v64, &v59);
    RemoteOutputDuplMgr = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v30, OutputDuplManager);
      WdLogGlobalForLineNumber = 3251;
LABEL_28:
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
LABEL_81:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      v44 = v56 == 0;
LABEL_82:
      if ( !v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v54);
      }
      return (unsigned int)RemoteOutputDuplMgr;
    }
    v27 = v61;
    v29 = v62;
    v33 = v59;
LABEL_43:
    KeyedMutexCount = a1->KeyedMutexCount;
    if ( KeyedMutexCount )
    {
      if ( KeyedMutexCount > 3 )
      {
        WdLogSingleEntry1(2LL, a1->KeyedMutexCount);
        v46 = a1->KeyedMutexCount;
        WdLogGlobalForLineNumber = 3299;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid KeyedMutexCount specified 0x%I64x",
          v46,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
        v31 = v56 == 0;
LABEL_47:
        if ( !v31 )
        {
          v8 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_49:
          if ( !v8 )
          {
            McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v54);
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
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v70, v27, v29);
    if ( (*(_DWORD *)a2 & 0x20) == 0 )
    {
      DXGADAPTER::ReleaseReference(v27);
      DXGADAPTER::ReleaseReference(v29);
      RemoteOutputDuplMgr = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v70, 0LL);
      if ( RemoteOutputDuplMgr < 0 )
      {
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
        goto LABEL_28;
      }
    }
    VidPnSourceId = a1->VidPnSourceId;
    if ( VidPnSourceId >= *((_DWORD *)v33 + 19) )
    {
      WdLogSingleEntry1(2LL, VidPnSourceId);
      v53 = a1->VidPnSourceId;
      WdLogGlobalForLineNumber = 3325;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v53, 0LL, 0LL, 0LL, 0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v54);
      }
      return 3223192324LL;
    }
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66, (struct _KTHREAD **)v33 + 3, 0);
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v66);
    if ( !*((_DWORD *)v33 + 18) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3336;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Connection currently not allowed",
        3336LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
      if ( v56 )
      {
        v22 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_64:
        if ( !v22 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v54);
        }
      }
      return 2147483685LL;
    }
    if ( (*(_DWORD *)a2 & 1) != 0 )
    {
      if ( (*(_DWORD *)a2 & 0x10) != 0 )
      {
        goto LABEL_72;
      }
      OutputDuplication = OUTPUTDUPL_MGR::CompleteInitialization(v33, a1);
    }
    else
    {
      OutputDuplication = OUTPUTDUPL_MGR::CreateOutputDuplication(v33, a1, a2);
    }
    RemoteOutputDuplMgr = OutputDuplication;
LABEL_72:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v70);
    if ( RemoteOutputDuplMgr >= 0 && (*(_DWORD *)a2 & 1) != 0 && (*(_DWORD *)a2 & 0x10) == 0 )
    {
      v51 = DXGPROCESS::GetCurrent();
      if ( v51 )
      {
        v52 = *((_QWORD *)v51 + 11);
      }
      else
      {
        v52 = 0LL;
      }
      v68 = v5;
      v69 = 0;
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v67, 1u);
      (*(void (**)(void))(v52 + 216))();
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v67);
    }
    if ( v58[0] )
    {
      DXGADAPTER::ReleaseReference(v58[0]);
    }
    goto LABEL_81;
  }
  v34 = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(v34);
  if ( SessionData )
  {
    v38 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)SessionData + 1);
    if ( v38 )
    {
      v33 = (OUTPUTDUPL_MGR *)*((_QWORD *)v38 + 15);
      if ( !v33 )
      {
        v41 = (*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 344LL))();
        RemoteOutputDuplMgr = OUTPUTDUPL_SESSION_MGR::CreateRemoteOutputDuplMgr(v38, v41);
        if ( RemoteOutputDuplMgr < 0 )
        {
          WdLogSingleEntry1(2LL, (unsigned int)v41);
          WdLogGlobalForLineNumber = 3280;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create remote output duplication manager for 0x%I64x sources",
            v41,
            0LL,
            0LL,
            0LL,
            0LL);
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
          v44 = v56 == 0;
          goto LABEL_82;
        }
        v33 = (OUTPUTDUPL_MGR *)*((_QWORD *)v38 + 15);
      }
      v5 = Current;
      v59 = v33;
      goto LABEL_43;
    }
    WdLogSingleEntry0(2LL);
    v36 = 3268LL;
    v37 = L"OUTPUTDUPL_SESSION_MGR is NULL";
  }
  else
  {
    WdLogSingleEntry0(2LL);
    v36 = 3261LL;
    v37 = L"DXGSESSIONDATA is NULL";
  }
  WdLogGlobalForLineNumber = v36;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v37, v36, 0LL, 0LL, 0LL, 0LL);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v58);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v54);
  if ( v56 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v54);
  }
  return 3221225495LL;
}
