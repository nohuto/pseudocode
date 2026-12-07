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
  unsigned int updated; // eax
  unsigned int v14; // r14d
  unsigned int v15; // edi
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  CursorApiRouter *v19; // rcx
  CursorApiRouter *v20; // rcx
  CursorApiRouter *v21; // rcx
  CursorApiRouter *v22; // rcx
  unsigned __int8 v23; // di
  __int64 v24; // rcx
  bool v25; // bl
  __int64 v26; // rcx
  __int64 v27; // r9
  char v28; // [rsp+80h] [rbp+18h] BYREF

  W32AcquirePushLockExclusiveEx(a1 + 6, 0);
  v12 = *((_DWORD *)a1 + 10);
  a1[3] = a2;
  *((_DWORD *)a1 + 8) = a3;
  *((_DWORD *)a1 + 9) = a4;
  updated = CursorApiRouter::UpdateRoutingStateLegacy((__int64)a1);
  v14 = *((_DWORD *)a1 + 10);
  v15 = updated;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 6), 0);
  CursorApiRouter::HandleRoutingStateActionLegacy((__int64)a1, v15, v16, v17);
  if ( v14 == 1 )
  {
    if ( v12 == 2 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v28, v18);
      CursorApiRouter::DestroyGreTrailsTimerIfExists(v22);
      GreSetPointer(0LL, *(unsigned int *)a1, 0, 0);
      if ( v28 )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
    CursorApiRouter::DwmMovePointer((__int64)a1, a3, a4, a5, a6, a7, a8);
  }
  else if ( v14 == 2 )
  {
    if ( v12 == 1 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v28, v18);
      *((_BYTE *)a1 + 18) = 0;
      CursorApiRouter::SetDWMCursorDesktopVisibility(v19, 0LL);
      if ( CursorApiRouter::IsGreTrailsTimerNeeded(v20) )
      {
        CursorApiRouter::EnsureGreTrailsTimer(v21);
      }
      if ( v28 )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
    GreMovePointer(a2, a3, a4, a5);
  }
  if ( v14 != v12 )
  {
    EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)&v28, v18);
    CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1);
    if ( v28 )
    {
      UserSessionSwitchLeaveCrit();
    }
    v23 = IsInputProcessingActivated();
    v25 = IsRemoteConnection(v24);
    LOBYTE(v27) = *(_DWORD *)(W32GetUserSessionState(v26) + 20272) != 0;
    InputTraceLogging::Cursor::Api::ChangeCursorApiMode(0, v12, v14, v27, v25, v23);
  }
}
