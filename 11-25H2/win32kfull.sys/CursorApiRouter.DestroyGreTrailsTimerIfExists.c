/*
 * XREFs of ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ??0LeaveEnterCritShared@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 */

void __fastcall CursorApiRouter::DestroyGreTrailsTimerIfExists(CursorApiRouter *this, __int64 a2)
{
  CursorApiRouter *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  if ( IS_USERCRIT_OWNED_EXCLUSIVE((__int64)this, a2) )
  {
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()();
  }
  else
  {
    LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v2);
    EnterCrit(1LL, 0LL);
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()();
    UserSessionSwitchLeaveCrit();
    EnterSharedCrit(0LL, (unsigned int)v2);
  }
}
