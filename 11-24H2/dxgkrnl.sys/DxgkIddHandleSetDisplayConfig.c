/*
 * XREFs of DxgkIddHandleSetDisplayConfig
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddMapping@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_HOST@1@PEAUPATH_IDENTIFIER_GUEST@1@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?MonitorEnableDisableHdr@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorEnableDisableWcg@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?MonitorSetDriverColorimetryOverride@@YAJPEAXIAEBU_DXGK_COLORIMETRY@@@Z
 *     ?MonitorSetLastWireformat@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorSetPhysicalSizeOverride@@YAJPEAXIII@Z
 *     ?MonitorSetScaleFactorOverride@@YAJPEAXII@Z
 *     ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?reset@?$auto_rc@V?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@@QEAAXPEAV?$rc_buffer@U?$AlpcRequest@$06@DispBroker@@@@@Z
 *     ?SetDisplayConfigDone@DXGSESSIONDATA@@QEAAXK@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_535bdd75fad869bb2123bf353f0415c8_::operator()
 *     _lambda_fdd38507947241420cc8b880ceeb3c6c_::_lambda_fdd38507947241420cc8b880ceeb3c6c_
 *     DpiFdoWaitConnectionChangeComplete
 *     DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9___
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForPnPTransitionDone
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a__&DxgkSampleDisplayState_
 *     memset
 */

