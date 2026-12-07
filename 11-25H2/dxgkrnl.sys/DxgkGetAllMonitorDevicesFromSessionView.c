/*
 * XREFs of DxgkGetAllMonitorDevicesFromSessionView
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FindHashForAdapterAndSource@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetAllMonitorDevicesFromSessionView(
        struct _LUID *a1,
        unsigned int a2,
        bool *a3,
        unsigned int *a4,
        __int64 a5)
{
  __int64 v6; // rsi
  unsigned int v7; // edi
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rsi
  unsigned int v22; // ecx
  __int64 v23; // rbx
  bool v24; // al
  __int64 v25; // rcx
  DXGSESSIONDATA **v26; // rdx
  bool v27; // cf
  __int64 result; // rax
  unsigned int CurrentProcessSessionId; // eax
  int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdi
  __int64 v44; // rax
  int v45; // edx
  unsigned int v46; // edx
  MONITOR_MGR *v47; // r10
  int MonitorInstance; // eax
  __int64 v49; // rbx
  __int64 v50; // rax
  const wchar_t *v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdi
  bool v57; // al
  __int64 v58; // rcx
  struct DXGGLOBAL *v59; // rax
  int v60; // r8d
  DXGADAPTERSOURCEHASH *v61; // rcx
  __int64 v62; // rax
  int HashForAdapterAndSource; // eax
  struct _KTHREAD **v64; // rcx
  char HashBitShift; // di
  int HashBitMask; // eax
  __int64 v67; // rcx
  unsigned int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdi
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+28h] [rbp-D8h]
  __int64 v78; // [rsp+28h] [rbp-D8h]
  unsigned int v79; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v80; // [rsp+54h] [rbp-ACh]
  DXGADAPTERSOURCEHASH *v81; // [rsp+58h] [rbp-A8h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v82; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v83; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v84; // [rsp+68h] [rbp-98h]
  __int64 v85; // [rsp+70h] [rbp-90h]
  void *v86; // [rsp+78h] [rbp-88h] BYREF
  __int64 v87; // [rsp+80h] [rbp-80h]
  __int64 v88; // [rsp+88h] [rbp-78h]
  unsigned int *v89; // [rsp+90h] [rbp-70h]
  DXGSESSIONDATA **v90; // [rsp+98h] [rbp-68h]
  _BYTE v91[144]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v6 = a2;
  v89 = a4;
  v7 = 0;
  v84 = a2;
  v85 = a5;
  v80 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v13, v12, v14, v15, v75, v77);
    v30 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1298;
    v35 = PsGetCurrentProcessSessionId(v32, v31, v33, v34, v76, v78);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
      v35,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v30;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, a1, v6);
  v90 = SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    v36 = PsGetCurrentProcessSessionId(v18, v17, v19, v20, v75, v77);
    WdLogSingleEntry4(4LL, v6, a1->HighPart, a1->LowPart, v36);
    *a3 = 1;
    result = 0LL;
    *a4 = 0;
    WdLogGlobalForLineNumber = 1321;
    return result;
  }
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
  if ( !PrimaryDisplaySource )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1338;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplaySource != NULL", 1338LL, 0LL, 0LL, 0LL, 0LL);
  }
  v22 = v84;
  v23 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL);
  v24 = *((_DWORD *)PrimaryDisplaySource + 4) == v84 && *a1 == v23;
  *a3 = v24;
  while ( 1 )
  {
    if ( *((_DWORD *)PrimaryDisplaySource + 4) == v22 )
    {
      v25 = *(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
      if ( a1->LowPart == *(_DWORD *)(v25 + 412) && a1->HighPart == *(_DWORD *)(v25 + 416) )
      {
        goto LABEL_12;
      }
    }
    v37 = *((_QWORD *)PrimaryDisplaySource + 1);
    v79 = 0;
    v82 = D3DKMDT_VOT_HD15;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v91, *(struct DXGADAPTER *const *)(v37 + 16), 0LL);
    v38 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v91, 0LL);
    v39 = *((_QWORD *)PrimaryDisplaySource + 1);
    if ( v38 < 0 )
    {
      WdLogSingleEntry3(
        4LL,
        *(int *)(*(_QWORD *)(v39 + 16) + 416LL),
        *(unsigned int *)(*(_QWORD *)(v39 + 16) + 412LL),
        v38);
      WdLogGlobalForLineNumber = 1376;
      goto LABEL_46;
    }
    if ( !*(_BYTE *)(v39 + 290) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1384;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplaySource->GetDisplayCore()->IsVirtualTopologyEnabled()",
        1384LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !v85 || v7 >= *v89 )
    {
      goto LABEL_45;
    }
    if ( (int)DmmEnumClientVidPnPathTargetsFromSource(
                *(_QWORD **)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL),
                *((_DWORD *)PrimaryDisplaySource + 4),
                1LL,
                &v79) < 0
      || v79 != -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1402;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NT_SUCCESS(DmmEnumClientVidPnPathTargetsFromSource( pDisplaySource->GetAdapter(), pDisplaySource->GetVidPnSource"
         "Id(), 1, &VidPnTargetId)) && (VidPnTargetId == D3DDDI_ID_UNINITIALIZED)",
        1402LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v40 = DmmEnumClientVidPnPathTargetsFromSource(
            *(_QWORD **)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL),
            *((_DWORD *)PrimaryDisplaySource + 4),
            0LL,
            &v79);
    v30 = v40;
    if ( v40 < 0 )
    {
      v49 = v40;
      WdLogSingleEntry4(
        2LL,
        *((unsigned int *)PrimaryDisplaySource + 4),
        *(int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 416LL),
        *(unsigned int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL),
        v40);
      v70 = *((_QWORD *)PrimaryDisplaySource + 1);
      v51 = L"Failed to get the attached target from VidPn source 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
      WdLogGlobalForLineNumber = 1414;
      v71 = *(_QWORD *)(v70 + 16);
      v53 = *(unsigned int *)(v71 + 412);
      v54 = *(int *)(v71 + 416);
      v55 = *((unsigned int *)PrimaryDisplaySource + 4);
      goto LABEL_38;
    }
    v42 = *((_QWORD *)PrimaryDisplaySource + 1);
    LODWORD(v81) = v79;
    if ( v79 == -1 )
    {
      break;
    }
    v43 = *(_QWORD *)(v42 + 16);
    v44 = WdLogNewEntry5_WdTrace(v79, v41);
    v45 = (int)v81;
    *(_QWORD *)(v44 + 24) = (unsigned int)v81;
    *(_QWORD *)(v44 + 32) = v43;
    WdLogGlobalForLineNumber = 2165;
    if ( !v43 || v45 == -1 )
    {
      goto LABEL_56;
    }
    if ( !*(_QWORD *)(v43 + 3168) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2187;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v43 + 3168) + 112LL) )
    {
      WdLogSingleEntry1(2LL, v43);
      WdLogGlobalForLineNumber = 2197;
LABEL_56:
      v30 = -1073741811;
LABEL_37:
      v49 = v30;
      WdLogSingleEntry4(
        2LL,
        v79,
        *(int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 416LL),
        *(unsigned int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL),
        v30);
      v50 = *((_QWORD *)PrimaryDisplaySource + 1);
      v51 = L"Failed to check monitor connection to target 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.";
      WdLogGlobalForLineNumber = 1444;
      v52 = *(_QWORD *)(v50 + 16);
      v53 = *(unsigned int *)(v52 + 412);
      v54 = *(int *)(v52 + 416);
      v55 = v79;
LABEL_38:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v51, v55, v54, v53, v49, 0LL);
      goto LABEL_39;
    }
    v87 = 0LL;
    v86 = retaddr;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v86);
    MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v47, v46, 1, (struct MONITOR_REF_ACCESSOR *)&v86);
    v30 = MonitorInstance;
    if ( MonitorInstance != -1073741275 )
    {
      if ( MonitorInstance < 0 )
      {
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v86);
        goto LABEL_37;
      }
      if ( !v87 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2218;
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v86);
      DmmGetVideoOutputTechnology(*(_QWORD **)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL), v79, &v82, 0LL);
      v56 = 5LL * v80;
      v88 = v56;
      v57 = IsInternalVideoOutput(v82);
      v58 = v85;
      v83 = 0;
      *(_BYTE *)(v85 + 4 * v56 + 16) = v57;
      *(_DWORD *)(v58 + 4 * v56) = 536870913;
      v59 = DXGGLOBAL::GetGlobal();
      v60 = *((_DWORD *)PrimaryDisplaySource + 4);
      v61 = (struct DXGGLOBAL *)((char *)v59 + 1384);
      v62 = *((_QWORD *)PrimaryDisplaySource + 1);
      v81 = v61;
      HashForAdapterAndSource = DXGADAPTERSOURCEHASH::FindHashForAdapterAndSource(
                                  (struct _KTHREAD **)v61,
                                  (const struct _LUID *)(*(_QWORD *)(v62 + 16) + 412LL),
                                  v60,
                                  &v83);
      if ( HashForAdapterAndSource < 0 )
      {
        v72 = HashForAdapterAndSource;
        WdLogSingleEntry4(
          2LL,
          *((unsigned int *)PrimaryDisplaySource + 4),
          *(int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 416LL),
          *(unsigned int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL),
          HashForAdapterAndSource);
        v73 = *((_QWORD *)PrimaryDisplaySource + 1);
        WdLogGlobalForLineNumber = 1485;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find hash for VidPn source (0x%I64x) on adapter (0x%I64x%08I64x), status 0x%lx",
          *((unsigned int *)PrimaryDisplaySource + 4),
          *(int *)(*(_QWORD *)(v73 + 16) + 416LL),
          *(unsigned int *)(*(_QWORD *)(v73 + 16) + 412LL),
          v72,
          0LL);
        v69 = v85;
        v67 = v88;
        *(_QWORD *)(v85 + 4 * v88 + 8) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL);
        v68 = v79;
      }
      else
      {
        v64 = (struct _KTHREAD **)v81;
        *(_QWORD *)(v85 + 4 * v56 + 8) = v23;
        HashBitShift = DXGADAPTERSOURCEHASH::GetHashBitShift(v64);
        HashBitMask = DXGADAPTERSOURCEHASH::GetHashBitMask((struct _KTHREAD **)v81);
        v67 = v88;
        v68 = (v83 << HashBitShift) + (v79 & ~HashBitMask);
        v69 = v85;
      }
      v7 = v80;
      *(_DWORD *)(v69 + 4 * v67 + 4) = v68;
LABEL_45:
      v80 = ++v7;
LABEL_46:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v91);
      goto LABEL_12;
    }
    if ( v87 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2211;
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v86);
    WdLogSingleEntry4(
      4LL,
      v79,
      *(int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 416LL),
      *(unsigned int *)(*(_QWORD *)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL) + 412LL),
      0LL);
    WdLogGlobalForLineNumber = 1453;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v91);
    v7 = v80;
LABEL_12:
    v26 = (DXGSESSIONDATA **)*((_QWORD *)PrimaryDisplaySource + 7);
    PrimaryDisplaySource = 0LL;
    if ( v26 != v90 + 6 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v26 - 7);
    }
    if ( !PrimaryDisplaySource )
    {
      v27 = *v89 < v7;
      *v89 = v7;
      return v27 ? 0x80000005 : 0;
    }
    v22 = v84;
  }
  v30 = -1073741811;
  WdLogSingleEntry4(
    2LL,
    *((unsigned int *)PrimaryDisplaySource + 4),
    *(int *)(*(_QWORD *)(v42 + 16) + 416LL),
    *(unsigned int *)(*(_QWORD *)(v42 + 16) + 412LL),
    -1073741811LL);
  v74 = *((_QWORD *)PrimaryDisplaySource + 1);
  WdLogGlobalForLineNumber = 1424;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the attached target from VidPn source 0x%I64x on adapter (0x%I64x%08I64x), returning 0x%I64x.",
    *((unsigned int *)PrimaryDisplaySource + 4),
    *(int *)(*(_QWORD *)(v74 + 16) + 416LL),
    *(unsigned int *)(*(_QWORD *)(v74 + 16) + 412LL),
    -1073741811LL,
    0LL);
LABEL_39:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v91);
  return (unsigned int)v30;
}
