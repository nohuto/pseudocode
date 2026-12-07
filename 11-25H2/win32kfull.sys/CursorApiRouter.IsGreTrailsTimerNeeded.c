/*
 * XREFs of ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     IsRemoteConnection
 */

char __fastcall CursorApiRouter::IsGreTrailsTimerNeeded(CursorApiRouter *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  char v3; // bl

  v3 = 0;
  if ( !IsRemoteConnection() )
  {
    return *(_DWORD *)(W32GetUserSessionState(v2, v1) + 17320) != 0;
  }
  return v3;
}