__int64 __fastcall DxgkIddHandleSetDisplayConfig(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6,
        int *a7)
{
  unsigned int v7; // r12d
  unsigned __int64 v10; // rbx
  const wchar_t *v11; // r9
  __int64 v12; // rcx
  unsigned int v13; // edx
  struct _LUID *v14; // rdx
  int v15; // r8d
  int v16; // r15d
  struct _LUID v17; // rcx
  int v18; // ebx
  const wchar_t *v19; // r9
  int v20; // r9d
  void *v21; // rbx
  __int64 v22; // rsi
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  struct DXGGLOBAL *Global; // rax
  unsigned int *v27; // rbx
  __int64 v28; // r15
  unsigned int *v29; // r12
  int v30; // eax
  int v31; // eax
  unsigned int v32; // ecx
  DXGK_STANDARD_COLORIMETRY_FLAGS v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  int MonitorHandle; // eax
  void *v37; // r8
  unsigned int v38; // eax
  struct HDXGMONITOR__ *v39; // rcx
  int IsMonitorAndLinkHDRCapable; // eax
  int v41; // r12d
  unsigned int v42; // r12d
  int IsMonitorAndDriverWCGCapable; // eax
  int v44; // r12d
  int v45; // eax
  int v46; // eax
  __int64 v47; // r12
  struct DXGGLOBAL *v48; // rax
  int v49; // eax
  struct HDXGMONITOR__ *v50; // rbx
  const wchar_t *v51; // r9
  __int64 v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // eax
  __int64 v57; // r15
  struct DXGGLOBAL *v58; // rax
  int v59; // eax
  const wchar_t *v60; // r9
  DXGGLOBAL *v61; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v63; // rcx
  __int64 v64; // rbx
  ReferenceCounted *v65; // rax
  ReferenceCounted *v66; // r15
  unsigned int ***v67; // rax
  int v68; // eax
  DXGSESSIONDATA *v69; // rbx
  int v70; // ebx
  int v71; // eax
  __int64 v72; // rdx
  int v73; // eax
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+20h] [rbp-E0h]
  __int64 v77; // [rsp+20h] [rbp-E0h]
  __int64 v78; // [rsp+20h] [rbp-E0h]
  __int64 v79; // [rsp+20h] [rbp-E0h]
  __int64 v80; // [rsp+28h] [rbp-D8h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  __int64 v83; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+30h] [rbp-D0h]
  __int64 v85; // [rsp+30h] [rbp-D0h]
  __int64 v86; // [rsp+30h] [rbp-D0h]
  __int64 v87; // [rsp+30h] [rbp-D0h]
  struct _LUID *v88[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v89; // [rsp+60h] [rbp-A0h]
  char v90; // [rsp+64h] [rbp-9Ch] BYREF
  bool v91; // [rsp+65h] [rbp-9Bh] BYREF
  char v92[2]; // [rsp+66h] [rbp-9Ah] BYREF
  struct HDXGMONITOR__ *v93; // [rsp+68h] [rbp-98h]
  _BYTE v94[24]; // [rsp+70h] [rbp-90h] BYREF
  int v95; // [rsp+88h] [rbp-78h] BYREF
  unsigned int *v96; // [rsp+90h] [rbp-70h] BYREF
  DXGSESSIONDATA *v97; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v98; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v99; // [rsp+A8h] [rbp-58h] BYREF
  ReferenceCounted *v100; // [rsp+B0h] [rbp-50h] BYREF
  int v101; // [rsp+B8h] [rbp-48h] BYREF
  int v102; // [rsp+BCh] [rbp-44h] BYREF
  int v103; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v104[48]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v105; // [rsp+F8h] [rbp-8h] BYREF
  char v106[8]; // [rsp+100h] [rbp+0h] BYREF
  const void *v107; // [rsp+108h] [rbp+8h]
  PVOID Object; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 CurrentProcessSessionId; // [rsp+118h] [rbp+18h] BYREF
  struct HDXGMONITOR__ *v110; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v111; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v112; // [rsp+130h] [rbp+30h] BYREF
  __int64 v113; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v114; // [rsp+140h] [rbp+40h]
  unsigned int v115; // [rsp+144h] [rbp+44h]
  struct _LUID v116; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v117; // [rsp+150h] [rbp+50h]
  union _LARGE_INTEGER v118; // [rsp+158h] [rbp+58h] BYREF
  _DXGK_COLORIMETRY v119; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v120[16]; // [rsp+198h] [rbp+98h] BYREF
  __int64 *v121[3]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v122[6]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v123; // [rsp+1F0h] [rbp+F0h] BYREF
  _KAPC_STATE ApcState; // [rsp+200h] [rbp+100h] BYREF
  char v125; // [rsp+230h] [rbp+130h]
  _BYTE v126[144]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v127[88]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v7 = 0;
  v105 = 0LL;
  v10 = a2;
  v99 = a1;
  v97 = 0LL;
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId();
  v122[1] = &v105;
  v122[2] = &CurrentProcessSessionId;
  v122[3] = &v97;
  v122[4] = &v99;
  v122[0] = a7;
  DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9_((__int64)v104, (__int64)v122);
  *a7 = -1073741823;
  if ( (unsigned int)v10 < 4 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v10, -1073741789LL);
    v11 = L"Input buffer size (0x%I64x) was too small for DXGK_IDD_SET_DISPLAY_CONFIGURATION, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 736;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, -1073741789LL, 0LL, 0LL, 0LL);
LABEL_4:
    *a7 = -1073741789;
    return DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v104);
  }
  v96 = a3;
  v12 = *a3;
  if ( (unsigned int)v12 >= 0x10 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v12, -1073741811LL);
    WdLogGlobalForLineNumber = 749;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"IddSetDisplayConfig has too many paths (0x%I64x), returning 0x%I64x.",
      *v96,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    *a7 = -1073741811;
    return DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v104);
  }
  if ( v10 < 132 * v12 + 4 )
  {
    WdLogSingleEntry3(2LL, v10, *a3, -1073741789LL);
    WdLogGlobalForLineNumber = 763;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input buffer (size = 0x%I64x) was too small for 0x%I64x paths of DXGK_IDD_PATH_CONFIG, returning 0x%I64x.",
      v10,
      *v96,
      -1073741789LL,
      0LL,
      0LL);
    goto LABEL_4;
  }
  if ( a4 < 8 )
  {
    WdLogSingleEntry2(2LL, v10, -1073741789LL);
    v11 = L"Output buffer size (0x%I64x) was too small for DXGK_IDD_SET_DISPLAY_CONFIGURATION_OUTPUT, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 775;
    goto LABEL_3;
  }
  v13 = v99;
  *a5 = 0;
  *a6 = 8;
  v88[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle((struct DXGADAPTER **)v88, v13);
  if ( !v88[0] )
  {
    WdLogSingleEntry2(3LL, v99, -1071775725LL);
    WdLogGlobalForLineNumber = 793;
    *a7 = -1071775725;
    goto LABEL_145;
  }
  v105 = *(_QWORD *)&v88[0][51].HighPart;
  v111 = 0LL;
  DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v88[0], v14, 0LL, &v111);
  v16 = v15 + 1;
  CurrentProcessSessionId = v111;
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v94,
    (struct DXGADAPTER *)v88[0],
    v15 + 1);
  if ( v88[0][25].LowPart != v16 || BYTE1(v88[0][383].LowPart) )
  {
    v18 = -1071775725;
    WdLogSingleEntry2(3LL, (__int64)v88[0], -1071775725LL);
    WdLogGlobalForLineNumber = 811;
    goto LABEL_19;
  }
  v17 = v88[0][396];
  if ( !*(_QWORD *)&v17 || (v88[0][55].HighPart & 0x100) == 0 )
  {
    v18 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v88[0], -1073741811LL);
    v19 = L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 820;
    goto LABEL_18;
  }
  if ( *v96 > *(_DWORD *)(*(_QWORD *)&v17 + 96LL) )
  {
    v18 = -1073741811;
    WdLogSingleEntry2((unsigned int)(v16 + 1), (__int64)v88[0], -1073741811LL);
    v19 = L"Caller specified PathCount exceeds the number of VidPn sourrce on adapter (0x%I64x), returning 0x%I64x.";
    WdLogGlobalForLineNumber = 829;
LABEL_18:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, (__int64)v88[0], -1073741811LL, 0LL, 0LL, 0LL);
LABEL_19:
    *a7 = v18;
    goto LABEL_20;
  }
  v98 = 0;
  if ( !DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)v88[0], v88[0], &v98, 0LL) )
  {
    v18 = -1073741811;
    WdLogSingleEntry2((unsigned int)(v20 + 2), (__int64)v88[0], -1073741811LL);
    v19 = L"Caller specified adapter (0x%I64x) is not a sessionized adapter, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 844;
    goto LABEL_18;
  }
  v21 = (void *)v88[0][27];
  ObfReferenceObject(v21);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v94);
  v22 = v98;
  v23 = DxgkWaitForPnPTransitionDone(Executive, 0, v98, 2u);
  *a7 = v23;
  if ( v23 < 0 )
  {
    ObfDereferenceObject(v21);
    WdLogSingleEntry2(2LL, (unsigned int)v22, *a7);
    v80 = *a7;
    WdLogGlobalForLineNumber = 879;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to wait for all pending PnP transition to be done in session 0x%I64x (ntStatus = 0x%I64x).",
      v22,
      v80,
      0LL,
      0LL,
      0LL);
    goto LABEL_20;
  }
  *a7 = DpiFdoWaitConnectionChangeComplete((__int64)v21);
  ObfDereferenceObject(v21);
  if ( *a7 < 0 )
  {
    v18 = -1071775725;
    WdLogSingleEntry3(2LL, (__int64)v88[0], *a7, -1071775725LL);
    v81 = *a7;
    WdLogGlobalForLineNumber = 901;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to wait for all pending connection changes to be completed on adapter 0x%I64x with ntStatus 0x%I64x, returning 0x%I64x.",
      (__int64)v88[0],
      v81,
      -1071775725LL,
      0LL,
      0LL);
    goto LABEL_19;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v94);
  if ( v88[0][25].LowPart != v16 || BYTE1(v88[0][383].LowPart) )
  {
    v18 = -1071775725;
    WdLogSingleEntry2(3LL, (__int64)v88[0], -1071775725LL);
    WdLogGlobalForLineNumber = 918;
    goto LABEL_19;
  }
  v95 = 0;
  v121[0] = (__int64 *)v88;
  v24 = 0;
  v90 = 0;
  v121[1] = (__int64 *)&v95;
  v121[2] = (__int64 *)&v90;
  while ( v24 < *v96 )
  {
    v25 = lambda_535bdd75fad869bb2123bf353f0415c8_::operator()(v121, v24, (int *)&v96[33 * v24 + 1]);
    *a7 = v25;
    if ( v25 < 0 )
    {
      goto LABEL_20;
    }
    v24 += v16;
  }
  if ( v95 )
  {
    if ( v95 != *v96 )
    {
      *a7 = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)v88[0], -1073741811LL);
      v82 = *a7;
      WdLogGlobalForLineNumber = 1016;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Some but not all paths contained a mode in DXGK_IDD_SET_DISPLAY_CONFIGURATION on adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v88[0],
        v82,
        0LL,
        0LL,
        0LL);
      goto LABEL_20;
    }
    if ( !v90 )
    {
      *a7 = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)v88[0], -1073741811LL);
      v83 = *a7;
      WdLogGlobalForLineNumber = 1025;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Did not find primary path from DXGK_IDD_SET_DISPLAY_CONFIGURATION on adapter 0x%I64x, returning 0x%I64x.",
        (__int64)v88[0],
        v83,
        0LL,
        0LL,
        0LL);
      goto LABEL_20;
    }
    Global = DXGGLOBAL::GetGlobal();
    REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)Global + 38159, 0LL);
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v126, (struct DXGADAPTER *const)v88[0], 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v126, 0LL) < 0 )
  {
    WdLogSingleEntry2(3LL, SHIDWORD(v105), (unsigned int)v105);
    WdLogGlobalForLineNumber = 1039;
    goto LABEL_41;
  }
  while ( 1 )
  {
    v27 = v96;
    v89 = v7;
    if ( v7 >= *v96 )
    {
      break;
    }
    v28 = 33LL * v7;
    v93 = (struct HDXGMONITOR__ *)v7;
    v29 = &v96[v28 + 4];
    if ( (v96[33 * (_QWORD)v93 + 1] & 2) != 0 )
    {
      v30 = MonitorSetScaleFactorOverride((__int64)v88[0], *v29, v96[v28 + 14]);
      *a7 = v30;
      if ( v30 < 0 )
      {
        v50 = v93;
        WdLogSingleEntry3(2LL, *v29, (__int64)v93, v30);
        v51 = L"Failed to set monitor DPI override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 1059;
LABEL_104:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v51, *v29, (__int64)v50, *a7, 0LL, 0LL);
        goto LABEL_41;
      }
    }
    if ( (v27[v28 + 1] & 4) != 0 )
    {
      v31 = MonitorSetPhysicalSizeOverride((__int64)v88[0], *v29, v27[v28 + 15], v27[v28 + 16]);
      *a7 = v31;
      if ( v31 < 0 )
      {
        v50 = v93;
        WdLogSingleEntry3(2LL, *v29, (__int64)v93, v31);
        v51 = L"Failed to set monitor size override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 1075;
        goto LABEL_104;
      }
    }
    if ( (v27[v28 + 1] & 8) != 0 )
    {
      v32 = v27[v28 + 29];
      v119.RedPoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 17];
      v119.GreenPoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 19];
      v119.BluePoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 21];
      v119.WhitePoint = *(D3DKMDT_2DOFFSET *)&v27[v28 + 23];
      v119.MinLuminance = v27[v28 + 25];
      v119.MaxLuminance = v27[v28 + 26];
      v119.MaxFullFrameLuminance = v27[v28 + 27];
      v119.FormatBitDepths.Value = v27[v28 + 28];
      v33.Value = (v32 & 1) != 0;
      v119.StandardColorimetryFlags = v33;
      if ( (v32 & 2) != 0 )
      {
        v33.Value |= 2u;
        v119.StandardColorimetryFlags = v33;
      }
      if ( (v32 & 4) != 0 )
      {
        v119.StandardColorimetryFlags.Value = v33.Value | 4;
      }
      v29 = &v27[v28 + 4];
      v34 = MonitorSetDriverColorimetryOverride((__int64)v88[0], *v29, &v119);
      *a7 = v34;
      if ( v34 < 0 )
      {
        v52 = v89;
        WdLogSingleEntry3(2LL, *v29, v89, v34);
        v86 = *a7;
        v77 = *v29;
        WdLogGlobalForLineNumber = 1115;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set monitor colorimetry override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
          v77,
          v52,
          v86,
          0LL,
          0LL);
        goto LABEL_41;
      }
      *a7 = MonitorSetLastWireformat((__int64)v88[0], *v29, (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE)v27[v28 + 28]);
    }
    if ( (v27[v28 + 1] & 1) == 0 )
    {
      v42 = v89;
      goto LABEL_93;
    }
    v35 = *v29;
    v110 = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(v88[0], v35, 0, DxgkIddHandleSetDisplayConfig, &v110);
    *a7 = MonitorHandle;
    if ( MonitorHandle < 0 )
    {
      v42 = v89;
      goto LABEL_90;
    }
    v38 = v27[v28 + 13];
    v39 = v110;
    v93 = v110;
    if ( v38 == 3 )
    {
      v102 = 0;
      v101 = 0;
      IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(
                                     v110,
                                     (union MONITOR_AND_LINK_HDR_CAPS *)&v102,
                                     (enum MonitorAndLinkHDRIncapableReason *)&v101);
      v41 = v101;
      *a7 = IsMonitorAndLinkHDRCapable;
      if ( !v41 )
      {
        goto LABEL_82;
      }
      if ( (v102 & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1138;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!MonitorAndLinkCaps.HDR10",
          1138LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *a7 = -1073741637;
      if ( (v41 & 2) != 0 )
      {
        *a5 |= 1u;
      }
      if ( (v41 & 4) != 0 )
      {
        *a5 |= 2u;
      }
      if ( (v41 & 8) != 0 )
      {
        *a5 |= 8u;
      }
      if ( (v41 & 0x10) != 0 )
      {
        *a5 |= 0x10u;
      }
      if ( (v41 & 0x20) != 0 )
      {
        *a5 |= 0x20u;
      }
    }
    else
    {
      if ( v38 != 2 )
      {
        v42 = v89;
        goto LABEL_84;
      }
      v103 = 0;
      v91 = 0;
      IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(
                                       v110,
                                       &v91,
                                       (enum MonitorAndLinkWCGIncapableReason *)&v103);
      v44 = v103;
      *a7 = IsMonitorAndDriverWCGCapable;
      if ( !v44 )
      {
LABEL_82:
        v42 = v89;
        goto LABEL_83;
      }
      if ( v91 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1176;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!MonitorAndDriverWCGCapable",
          1176LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *a7 = -1073741637;
      if ( (v44 & 2) != 0 )
      {
        *a5 |= 4u;
      }
      if ( (v44 & 4) != 0 )
      {
        *a5 |= 0x40u;
      }
      if ( (v44 & 8) != 0 )
      {
        *a5 |= 0x80u;
      }
    }
    v42 = v89;
    a5[1] = v89;
LABEL_83:
    v39 = v93;
LABEL_84:
    if ( *a7 >= 0 )
    {
      v45 = MonitorEnableDisableHdr(v39, v27[v28 + 13] == 3);
      *a7 = v45;
      if ( v45 >= 0 )
      {
        *a7 = MonitorEnableDisableWcg(v93, v27[v28 + 13] == 2);
      }
    }
    if ( (int)MonitorReleaseMonitorHandle(v88[0], v93, v37) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1209;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(TempStatus)", 1209LL, 0LL, 0LL, 0LL, 0LL);
    }
LABEL_90:
    if ( *a7 < 0 )
    {
      WdLogSingleEntry3(2LL, v27[v28 + 4], v42, *a7);
      v84 = *a7;
      v75 = v27[v28 + 4];
      WdLogGlobalForLineNumber = 1217;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to set monitor color mode on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
        v75,
        v42,
        v84,
        0LL,
        0LL);
      goto LABEL_41;
    }
LABEL_93:
    if ( (v27[v28 + 1] & 0x10) != 0 )
    {
      v46 = MonitorSetSDRWhiteLevelOverride((__int64)v88[0], v27[v28 + 4], v27[v28 + 30]);
      *a7 = v46;
      if ( v46 < 0 )
      {
        WdLogSingleEntry3(2LL, v27[v28 + 4], v42, v46);
        v87 = *a7;
        v78 = v27[v28 + 4];
        WdLogGlobalForLineNumber = 1233;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set monitor SDR white level override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
          v78,
          v42,
          v87,
          0LL,
          0LL);
        goto LABEL_41;
      }
    }
    if ( v95 == *v96 && (v27[v28 + 31] || v27[v28 + 32] || v27[v28 + 33]) )
    {
      v47 = v89;
      v113 = *(_QWORD *)&v27[v28 + 2];
      v114 = v27[v28 + 4];
      v116 = *(struct _LUID *)&v27[v28 + 31];
      v117 = v27[v28 + 33];
      v115 = v89;
      v48 = DXGGLOBAL::GetGlobal();
      v49 = REMOTEMONITORMAPPING::AddMapping(
              (struct _KTHREAD **)v48 + 38159,
              &v116,
              (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v113);
      *a7 = v49;
      if ( v49 < 0 )
      {
        WdLogSingleEntry3(2LL, v27[v28 + 4], (unsigned int)v47, v49);
        v85 = *a7;
        v76 = v27[v28 + 4];
        WdLogGlobalForLineNumber = 1268;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to set monitor mapping override on target 0x%I64x on path 0x%I64x, (Status = 0x%I64x).",
          v76,
          v47,
          v85,
          0LL,
          0LL);
        goto LABEL_41;
      }
    }
    else
    {
      LODWORD(v47) = v89;
    }
    v7 = v47 + 1;
  }
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v126);
  if ( v95 )
  {
    v125 = 0;
    CurrentProcess = PsGetCurrentProcess(v54, v53);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    v57 = v98;
    if ( ProcessSessionId != v98 )
    {
      Object = 0LL;
      v58 = DXGGLOBAL::GetGlobal();
      v59 = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
              *((DXGSESSIONMGR **)v58 + 122),
              v57,
              (struct _KPROCESS **)&Object);
      *a7 = v59;
      if ( v59 < 0 )
      {
        WdLogSingleEntry2(2LL, (unsigned int)v57, v59);
        v60 = L"Failed to get CSRSS process from session 0x%I64x, (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 1299;
        goto LABEL_112;
      }
      CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
      ObfDereferenceObject(Object);
    }
    v61 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v61);
    v97 = SessionData;
    if ( *((_BYTE *)SessionData + 18992) && *((_BYTE *)SessionData + 18496) )
    {
      if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)&v88[0][396] + 672LL)) )
      {
        LOBYTE(v63) = 1;
        if ( (unsigned __int8)WdIsDebuggerPresent(v63) )
        {
          DbgPrintEx(0x65u, 0, "Breaking in to allow debug of missing GDOs when PnP transition is done.");
          __debugbreak();
        }
        v93 = 0LL;
        DxgkLogCodePointPacketForSession(114, v57, 0, 0, 0, 0LL);
      }
      if ( !KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)&v88[0][396] + 672LL)) )
      {
        v93 = 0LL;
        DxgkLogCodePointPacketForSession(114, v57, 0, 0, 0, 0LL);
      }
      memset(v127, 0, sizeof(v127));
      v64 = 216LL * *v96;
      v65 = (ReferenceCounted *)operator new[](v64 + 112, 0x4B677844u, POOL_FLAG_PAGED);
      v66 = v65;
      if ( v65 )
      {
        v100 = v65;
        *(_QWORD *)v65 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
        *((_DWORD *)v65 + 2) = 1;
        *(_QWORD *)v65 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
        v92[0] = 0;
        v106[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v106, 0LL, 0x47u, 0);
        v67 = (unsigned int ***)lambda_fdd38507947241420cc8b880ceeb3c6c_::_lambda_fdd38507947241420cc8b880ceeb3c6c_(
                                  &v123,
                                  (__int64)&v96,
                                  (__int64)v92);
        v68 = InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_216b1620cae49884dff6dbe593092a3a___DxgkSampleDisplayState_(
                (_WORD *)v66 + 8,
                v107,
                v67,
                v64);
        *a7 = v68;
        if ( v68 >= 0 )
        {
          v69 = v97;
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v120, (DXGSESSIONDATA *)((char *)v97 + 19040), 0);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v120);
          _InterlockedAdd((volatile signed __int32 *)v66 + 2, 1u);
          auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset((ReferenceCounted **)v69 + 2387, v66);
          v70 = ++*((_DWORD *)v69 + 4772);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v120);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v94);
          v112 = 88LL;
          v118.QuadPart = (-(__int64)(g_bSkuSupportMultipleUsers != 0) & 0xFFFFFFFF8EC04D00uLL) - 100000000;
          *a7 = DxgkSendDisplayBrokerMessage(
                  0x120000u,
                  (struct _PORT_MESSAGE *)((char *)v66 + 16),
                  0LL,
                  (struct _PORT_MESSAGE *)v127,
                  &v112,
                  0LL,
                  &v118);
          DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v94);
          if ( v88[0][25].LowPart != 1 || BYTE1(v88[0][383].LowPart) )
          {
            WdLogSingleEntry2(3LL, (__int64)v88[0], -1071775725LL);
            WdLogGlobalForLineNumber = 1610;
            *a7 = -1071775725;
          }
          else
          {
            v71 = *a7;
            if ( *a7 == -1073741772 )
            {
              WdLogSingleEntry1(3LL, *(unsigned int *)v97);
              WdLogGlobalForLineNumber = 1623;
              *a7 = 0;
            }
            else if ( v71 == 192 )
            {
              *a7 = -1073741749;
              WdLogSingleEntry2(3LL, *(unsigned int *)v97, -1073741749LL);
              WdLogGlobalForLineNumber = 1631;
            }
            else if ( v71 >= 0 )
            {
              v73 = *(_DWORD *)&v127[80];
              if ( *(int *)&v127[80] >= 0 )
              {
                DXGSESSIONDATA::SetDisplayConfigDone(v97, v70);
                v73 = *(_DWORD *)&v127[80];
              }
              *a7 = v73;
            }
            else
            {
              WdLogSingleEntry2(2LL, *(unsigned int *)v97, *a7);
              v72 = *a7;
              WdLogGlobalForLineNumber = 1637;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to send Display broker message in session 0x%I64x, status 0x%I64x",
                *(unsigned int *)v97,
                v72,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v68);
          v79 = *a7;
          WdLogGlobalForLineNumber = 1564;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initialize display broker message, (Status = 0x%I64x).",
            v79,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v106);
        auto_rc<rc_buffer<DispBroker::AlpcRequest<7>>>::reset(&v100, 0LL);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1391;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Cannot allocate buffer to hold the SetDisplayConfig ALPC message",
          1391LL,
          0LL,
          0LL,
          0LL,
          0LL);
        *a7 = -1073741801;
      }
    }
    else
    {
      *a7 = -1071775725;
      WdLogSingleEntry2(2LL, v57, -1071775725LL);
      v60 = L"Sending SetDisplayConfig ALPC message from display broker disabled session 0x%I64x, returning 0x%I64x.";
      WdLogGlobalForLineNumber = 1321;
LABEL_112:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v60, v57, *a7, 0LL, 0LL, 0LL);
    }
    CPROCESSATTACHHELPER::Detach(&ApcState);
  }
LABEL_41:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v126);
LABEL_20:
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v94);
LABEL_145:
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)v88, 0LL);
  return DXGKCALLONEXIT__lambda_7e5610efdd83aaacdfe03fc7ab7ce1b9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v104);
}
