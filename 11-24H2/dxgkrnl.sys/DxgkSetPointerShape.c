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
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DdiSetPointerPosition@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 *     OutputDuplProcessRemoteSessionSetPointerShape
 */

__int64 __fastcall DxgkSetPointerShape(
        DXGADAPTER *this,
        struct _DXGKARG_SETPOINTERPOSITION *a2,
        struct _DXGKARG_SETPOINTERSHAPE *a3,
        unsigned int a4,
        UINT a5,
        int a6,
        int a7,
        int a8)
{
  int v12; // r12d
  int v13; // edi
  __int64 VidPnSourceId; // rbx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // zf
  __int64 v20; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct DXGSESSIONDATA *SessionData; // r13
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  _BOOL8 v30; // rdi
  _QWORD *i; // rcx
  _QWORD *v32; // rax
  int v33; // edi
  _QWORD *v34; // rdx
  _QWORD *j; // rcx
  _QWORD *v36; // rax
  struct SESSION_VIEW *v37; // r15
  _QWORD *v38; // rdi
  __m128i *v39; // rdi
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  unsigned int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // r8
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // r15
  _QWORD *v52; // r13
  __int64 v53; // r12
  ADAPTER_DISPLAY **v54; // rdi
  int v55; // eax
  __int64 v56; // r8
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v57; // eax
  _QWORD *v58; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  unsigned int v64; // eax
  _QWORD *v65; // rcx
  __int64 v66; // rdi
  void *v67; // [rsp+20h] [rbp-E0h]
  void *v68; // [rsp+20h] [rbp-E0h]
  void *v69; // [rsp+20h] [rbp-E0h]
  __int64 Value; // [rsp+20h] [rbp-E0h]
  unsigned int v71[2]; // [rsp+28h] [rbp-D8h]
  unsigned int v72[2]; // [rsp+28h] [rbp-D8h]
  unsigned int v73[2]; // [rsp+28h] [rbp-D8h]
  bool v74[8]; // [rsp+50h] [rbp-B0h] BYREF
  int v75; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v76; // [rsp+60h] [rbp-A0h]
  char v77; // [rsp+68h] [rbp-98h]
  int v78; // [rsp+70h] [rbp-90h]
  unsigned int v79; // [rsp+74h] [rbp-8Ch]
  BOOL v80; // [rsp+78h] [rbp-88h]
  __int64 v81; // [rsp+80h] [rbp-80h]
  struct _DXGKARG_SETPOINTERPOSITION *v82[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v83; // [rsp+98h] [rbp-68h]
  struct _DXGKARG_SETPOINTERPOSITION v84; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v85[144]; // [rsp+B0h] [rbp-50h] BYREF

  v75 = -1;
  v79 = a4;
  v82[0] = a2;
  v76 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v77 = 1;
    v75 = 3012;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 3012);
    }
  }
  else
  {
    v77 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v75, 3012);
  v12 = 0;
  v13 = -1073741811;
  v84 = 0LL;
  if ( !a3 || !a2 )
  {
    goto LABEL_12;
  }
  v84 = *a2;
  if ( a6 )
  {
    OutputDuplProcessRemoteSessionSetPointerShape(a2, a3, a4, a5);
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
    if ( v77 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v75);
    }
    return (unsigned int)v12;
  }
  if ( a3->Flags.Value >= 8 )
  {
    WdLogSingleEntry2(2LL, a3->Flags.Value, (__int64)this);
    Value = a3->Flags.Value;
    WdLogGlobalForLineNumber = 1449;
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
    goto LABEL_12;
  }
  VidPnSourceId = a3->VidPnSourceId;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8821;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8821LL, 0LL, 0LL, 0LL, 0LL);
  }
  v15 = *((_QWORD *)this + 396);
  if ( !v15 )
  {
    v13 = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
LABEL_11:
    WdLogSingleEntry3(4LL, (__int64)this, a3->VidPnSourceId, v13);
    WdLogGlobalForLineNumber = 1468;
LABEL_12:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
    v18 = v77 == 0;
LABEL_13:
    if ( !v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v75);
    }
    return (unsigned int)v13;
  }
  if ( (unsigned int)VidPnSourceId >= *(_DWORD *)(v15 + 96) )
  {
    WdLogSingleEntry2(2LL, VidPnSourceId, -1073741811LL);
    WdLogGlobalForLineNumber = 8834;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      VidPnSourceId,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_11;
  }
  if ( this )
  {
    _InterlockedIncrement64((volatile signed __int64 *)this + 3);
    v15 = *((_QWORD *)this + 396);
  }
  if ( !v15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1474;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      1474LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = *(_QWORD *)((char *)this + 412);
  v81 = v20;
  DXGADAPTER::ReleaseReference(this);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v23, v22, v24, v25, v67, *(_QWORD *)v71);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1488;
    v64 = PsGetCurrentProcessSessionId(v61, v60, v62, v63, v69, *(_QWORD *)v73);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v64,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
    v18 = v77 == 0;
    goto LABEL_13;
  }
  v27 = DxgkAcquireSessionModeChangeLock(0);
  v12 = v27;
  v30 = v27 >= 0;
  v80 = v27 >= 0;
  v74[0] = v27 >= 0;
  if ( v27 < 0 )
  {
    WdLogSingleEntry1(4LL, v27);
    WdLogGlobalForLineNumber = 1499;
    if ( v30 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    goto LABEL_47;
  }
  for ( i = (_QWORD *)*((_QWORD *)SessionData + 2323); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)((char *)SessionData + 18584) )
    {
      v33 = HIDWORD(v81);
LABEL_55:
      WdLogSingleEntry4(3LL, a3->VidPnSourceId, v33, (unsigned int)v20, (__int64)SessionData);
      WdLogGlobalForLineNumber = 4366;
      goto LABEL_56;
    }
    v32 = i - 4;
    if ( *((_DWORD *)i - 6) == (_DWORD)v20 )
    {
      v33 = HIDWORD(v81);
      if ( *((_DWORD *)v32 + 3) == HIDWORD(v81) )
      {
        break;
      }
    }
  }
  if ( i == (_QWORD *)32 )
  {
    goto LABEL_55;
  }
  v34 = v32 + 14;
  for ( j = (_QWORD *)v32[14]; j != v34; j = (_QWORD *)*j )
  {
    v36 = j - 4;
    if ( *((_DWORD *)j - 4) == a3->VidPnSourceId )
    {
      goto LABEL_32;
    }
  }
  v36 = 0LL;
