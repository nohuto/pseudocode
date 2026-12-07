/*
 * XREFs of ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callers:
 *     ?DxgkCddSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@H@Z
 *     DxgkWin32kSetPointerPosition
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetPointerPosition(
        DXGADAPTER *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        __int64 a3,
        int a4,
        int a5)
{
  int v5; // ebx
  int v8; // esi
  __int64 VidPnSourceId; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  DXGGLOBAL *Global; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned int v21; // r12d
  bool v22; // r15
  _QWORD *v23; // rdx
  _QWORD *i; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *j; // rax
  _QWORD *v28; // r13
  struct SESSION_VIEW *v29; // r13
  _QWORD *v30; // rsi
  _QWORD *v31; // rbx
  struct DISPLAY_SOURCE *v32; // rbx
  int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v37; // edi
  _QWORD *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  bool v43; // zf
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  unsigned int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned int CurrentProcessSessionId; // eax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // eax
  _QWORD *v58; // rcx
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  int v60[2]; // [rsp+20h] [rbp-60h]
  int v61[2]; // [rsp+20h] [rbp-60h]
  int v62[2]; // [rsp+20h] [rbp-60h]
  __int64 v63; // [rsp+28h] [rbp-58h]
  __int64 v64; // [rsp+28h] [rbp-58h]
  __int64 v65; // [rsp+28h] [rbp-58h]
  struct DXGSESSIONDATA *SessionData; // [rsp+50h] [rbp-30h]
  int v67; // [rsp+60h] [rbp-20h] BYREF
  __int64 v68; // [rsp+68h] [rbp-18h]
  char v69; // [rsp+70h] [rbp-10h]
  bool v70; // [rsp+C8h] [rbp+48h] BYREF
  int v71; // [rsp+D8h] [rbp+58h]

  v71 = a4;
  v67 = -1;
  v5 = a3;
  v68 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v69 = 1;
    v67 = 3011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 3011);
    }
  }
  else
  {
    v69 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v67, 3011);
  v8 = -1073741811;
  if ( !a2 )
  {
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    v43 = v69 == 0;
LABEL_48:
    if ( !v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v67);
    }
    return (unsigned int)v8;
  }
  if ( v5 )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    if ( RemoteOutputDuplMgr )
    {
      OUTPUTDUPL_MGR::ProcessPointerPositionChange(RemoteOutputDuplMgr, a2);
    }
LABEL_43:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    if ( v69 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v67);
    }
    return 0LL;
  }
  VidPnSourceId = a2->VidPnSourceId;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8821;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8821LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = *((_QWORD *)this + 396);
  if ( !v10 )
  {
    v8 = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8847;
LABEL_46:
    WdLogSingleEntry3(4LL, (__int64)this, a2->VidPnSourceId, v8);
    WdLogGlobalForLineNumber = 2054;
    goto LABEL_47;
  }
  if ( (unsigned int)VidPnSourceId >= *(_DWORD *)(v10 + 96) )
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
    goto LABEL_46;
  }
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  if ( !*((_QWORD *)this + 396) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2060;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      2060LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = *(_QWORD *)((char *)this + 412);
  DXGADAPTER::ReleaseReference(this);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v17 = (__int64)SessionData;
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v14, v13, v15, v16, *(_QWORD *)v60, v63);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 2074;
    v57 = PsGetCurrentProcessSessionId(v54, v53, v55, v56, *(_QWORD *)v62, v65);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v57,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_47;
  }
  v18 = DxgkAcquireSessionModeChangeLock(0);
  v21 = v18;
  v22 = v18 >= 0;
  v70 = v18 >= 0;
  if ( v18 >= 0 )
  {
    v23 = (_QWORD *)((char *)SessionData + 18584);
    for ( i = (_QWORD *)*((_QWORD *)SessionData + 2323); ; i = (_QWORD *)*i )
    {
      if ( i == v23 )
      {
        goto LABEL_55;
      }
      v25 = i - 4;
      if ( *(i - 3) == v11 )
      {
        break;
      }
    }
    if ( i != (_QWORD *)32 )
    {
      v26 = v25 + 14;
      for ( j = (_QWORD *)v25[14]; j != v26; j = (_QWORD *)*j )
      {
        v28 = j - 4;
        if ( *((_DWORD *)j - 4) == a2->VidPnSourceId )
        {
          goto LABEL_20;
        }
      }
      v28 = 0LL;
LABEL_20:
      if ( v28 )
      {
        v29 = (struct SESSION_VIEW *)v28[6];
        if ( v29 )
        {
          if ( *(struct DXGSESSIONDATA **)v29 != SessionData )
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
          v30 = (_QWORD *)((char *)v29 + 48);
          v31 = (_QWORD *)*((_QWORD *)v29 + 6);
          if ( v31 == (_QWORD *)((char *)v29 + 48) )
          {
            v32 = 0LL;
          }
          else
          {
            v32 = (struct DISPLAY_SOURCE *)(v31 - 7);
          }
          if ( a5 )
          {
            while ( v32 )
            {
              if ( *((_DWORD *)v32 + 4) == a2->VidPnSourceId && this == *(DXGADAPTER **)(*((_QWORD *)v32 + 1) + 16LL) )
              {
                v33 = SetPointerPositionForDisplaySource(v32, v29, a2, v71, a5);
                if ( v33 >= 0 )
                {
                  break;
                }
                if ( v22 )
                {
                  DxgkReleaseSessionModeChangeLock();
                }
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
                if ( v69 )
                {
                  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v67);
                  }
                }
                return (unsigned int)v33;
              }
              v58 = (_QWORD *)*((_QWORD *)v32 + 7);
              v32 = 0LL;
              if ( v58 != v30 )
              {
                v32 = (struct DISPLAY_SOURCE *)(v58 - 7);
              }
            }
          }
          else if ( v32 )
          {
            v37 = v71;
            do
            {
              if ( (int)SetPointerPositionForDisplaySource(v32, v29, a2, v37, 0) < 0 )
              {
                break;
              }
              v38 = (_QWORD *)*((_QWORD *)v32 + 7);
              v32 = 0LL;
              if ( v38 != v30 )
              {
                v32 = (struct DISPLAY_SOURCE *)(v38 - 7);
              }
            }
            while ( v32 );
          }
          if ( v22 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          goto LABEL_43;
        }
LABEL_56:
        v44 = PsGetCurrentProcessSessionId(v26, v23, v19, v20, *(_QWORD *)v60, v63);
        WdLogSingleEntry5(2LL, a2->VidPnSourceId, SHIDWORD(v11), (unsigned int)v11, v44, -1073741811LL);
        WdLogGlobalForLineNumber = 2099;
        v49 = PsGetCurrentProcessSessionId(v46, v45, v47, v48, *(_QWORD *)v61, v64);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x%08I64x in session 0x%I64x, returning 0x%I64x.",
          a2->VidPnSourceId,
          SHIDWORD(v11),
          (unsigned int)v11,
          v49,
          -1073741811LL);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v70);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
        v43 = v69 == 0;
        goto LABEL_48;
      }
      v17 = (__int64)SessionData;
    }
LABEL_55:
    WdLogSingleEntry4(3LL, a2->VidPnSourceId, SHIDWORD(v11), (unsigned int)v11, v17);
    WdLogGlobalForLineNumber = 4366;
    goto LABEL_56;
  }
  WdLogSingleEntry1(4LL, v18);
  WdLogGlobalForLineNumber = 2085;
  if ( v22 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
  if ( v69 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v67);
  }
  return v21;
}
