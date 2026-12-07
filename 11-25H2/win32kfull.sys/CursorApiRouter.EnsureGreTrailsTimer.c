/*
 * XREFs of ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     _PostMessage
 */

void __fastcall CursorApiRouter::EnsureGreTrailsTimer(CursorApiRouter *this, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax

  if ( !*(_QWORD *)(W32GetUserSessionState(this, a2) + 17328) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    PostMessage(
      *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 56048) + 512LL) + 24LL),
      0x401u,
      0LL,
      0LL);
  }
}