LABEL_32:
  if ( !v36 )
  {
    goto LABEL_55;
  }
  v37 = (struct SESSION_VIEW *)v36[6];
  if ( v37 )
  {
    if ( *(struct DXGSESSIONDATA **)v37 != SessionData )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4376;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pSessionView == NULL) || (&pSessionView->GetOwnedSession() == this)",
        4376LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v38 = (_QWORD *)*((_QWORD *)v37 + 6);
    v83 = (_QWORD *)((char *)v37 + 48);
    if ( v38 == (_QWORD *)((char *)v37 + 48) )
    {
      v39 = 0LL;
    }
    else
    {
      v39 = (__m128i *)(v38 - 7);
    }
    if ( a8 )
    {
      v12 = -1073741823;
      v78 = -1073741823;
      while ( v39 )
      {
        if ( v39[1].m128i_i32[0] == a3->VidPnSourceId && this == *(DXGADAPTER **)(v39->m128i_i64[1] + 16) )
        {
          v12 = SetPointerShapeForDisplaySource(v39, v82[0], a3, v37, this, v79, a5, 0, a7 != 0, 1);
          v78 = v12;
LABEL_44:
          if ( v12 < 0 )
          {
            break;
          }
          goto LABEL_45;
        }
        v65 = (_QWORD *)v39[3].m128i_i64[1];
        v39 = 0LL;
        if ( v65 != (_QWORD *)((char *)v37 + 48) )
        {
          v39 = (__m128i *)(v65 - 7);
        }
      }
LABEL_67:
      PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v37);
      if ( PrimaryDisplaySource )
      {
        v52 = v83;
        v53 = SHIDWORD(v81);
        do
        {
          v54 = *(ADAPTER_DISPLAY ***)(*((_QWORD *)PrimaryDisplaySource + 1) + 16LL);
          if ( !v54 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1557;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter != NULL",
              1557LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( !v54[396] )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1558;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter()",
              1558LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v85, (struct DXGADAPTER *const)v54, 0LL);
          v55 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v85, 0LL);
          if ( v55 < 0 )
          {
            v66 = v55;
            WdLogSingleEntry3(2LL, v53, (unsigned int)v20, v55);
            WdLogGlobalForLineNumber = 1591;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to aquire adapter access on adapter = 0x%I64x%08I64x , Status = 0x%I64x.",
              v53,
              (unsigned int)v20,
              v66,
              0LL,
              0LL);
          }
          else
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v82, (ADAPTER_DISPLAY *)((char *)v54[396] + 480), 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v82);
            if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v54[396], *((_DWORD *)PrimaryDisplaySource + 4)) )
            {
              v57 = *((_DWORD *)PrimaryDisplaySource + 4);
              *(_QWORD *)&v84.X = 0LL;
              v84.Flags.Value &= ~1u;
              v84.VidPnSourceId = v57;
              ADAPTER_DISPLAY::DdiSetPointerPosition(v54[396], &v84, v56);
            }
            *((_BYTE *)PrimaryDisplaySource + 766) = 0;
            *((_DWORD *)PrimaryDisplaySource + 949) = -1;
            *((_DWORD *)PrimaryDisplaySource + 950) = -1;
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v82);
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v85);
          v58 = (_QWORD *)*((_QWORD *)PrimaryDisplaySource + 7);
          PrimaryDisplaySource = 0LL;
          if ( v58 != v52 )
          {
            PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v58 - 7);
          }
        }
        while ( PrimaryDisplaySource );
        v12 = v78;
      }
    }
    else if ( v39 )
    {
      while ( 1 )
      {
        v78 = SetPointerShapeForDisplaySource(v39, v82[0], a3, v37, this, v79, a5, 0, a7 != 0, 0);
        v12 = v78;
        if ( v78 < 0 )
        {
          goto LABEL_67;
        }
        v40 = (_QWORD *)v39[3].m128i_i64[1];
        v39 = 0LL;
        if ( v40 != (_QWORD *)((char *)v37 + 48) )
        {
          v39 = (__m128i *)(v40 - 7);
        }
        if ( !v39 )
        {
          goto LABEL_44;
        }
      }
    }
LABEL_45:
    if ( v80 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    goto LABEL_47;
  }
LABEL_56:
  v43 = PsGetCurrentProcessSessionId(j, v34, v28, v29, v67, *(_QWORD *)v71);
  WdLogSingleEntry5(2LL, a3->VidPnSourceId, v33, (unsigned int)v20, v43, -1071774937LL);
  WdLogGlobalForLineNumber = 1514;
  v48 = PsGetCurrentProcessSessionId(v45, v44, v46, v47, v68, *(_QWORD *)v72);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x%08I64x in session 0x%I64x, returning 0x%I64x.",
    a3->VidPnSourceId,
    v33,
    (unsigned int)v20,
    v48,
    -1071774937LL);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v74);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v75);
  if ( v77 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v75);
  }
  return 3223192359LL;
}
