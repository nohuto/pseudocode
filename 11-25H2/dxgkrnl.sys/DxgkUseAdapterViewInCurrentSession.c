/*
 * XREFs of DxgkUseAdapterViewInCurrentSession
 * Callers:
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AddAdapterToSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@PEAVDXGADAPTER@@PEAPEAVSESSION_ADAPTER@@@Z
 *     ?AddDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?RemoveAdapterFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@@Z
 *     ?RemoveDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 *     __security_check_cookie
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall DxgkUseAdapterViewInCurrentSession(struct _LUID *a1, unsigned int a2, char a3)
{
  __int64 v5; // r13
  DXGGLOBAL *Global; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdi
  bool v13; // r12
  struct SESSION_ADAPTER *v14; // rbx
  struct DXGADAPTER *v15; // r15
  int v16; // r8d
  int v17; // eax
  __int64 v18; // rcx
  struct DISPLAY_SOURCE *v19; // rdx
  int v20; // eax
  bool v21; // al
  unsigned int CurrentProcessSessionId; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  const wchar_t *v29; // r9
  int v30; // eax
  __int64 v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+20h] [rbp-E0h]
  __int64 HighPart; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+20h] [rbp-E0h]
  __int64 v35; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 LowPart; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  char v42; // [rsp+50h] [rbp-B0h]
  bool v43; // [rsp+51h] [rbp-AFh] BYREF
  char v44; // [rsp+52h] [rbp-AEh]
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // [rsp+58h] [rbp-A8h] BYREF
  DXGSESSIONDATA *SessionData; // [rsp+60h] [rbp-A0h]
  _BYTE v47[144]; // [rsp+70h] [rbp-90h] BYREF

  SessionAdapterFromLuid = 0LL;
  v44 = a3;
  v5 = a2;
  v42 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v11 = DxgkAcquireSessionModeChangeLock(1);
    v12 = v11;
    v13 = v11 >= 0;
    v43 = v11 >= 0;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 566;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
        v12,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else if ( a3 )
    {
      LODWORD(v12) = DXGSESSIONDATA::AddAdapterToSession(
                       (DXGSESSIONDATA ***)SessionData,
                       a1,
                       0LL,
                       &SessionAdapterFromLuid);
      if ( (int)v12 >= 0 )
      {
        v14 = SessionAdapterFromLuid;
        v42 = 1;
LABEL_5:
        if ( (_DWORD)v5 == -1 )
        {
LABEL_15:
          v21 = v44 == 0;
LABEL_16:
          if ( v21 )
          {
            DXGSESSIONDATA::RemoveAdapterFromSession(SessionData, a1);
          }
          if ( v13 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          return (unsigned int)v12;
        }
        v15 = (struct DXGADAPTER *)*((_QWORD *)v14 + 2);
        if ( v15 )
        {
          if ( !*((_QWORD *)v15 + 396) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 621;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pDisplayAdapter->IsDisplayAdapter()",
              621LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v47, v15, 0LL);
          v17 = COREADAPTERACCESS::AcquireExclusive((__int64)v47, v16 + 1, v16);
          v12 = v17;
          if ( v17 < 0 )
          {
            WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, v17);
            LowPart = a1->LowPart;
            HighPart = a1->HighPart;
            WdLogGlobalForLineNumber = 633;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to acquire the lock shared on DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.",
              HighPart,
              LowPart,
              v12,
              0LL,
              0LL);
          }
          else
          {
            v18 = *((_QWORD *)v15 + 396);
            if ( (unsigned int)v5 >= *(_DWORD *)(v18 + 96) )
            {
              LODWORD(v12) = -1073741811;
              WdLogSingleEntry4(2LL, v5, a1->HighPart, a1->LowPart, -1073741811LL);
              v29 = L"The VidPnSourceId 0x%I64x caller specified does not exit on DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.";
              v41 = -1073741811LL;
              WdLogGlobalForLineNumber = 647;
            }
            else
            {
              v19 = (struct DISPLAY_SOURCE *)(*(_QWORD *)(v18 + 128) + 4032 * v5);
              if ( v44 )
              {
                v20 = SESSION_ADAPTER::AddDisplaySource(v14, v19);
                v12 = v20;
                if ( v20 >= 0 )
                {
                  KeSetEvent(*(PRKEVENT *)(*((_QWORD *)v15 + 396) + 672LL), 0, 0);
LABEL_14:
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
                  goto LABEL_15;
                }
                WdLogSingleEntry4(2LL, v5, a1->HighPart, a1->LowPart, v20);
                v29 = L"Failed to take owner on VidPnSourceId 0x%I64x from DXGADAPTER 0x%I64x%08I64x, returning 0x%I64x.";
                v41 = v12;
                WdLogGlobalForLineNumber = 666;
              }
              else
              {
                v30 = SESSION_ADAPTER::RemoveDisplaySource(v14, v19);
                v12 = v30;
                if ( v30 >= 0 )
                {
                  goto LABEL_14;
                }
                WdLogSingleEntry4(2LL, v5, a1->HighPart, a1->LowPart, v30);
                v29 = L"Failed to remove the session ownership on VidPnSourceId 0x%I64x from DXGADAPTER 0x%I64x%08I64x, re"
                       "turning 0x%I64x.";
                v41 = v12;
                WdLogGlobalForLineNumber = 684;
              }
            }
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v29, v5, a1->HighPart, a1->LowPart, v41, 0LL);
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v47);
        }
        else
        {
          LODWORD(v12) = -1073741811;
          WdLogSingleEntry4(2LL, a1->HighPart, a1->LowPart, v5, -1073741811LL);
          v40 = a1->LowPart;
          v35 = a1->HighPart;
          WdLogGlobalForLineNumber = 617;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to take the adapter view ownership since adapter 0x%I64x%08I64x does not have the caller specified Vi"
             "dPn Source ID 0x%I64x, returning 0x%I64x.",
            v35,
            v40,
            v5,
            -1073741811LL,
            0LL);
        }
        v21 = v42;
        goto LABEL_16;
      }
    }
    else
    {
      SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(SessionData, a1);
      v14 = SessionAdapterFromLuid;
      if ( SessionAdapterFromLuid )
      {
        goto LABEL_5;
      }
      WdLogSingleEntry3(2LL, a1->HighPart, a1->LowPart, -1073741811LL);
      v39 = a1->LowPart;
      v34 = a1->HighPart;
      WdLogGlobalForLineNumber = 597;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot find the caller specified session adapter 0x%I64x%08I64x, returning 0x%I64x.",
        v34,
        v39,
        -1073741811LL,
        0LL,
        0LL);
      LODWORD(v12) = -1073741811;
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v43);
    return (unsigned int)v12;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8, v7, v9, v10, v31, v36);
  WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
  WdLogGlobalForLineNumber = 552;
  v28 = PsGetCurrentProcessSessionId(v25, v24, v26, v27, v32, v37);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
    v28,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
