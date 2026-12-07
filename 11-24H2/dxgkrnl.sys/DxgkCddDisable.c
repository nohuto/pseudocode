/*
 * XREFs of ?DxgkCddDisable@@YAJIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireExclusiveUncheck@COREDEVICEACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     __security_check_cookie
 *     DpiFdoIsMsBddAnchoredDevice
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 *     DxgkRemoveSessionViewForCurrentSession
 *     Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddDisable(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // r14
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  volatile signed __int32 *v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // rdi
  __int64 v21; // r9
  __int64 v22; // r14
  PERESOURCE ***v23; // rbx
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rbx
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v27; // eax
  int v29; // eax
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // r8
  unsigned int v33; // r12d
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  bool v37; // zf
  __int64 v38; // rdx
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r12
  char v40; // r14
  __int64 v41; // rdx
  unsigned int v42; // ebx
  __int64 v43; // rdi
  __int64 v44; // rcx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v46; // r9
  ADAPTER_RENDER *v47; // r10
  struct DXGDEVICE *v48; // r12
  int v49; // eax
  char v50; // r8
  int v51; // eax
  ADAPTER_DISPLAY *v52; // rcx
  unsigned int v53; // ebx
  __int64 v54; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+28h] [rbp-D8h]
  char v56[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v57; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+68h] [rbp-98h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h]
  char v61; // [rsp+78h] [rbp-88h]
  int v62; // [rsp+80h] [rbp-80h]
  struct DISPLAY_SOURCE *v63; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h]
  _BYTE v66[24]; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v67; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v68[20]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v69[160]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v70[160]; // [rsp+1C0h] [rbp+C0h] BYREF

  v59 = -1;
  v58 = a3;
  v62 = a2;
  v4 = (unsigned int)a1;
  v60 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v61 = 1;
    v59 = 3003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3003);
    }
  }
  else
  {
    v61 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v59, 3003);
  Current = DXGPROCESS::GetCurrent();
  v8 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 614;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v12,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
    v15 = v61 == 0;
LABEL_31:
    if ( !v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v59);
    }
    return 3221225485LL;
  }
  v16 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v17 = ((unsigned int)v4 >> 6) & 0xFFFFFF;
  if ( v17 < *(_DWORD *)(v8 + 296)
    && (v18 = *(_QWORD *)(v8 + 280), (((unsigned int)v4 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16LL * v17 + 8) & 0x60))
    && (*(_DWORD *)(v18 + 16LL * v17 + 8) & 0x2000) == 0
    && (v19 = *(_DWORD *)(v18 + 16LL * v17 + 8) & 0x1F) != 0 )
  {
    if ( v19 == 3 )
    {
      v20 = *(_QWORD *)(v18 + 16LL * v17);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v20 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v20 = 0LL;
  }
  _InterlockedDecrement(v16 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v16, 0);
  KeLeaveCriticalRegion();
  v57 = (struct DXGDEVICE *)v20;
  if ( !v20 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v4, v8);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v4,
      v8,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
    v15 = v61 == 0;
    goto LABEL_31;
  }
  v22 = *(_QWORD *)(v20 + 1896);
  v65 = v22;
  v23 = (PERESOURCE ***)(v22 + 3168);
  if ( !v22 || !*v23 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 628;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      628LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (a2 & 0x40000000) == 0 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v70, v20, 1, v21, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v70);
    if ( a2 == 1 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner((ADAPTER_DISPLAY *)*v23) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*v23, *(struct ADAPTER_RENDER **)(v20 + 16));
    }
    if ( *(_DWORD *)(v22 + 200) == 1 )
    {
      ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v22 + 3168), v58, 0LL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
    DxgkInvalidateQdcCache();
    goto LABEL_80;
  }
  if ( ((a2 - 0x40000000) & 0xFFFFFFFB) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 669;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(OLD_MODE_CHANGE == Win32kCommand) || ((PRESERVE_ACTIVE_VIDPN | OLD_MODE_CHANGE) == Win32kCommand)",
      669LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 679;
    v27 = PsGetCurrentProcessSessionId();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v27,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
    v15 = v61 == 0;
    goto LABEL_31;
  }
  v56[0] = 0;
  v29 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v56, 1);
  v30 = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry1(2LL, v29);
    WdLogGlobalForLineNumber = 693;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v30,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v56);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
    if ( v61 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v59);
    }
    return (unsigned int)v30;
  }
  v33 = v58;
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, (const struct _LUID *)(v22 + 412), v58);
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry3(4LL, v33, *(int *)(v22 + 416), *(unsigned int *)(v22 + 412));
    WdLogGlobalForLineNumber = 709;
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v56);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
    v37 = v61 == 0;
    goto LABEL_81;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  if ( !PrimaryDisplaySource )
  {
    goto LABEL_76;
  }
  v40 = v62;
  v41 = v38 + 48;
  v64 = v41;
  do
  {
    v42 = *((_DWORD *)PrimaryDisplaySource + 4);
    v43 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
    v44 = *((_QWORD *)PrimaryDisplaySource + 7);
    PrimaryDisplaySource = 0LL;
    if ( v44 != v41 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v44 - 56);
    }
    v63 = PrimaryDisplaySource;
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v43 + 412),
                                             &v57,
                                             0LL,
                                             0LL,
                                             0);
    v30 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(2LL, *(int *)(v43 + 416), *(unsigned int *)(v43 + 412), CddDeviceAndContextForCurrentSession);
      v55 = *(unsigned int *)(v43 + 412);
      v54 = *(int *)(v43 + 416);
      WdLogGlobalForLineNumber = 758;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Fail to get CDD device on DXGADAPTER 0x%I64x%08I64x (Status = 0x%I64x).",
        v54,
        v55,
        v30,
        0LL,
        0LL);
      goto LABEL_74;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v66, v57);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v69, (__int64)v57, 1, v46, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v69);
    if ( *(_DWORD *)(v43 + 200) != 1 && *((_DWORD *)v57 + 152) == 4 )
    {
      if ( (unsigned int)Feature_Servicing_HighSharedCommitSectionObjectLeak__private_IsEnabledDeviceUsageNoInline() )
      {
        LODWORD(v30) = ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v43 + 3168), v57, v42);
      }
LABEL_52:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v69);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v66);
      goto LABEL_74;
    }
    if ( *(_DWORD *)(v43 + 200) == 4 || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v57 + 2) + 16LL) + 200LL) == 4 )
    {
      goto LABEL_52;
    }
    if ( *(_QWORD *)(v43 + 3176) )
    {
      if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(*(DXGADAPTER **)(*((_QWORD *)v57 + 2) + 16LL)) )
      {
        ADAPTER_RENDER::FlushScheduler((__int64)v47, 8, v42, 0);
      }
      else
      {
        ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(v47, 1 << v42, 0LL, 1 << v42, 0);
      }
    }
    if ( *(_DWORD *)(v43 + 200) == 1 )
    {
      if ( (v40 & 4) == 0 )
      {
        v50 = *(_BYTE *)(v43 + 3065)
           && *(_BYTE *)(v43 + 2984)
           && *(_DWORD *)(v43 + 420) != 1297040209
           && DpiFdoIsMsBddAnchoredDevice(*(_QWORD *)(v43 + 216));
        v48 = v57;
        v51 = DmmRemovePathsFromVidPnSource(v57, v42, v50);
        memset(v68, 0, sizeof(v68));
        LODWORD(v30) = v51;
        ADAPTER_DISPLAY::SetDisplayModeInfo(
          *(PERESOURCE ***)(v43 + 3168),
          v42,
          (const struct _DXGK_DISPLAYMODE_INFO *const)v68);
        goto LABEL_71;
      }
      v48 = v57;
      v49 = DmmDisablePathsFromVidPnSource(v57, v42);
    }
    else
    {
      v48 = v57;
      v49 = ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v43 + 3168), v57, v42);
    }
    LODWORD(v30) = v49;
LABEL_71:
    ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v43 + 3168), v42, 0);
    ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v43 + 3168), v42, 0);
    v52 = *(ADAPTER_DISPLAY **)(v43 + 3168);
    v67 = 0LL;
    ADAPTER_DISPLAY::SetContentRect(v52, v42, &v67);
    ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v43 + 3168), v42, 0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v69);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v66);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v57 + 2), v57);
    }
    PrimaryDisplaySource = v63;
LABEL_74:
    v41 = v64;
  }
  while ( PrimaryDisplaySource );
  v22 = v65;
LABEL_76:
  v53 = v58;
  if ( ((v62 - 0x40000000) & 0xFFFFFFFB) == 0 )
  {
    DxgkRemoveSessionViewForCurrentSession((struct _LUID *)(v22 + 412), v58, 1);
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v56);
  DxgkInvalidateQdcCache();
  if ( (int)v30 < 0 )
  {
    v63 = 0LL;
    DxgkLogCodePointPacket(0x41u, *(_DWORD *)(v22 + 412), v53, v30, 0LL);
  }
LABEL_80:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
  v37 = v61 == 0;
LABEL_81:
  if ( !v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v59);
  }
  return 0LL;
}
