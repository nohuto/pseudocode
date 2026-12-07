/*
 * XREFs of ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 * Callees:
 *     ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 */

EnterLeaveSharedCritIfNotHeld *__fastcall EnterLeaveSharedCritIfNotHeld::EnterLeaveSharedCritIfNotHeld(
        EnterLeaveSharedCritIfNotHeld *this,
        __int64 a2)
{
  bool v3; // al

  v3 = IS_USERCRIT_NOTOWNED_AT_ALL((__int64)this, a2);
  *(_BYTE *)this = v3;
  if ( v3 )
  {
    EnterSharedCrit(0LL, 1LL);
  }
  return this;
}
