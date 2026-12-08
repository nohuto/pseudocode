/*
 * XREFs of ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

EnterLeaveSharedCritIfNotHeld *__fastcall EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld(
        EnterLeaveSharedCritIfNotHeld *this)
{
  int v2; // eax

  v2 = GET_USERCRIT_DISPOSITION();
  *(_BYTE *)this = v2 == 0;
  if ( !v2 )
  {
    EnterSharedCrit(0LL, 1LL);
  }
  return this;
}
