/*
 * XREFs of ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 * Callers:
 *     ?DxgkCddSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIH@Z
 *     DxgkWin32kSetPointerShape
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     OutputDuplProcessRemoteSessionSetPointerShape
 */

__int64 __fastcall DxgkSetPointerShape(
        struct DXGADAPTER *this,
        struct _DXGKARG_SETPOINTERPOSITION *a2,
        struct _DXGKARG_SETPOINTERSHAPE *a3,
        unsigned int a4,
        UINT a5,
        int a6,
        int a7,
        int a8)
{
  int v12; // r15d
  __int64 Value; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  int PairingAdapters; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  DXGADAPTER *v22; // rdi
  struct _LUID v23; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  DXGSESSIONDATA *SessionData; // rdi
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r8
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  struct SESSION_VIEW *v44; // r13
  unsigned int v45; // eax
  __int64 v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // r8
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __m128i *v55; // rdi
  struct SESSION_VIEW *v56; // rdx
  bool v57; // al
  struct SESSION_VIEW *v58; // rdx
  struct DISPLAY_SOURCE *v59; // rsi
  char *v60; // rax
  void *v61; // r13
  __int64 v62; // r15
  ADAPTER_DISPLAY **v63; // rdi
  int v64; // eax
  __int64 v65; // r8
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v66; // eax
  __int64 v67; // rdi
  char *v68; // rcx
  struct DXGADAPTER **v69; // [rsp+20h] [rbp-E0h]
  struct DXGADAPTER **v70; // [rsp+20h] [rbp-E0h]
  struct DXGADAPTER **v71; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v72; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v73; // [rsp+28h] [rbp-D8h]
  unsigned __int64 *v74; // [rsp+28h] [rbp-D8h]
  char v75; // [rsp+50h] [rbp-B0h] BYREF
  bool v76; // [rsp+51h] [rbp-AFh]
  unsigned int HighPart; // [rsp+54h] [rbp-ACh]
  int v78; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+60h] [rbp-A0h]
  char v80; // [rsp+68h] [rbp-98h]
  int v81; // [rsp+70h] [rbp-90h]
  DXGADAPTER *v82; // [rsp+78h] [rbp-88h] BYREF
  struct _LUID v83; // [rsp+80h] [rbp-80h] BYREF
  void *v84[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v85; // [rsp+98h] [rbp-68h] BYREF
  char *v86; // [rsp+A0h] [rbp-60h]
  struct _DXGKARG_SETPOINTERPOSITION v87; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v88[144]; // [rsp+C0h] [rbp-40h] BYREF

  v78 = -1;
  HighPart = a4;
  v84[0] = this;
  v79 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v80 = 1;
    v78 = 3012;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 3012);
    }
  }
  else
  {
    v80 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v78, 3012);
  v12 = 0;
  v87 = 0LL;
  if ( !a3 || !a2 )
  {
    goto LABEL_10;
  }
  v87 = *a2;
  if ( a6 )
  {
    OutputDuplProcessRemoteSessionSetPointerShape(a2, a3, a4, a5);
LABEL_27:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v78);
    if ( v80 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v78);
    }
    return (unsigned int)v12;
  }
  if ( a3->Flags.Value >= 8 )
  {
    WdLogSingleEntry2(2LL, a3->Flags.Value, (__int64)this);
    Value = a3->Flags.Value;
    WdLogGlobalForLineNumber = 1560;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"invalid Flags specified: 0x%I64x DXGADAPTER=0x%I64x",
      Value,
      (__int64)this,
      0LL,
      0LL,
      0LL);
