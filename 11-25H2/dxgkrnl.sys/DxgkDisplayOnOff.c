/*
 * XREFs of DxgkDisplayOnOff
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDisplayOnOff(struct _LUID *a1, unsigned int a2, char a3, char a4)
{
  __int64 v4; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGDEVICE *v8; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  DXGSESSIONDATA *v15; // rbx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // eax
  _KPROCESS *v22; // rdi
  DXGPROCESS *Current; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  int v28; // eax
  __int64 v29; // rdi
  _BOOL8 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // r8
  DXGSESSIONDATA **SessionViewFromSource; // rax
  DXGSESSIONDATA **v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r14
  DXGPROCESS *v38; // r12
  __int64 v39; // rdi
  __int64 v40; // r15
  unsigned int *v41; // r13
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v43; // rbx
  __int64 v44; // rax
  DXGSESSIONDATA **v45; // rdx
  __int64 v46; // r9
  int v47; // eax
  __int64 v48; // rbx
  int v49; // eax
  __int64 v50; // rbx
  DXGSESSIONDATA **v51; // r14
  __int64 v52; // rcx
  __int64 v53; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v54; // [rsp+20h] [rbp-E0h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v55; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+20h] [rbp-E0h]
  __int64 v57; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+28h] [rbp-D8h]
  __int64 v59; // [rsp+28h] [rbp-D8h]
  __int64 HighPart; // [rsp+28h] [rbp-D8h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+30h] [rbp-D0h]
  struct DXGDEVICE *v67; // [rsp+58h] [rbp-A8h] BYREF
  char v68[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v69; // [rsp+68h] [rbp-98h] BYREF
  int v70; // [rsp+70h] [rbp-90h] BYREF
  __int64 v71; // [rsp+78h] [rbp-88h]
  char v72; // [rsp+80h] [rbp-80h]
  BOOL v73; // [rsp+88h] [rbp-78h]
  DXGSESSIONDATA **v74; // [rsp+90h] [rbp-70h]
  DXGPROCESS *v75; // [rsp+98h] [rbp-68h]
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  char v77; // [rsp+A8h] [rbp-58h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v78; // [rsp+B0h] [rbp-50h]
  _BYTE v79[16]; // [rsp+B8h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-38h] BYREF
  char v81; // [rsp+F8h] [rbp-8h]
  GUID ActivityId; // [rsp+100h] [rbp+0h] BYREF
  char v83[8]; // [rsp+110h] [rbp+10h] BYREF
  char v84[64]; // [rsp+118h] [rbp+18h] BYREF
  char v85[88]; // [rsp+158h] [rbp+58h] BYREF

  v4 = a2;
  v68[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 53LL, 0LL, (__int64)&v69, (__int64)v68);
  v70 = -1;
  v78 = v69;
  v71 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v72 = 1;
    v70 = 2183;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerEnter, v7, 2183);
    }
  }
  else
  {
    v72 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v70, 2183);
  v81 = 0;
  v8 = 0LL;
  v67 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v15 = SessionData;
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12, v11, v13, v14, v54, v58);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 10665;
    v21 = PsGetCurrentProcessSessionId(v18, v17, v19, v20, v55, v59);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v21,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_35;
  }
  v22 = (_KPROCESS *)*((_QWORD *)SessionData + 2348);
  if ( (_KPROCESS *)PsGetCurrentProcess() != v22 )
  {
    KeStackAttachProcess(v22, &ApcState);
    v81 = 1;
  }
  Current = DXGPROCESS::GetCurrent();
  v75 = Current;
  v24 = (__int64)Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10682;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get current DXGPROCESS",
      10682LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_35:
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v70);
    }
    if ( v68[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v69);
    }
    return 3221225485LL;
  }
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    WdLogSingleEntry1(2LL, v24);
    WdLogGlobalForLineNumber = 10694;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkDisplayOnOff is not called from console session (Current DXGPROCESS 0x%I64x).",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v70);
    }
    if ( v68[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v69);
    }
    return 3221225506LL;
  }
  v28 = DxgkAcquireSessionModeChangeLock(1);
  v29 = v28;
  v30 = v28 >= 0;
  v73 = v28 >= 0;
  if ( v28 < 0 )
  {
    WdLogSingleEntry1(2LL, v28);
    WdLogGlobalForLineNumber = 10708;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v29,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v30 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v81 )
    {
      KeUnstackDetachProcess(&ApcState);
      v81 = 0;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
    if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v70);
    }
    if ( v68[0] )
    {
      DisplayScenarioContextDissociate((__int64)&v69);
    }
    return (unsigned int)v29;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(v15, a1, v4);
  v74 = SessionViewFromSource;
  v34 = SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry3(2LL, v4, a1->HighPart, a1->LowPart);
    LowPart = a1->LowPart;
    HighPart = a1->HighPart;
    WdLogGlobalForLineNumber = 10724;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find session view from caller specified VidPn source 0x%I64x on Adapter 0x%I64x%08I64x.",
      v4,
      HighPart,
      LowPart,
      0LL,
      0LL);
    if ( v30 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    goto LABEL_35;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  if ( !PrimaryDisplaySource )
  {
    goto LABEL_76;
  }
  v38 = v75;
  while ( 1 )
  {
    v39 = *((unsigned int *)PrimaryDisplaySource + 4);
    v40 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
    v41 = (unsigned int *)(v40 + 412);
    if ( v8 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession((struct _LUID *)(v40 + 412), v8);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v67 + 2), v67);
      }
      v67 = 0LL;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v40 + 412),
                                             &v67,
                                             0LL,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      v43 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry3(2LL, *(int *)(v40 + 416), *v41, CddDeviceAndContextForCurrentSession);
      v44 = *v41;
      v56 = *(int *)(v40 + 416);
      WdLogGlobalForLineNumber = 10781;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Fail to get CDD device on DXGADAPTER 0x%I64x%08I64x (Status = 0x%I64x).",
        v56,
        v44,
        v43,
        0LL,
        0LL);
      v45 = (DXGSESSIONDATA **)*((_QWORD *)PrimaryDisplaySource + 7);
      v8 = 0LL;
      v34 = v74;
      PrimaryDisplaySource = 0LL;
      v67 = 0LL;
      if ( v45 != v74 + 6 )
      {
        PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v45 - 7);
      }
      goto LABEL_74;
    }
    v8 = v67;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v76, v67);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v79, (DXGPROCESS *)((char *)v38 + 360), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v79);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v83, (__int64)v8, 1, v46, 0);
    v47 = COREDEVICEACCESS::AcquireExclusive((__int64)v83, 2);
    if ( v47 != -1073741130 )
    {
      break;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v79);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v76);
LABEL_74:
    if ( !PrimaryDisplaySource )
    {
      goto LABEL_75;
    }
  }
  if ( v47 < 0 )
  {
    v48 = v47;
    WdLogSingleEntry3(2LL, *(int *)(v40 + 416), *v41, v47);
    v61 = *v41;
    v57 = *(int *)(v40 + 416);
    WdLogGlobalForLineNumber = 10854;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire device lock on adapter 0x%I64x%08I64x (Status = 0x%I64x)",
      v57,
      v61,
      v48,
      0LL,
      0LL);
LABEL_64:
    v34 = v74;
    goto LABEL_66;
  }
  if ( a3 )
  {
    if ( a4 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v40 + 3168)) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*(PERESOURCE ***)(v40 + 3168), *((struct ADAPTER_RENDER **)v8 + 2));
    }
    if ( (int)DmmEnablePathsFromVidPnSource(v8, v39, a4, (struct COREDEVICEACCESS *)v83, v78) >= 0 )
    {
      v49 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(*(ADAPTER_DISPLAY **)(v40 + 3168), v39);
      if ( v49 < 0 )
      {
        v50 = v49;
        WdLogSingleEntry4(2LL, v39, *(int *)(v40 + 416), *v41, v49);
        v64 = *v41;
        v62 = *(int *)(v40 + 416);
        WdLogGlobalForLineNumber = 10910;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed in restoring copy protection on VidPnSourceId 0x%I64x on adapter 0x%I64x%08I64x (status = 0x%I64x)",
          v39,
          v62,
          v64,
          v50,
          0LL);
        goto LABEL_64;
      }
    }
  }
  else
  {
    DmmDisablePathsFromVidPnSource(v8, v39);
  }
LABEL_66:
  COREACCESS::~COREACCESS((COREACCESS *)v85);
  COREACCESS::~COREACCESS((COREACCESS *)v84);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v79);
  if ( v77 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v76 + 136));
    KeLeaveCriticalRegion();
    v77 = 0;
  }
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v67 + 2), v67);
    }
    v8 = 0LL;
    v67 = 0LL;
  }
  v51 = (DXGSESSIONDATA **)*((_QWORD *)PrimaryDisplaySource + 7);
  if ( v51 != v34 + 6 )
  {
    PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v51 - 7);
    goto LABEL_74;
  }
LABEL_75:
  LOBYTE(v30) = v73;
LABEL_76:
  if ( v30 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  if ( v81 )
  {
    KeUnstackDetachProcess(&ApcState);
    v81 = 0;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v70);
  if ( v72 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, v70);
  }
  if ( v68[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v69);
  }
  return 0LL;
}
