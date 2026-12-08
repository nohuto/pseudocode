/*
 * XREFs of ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callers:
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHKPEAX_K@Z
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 * Callees:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?DwmMovePointer@CursorApiRouter@@AEAAXHHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     GreMovePointer
 */

void __fastcall CursorApiRouter::MovePointerImpl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v12; // rdx
  int v13; // ebx
  _BYTE v14[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-20h] BYREF
  int v16; // [rsp+4Ch] [rbp-1Ch]
  int v17; // [rsp+50h] [rbp-18h]

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    v15 = 0;
    v16 = 0;
    v17 = 0;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 48), 0);
    *(_QWORD *)(a1 + 24) = a2;
    *(_DWORD *)(a1 + 32) = a3;
    *(_DWORD *)(a1 + 36) = a4;
    CursorApiRouter::UpdateRoutingState((CursorApiRouter *)a1, (struct CursorApiRouter::RoutingStateChange *)&v15);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 48), 0);
    CursorApiRouter::ApplyRoutingStateChange((unsigned int *)a1, &v15, 1);
    v13 = v16;
    if ( v16 == 1 )
    {
      CursorApiRouter::DwmMovePointer(a1, a3, a4, a5, a6, a7, a8);
    }
    else if ( v16 == 2 )
    {
      GreMovePointer(a2, a3, a4, a5);
    }
    if ( v13 != v15 )
    {
      EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld((EnterLeaveSharedCritIfNotHeld *)v14, v12);
      CursorApiRouter::ForceResendCursorState((CursorApiRouter *)a1);
      if ( v14[0] )
      {
        UserSessionSwitchLeaveCrit();
      }
    }
  }
  else
  {
    CursorApiRouter::MovePointerImplLegacy((unsigned __int64 *)a1, a2, a3, a4, a5, a6, a7, a8);
  }
}