LABEL_10:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v78);
    if ( v80 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v78);
      }
    }
    return 3221225485LL;
  }
  VidPnSourceId = a3->VidPnSourceId;
  v82 = 0LL;
  v85 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(this, VidPnSourceId, 0LL, 0LL, &v82, &v85, 0);
  v19 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(4LL, (__int64)this, a3->VidPnSourceId, PairingAdapters);
    WdLogGlobalForLineNumber = 1579;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v78);
    if ( v80 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v78);
    }
    return v19;
  }
  v22 = v82;
  if ( !v82 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1584;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1584LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)v22 + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1585;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1585LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v23 = *(struct _LUID *)((char *)v22 + 412);
  v83 = v23;
  DXGADAPTER::ReleaseReference(v22);
  v82 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v26, v25, v28, v29, v69, v72);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1599;
    v35 = PsGetCurrentProcessSessionId(v32, v31, v33, v34, v70, v73);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v35,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_10;
  }
  v75 = 0;
  v36 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v75, 0);
  v12 = v36;
  if ( v36 < 0 )
  {
    WdLogSingleEntry1(4LL, v36);
    WdLogGlobalForLineNumber = 1610;
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v75);
    goto LABEL_27;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, &v83, a3->VidPnSourceId);
  v44 = (struct SESSION_VIEW *)SessionViewFromSource;
  if ( SessionViewFromSource )
  {
    PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource((SESSION_VIEW *)SessionViewFromSource);
    v55 = (__m128i *)PrimaryDisplaySource;
    if ( a8 )
    {
      v12 = -1073741823;
      v81 = -1073741823;
      if ( PrimaryDisplaySource )
      {
        while ( v55[1].m128i_i32[0] != a3->VidPnSourceId || v84[0] != *(void **)(v55->m128i_i64[1] + 16) )
        {
          v56 = (struct SESSION_VIEW *)v55[3].m128i_i64[1];
          v55 = 0LL;
          if ( v56 != (struct SESSION_VIEW *)((char *)v44 + 48) )
          {
            v55 = (__m128i *)((char *)v56 - 56);
          }
          if ( !v55 )
          {
            goto LABEL_52;
          }
        }
        v12 = SetPointerShapeForDisplaySource(v55, a2, a3, v44, v84[0], HighPart, a5, 0, a7 != 0, 1);
        v81 = v12;
LABEL_51:
        if ( v12 >= 0 )
        {
          goto LABEL_72;
        }
      }
    }
    else
    {
      if ( !PrimaryDisplaySource )
      {
LABEL_72:
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v75);
        goto LABEL_27;
      }
      v57 = a7 != 0;
      v76 = a7 != 0;
      while ( 1 )
      {
        v81 = SetPointerShapeForDisplaySource(v55, a2, a3, v44, v84[0], HighPart, a5, 0, v57, 0);
        v12 = v81;
        if ( v81 < 0 )
        {
          break;
        }
        v58 = (struct SESSION_VIEW *)v55[3].m128i_i64[1];
        v55 = 0LL;
        if ( v58 != (struct SESSION_VIEW *)((char *)v44 + 48) )
        {
          v55 = (__m128i *)((char *)v58 - 56);
        }
        v57 = v76;
        if ( !v55 )
        {
          goto LABEL_51;
        }
      }
    }
LABEL_52:
    v59 = SESSION_VIEW::GetPrimaryDisplaySource(v44);
    if ( v59 )
    {
      v60 = (char *)v44 + 48;
      v61 = v84[0];
      v86 = v60;
      HighPart = v83.HighPart;
      v62 = v83.HighPart;
      do
      {
        if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
          || !a8
          || *((_DWORD *)v59 + 4) == a3->VidPnSourceId && v61 == *(void **)(*((_QWORD *)v59 + 1) + 16LL) )
        {
          v63 = *(ADAPTER_DISPLAY ***)(*((_QWORD *)v59 + 1) + 16LL);
          v82 = (DXGADAPTER *)v63;
          if ( !v63 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1678;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter != NULL",
              1678LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( !v63[396] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1679;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter()",
              1679LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v88, (struct DXGADAPTER *const)v63, 0LL);
          v64 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v88, 0LL);
          if ( v64 < 0 )
          {
            v67 = v64;
            WdLogSingleEntry3(2LL, v62, v23.LowPart, v64);
            WdLogGlobalForLineNumber = 1713;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to aquire adapter access on adapter = 0x%I64x%08I64x , Status = 0x%I64x.",
              v62,
              v23.LowPart,
              v67,
              0LL,
              0LL);
          }
          else
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v84, (ADAPTER_DISPLAY *)((char *)v63[396] + 480), 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v84);
            if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v63[396], *((_DWORD *)v59 + 4)) )
            {
              v66 = *((_DWORD *)v59 + 4);
              v87.Flags.Value &= ~1u;
              v87.VidPnSourceId = v66;
              *(_QWORD *)&v87.X = 0LL;
              ADAPTER_DISPLAY::DdiSetPointerPosition(v63[396], &v87, v65);
            }
            *(_QWORD *)((char *)v59 + 3804) = 0LL;
            *((_BYTE *)v59 + 766) = 0;
            *((_DWORD *)v59 + 949) = -1;
            *((_DWORD *)v59 + 950) = -1;
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v84);
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
        }
        v68 = (char *)*((_QWORD *)v59 + 7);
        v59 = 0LL;
        if ( v68 != v86 )
        {
          v59 = (struct DISPLAY_SOURCE *)(v68 - 56);
        }
      }
      while ( v59 );
      v12 = v81;
    }
    goto LABEL_72;
  }
  v45 = PsGetCurrentProcessSessionId(v41, v40, v42, v43, v69, v72);
  v46 = v83.HighPart;
  WdLogSingleEntry5(2LL, a3->VidPnSourceId, v83.HighPart, v23.LowPart, v45, -1071774937LL);
  WdLogGlobalForLineNumber = 1625;
  v51 = PsGetCurrentProcessSessionId(v48, v47, v49, v50, v71, v74);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x%08I64x in session 0x%I64x, returning 0x%I64x.",
    a3->VidPnSourceId,
    v46,
    v23.LowPart,
    v51,
    -1071774937LL);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v75);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v78);
  if ( v80 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, v78);
  }
  return 3223192359LL;
}
