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

void __fastcall CursorApiRouter::DestroyGreTrailsTimerIfExists(CursorApiRouter *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  CursorApiRouter *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()(v2, v1);
  }
  else
  {
    LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v5);
    EnterCrit(1LL, 0LL);
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()(v4, v3);
    UserSessionSwitchLeaveCrit();
    EnterSharedCrit(0LL, (unsigned int)v5);
  }
}
