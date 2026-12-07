/*
 * XREFs of ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     SetMouseTrails
 * Callees:
 *     _PostMessage
 */

void __fastcall CursorApiRouter::EnsureGreTrailsTimer(CursorApiRouter *this)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)(W32GetUserSessionState(this) + 17328) )
  {
    UserSessionState = W32GetUserSessionState(v1);
    PostMessage(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 56048) + 512LL) + 24LL), 1025LL, 0LL);
  }
}
