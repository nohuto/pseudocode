/*
 * XREFs of ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callers:
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callees:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ?ChangeCursorApiMode@Api@Cursor@InputTraceLogging@@SAX_NW4CursorApi@123@1000@Z
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?HandleRoutingStateActionLegacy@CursorApiRouter@@AEAAXW4RoutingStateActionNeeded@1@@Z
 *     ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     GreMovePointer
 *     GreSetPointer
 *     IsRemoteConnection
 */

void __fastcall CursorApiRouter::MovePointerImplLegacy(
        unsigned __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v12; // ebp
  int updated; // eax
  unsigned int v14; // r14d
  int v15; // edi
  __int64 v16; // rdx
  CursorApiRouter *v17; // rcx
  CursorApiRouter *v18; // rcx
  __int64 v19; // rdx
  CursorApiRouter *v20; // rcx
  CursorApiRouter *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int8 v26; // di
  __int64 v27; // rcx
  bool v28; // bl
  __int64 v29; // rcx
  __int64 v30; // r9
  char v31; // [rsp+80h] [rbp+18h] BYREF

  W32AcquirePushLockExclusiveEx(a1 + 6, 0);
  v12 = *((_DWORD *)a1 + 10);
  a1[3] = a2;
  *((_DWORD *)a1 + 8) = a3;
  *((_DWORD *)a1 + 9) = a4;
  updated = CursorApiRouter::UpdateRoutingStateLegacy((__int64)a1);
  v14 = *((_DWORD *)a1 + 10);
  v15 = updated;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 6), 0);
  CursorApiRouter::HandleRoutingStateActionLegacy((__int64)a1, v15);
  if ( v14 == 1 )
  {
    if ( v12 == 2 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v31, v16);
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v21);
      GreSetPointer(0LL, *(unsigned int *)a1, 0, 0);
      if ( v31 )
      {
        UserSessionSwitchLeaveCrit(v23, v22);
      }
    }
    CursorApiRouter::DwmMovePointer((__int64)a1, a3, a4, a5, a6, a7, a8);
  }
  else if ( v14 == 2 )
  {
    if ( v12 == 1 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v31, v16);
      *((_BYTE *)a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v17, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v18) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v20);
      }
      if ( v31 )
      {
        UserSessionSwitchLeaveCrit(v20, v19);
      }
    }
    GreMovePointer(a2, a3, a4, a5);
  }
  if ( v14 != v12 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v31, v16);
    CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1);
    if ( v31 )
    {
      UserSessionSwitchLeaveCrit(v25, v24);
    }
    v26 = IsInputProcessingActivated();
    v28 = IsRemoteConnection(v27);
    LOBYTE(v30) = *(_DWORD *)(W32GetUserSessionState(v29) + 20272) != 0;
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(0, v12, v14, v30, v28, v26);
  }
}
