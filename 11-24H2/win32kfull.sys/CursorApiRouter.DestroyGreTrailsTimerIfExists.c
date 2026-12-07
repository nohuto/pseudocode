/*
 * XREFs of ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     SetMouseTrails
 * Callees:
 *     ??0LeaveEnterCritShared@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 */

void __fastcall CursorApiRouter::DestroyGreTrailsTimerIfExists(CursorApiRouter *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  CursorApiRouter *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  if ( IS_USERCRIT_OWNED_EXCLUSIVE() )
  {
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()(v2);
  }
  else
  {
    LeaveEnterCritShared::LeaveEnterCritShared((LeaveEnterCritShared *)&v4, v1);
    EnterCrit(1LL, 0LL);
    lambda_49ba710cdad7805a04ef9893981131b8_::operator()(v3);
    UserSessionSwitchLeaveCrit();
    EnterSharedCrit(0LL, (unsigned int)v4);
  }
}
