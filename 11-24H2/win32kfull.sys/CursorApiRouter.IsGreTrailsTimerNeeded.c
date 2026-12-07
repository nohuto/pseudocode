/*
 * XREFs of ?IsGreTrailsTimerNeeded@CursorApiRouter@@AEBA_NXZ
 * Callers:
 *     ?ApplyRoutingStateChange@CursorApiRouter@@AEAAXAEBURoutingStateChange@1@W4RoutingStateTrigger@1@@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     SetMouseTrails
 * Callees:
 *     IsRemoteConnection
 */

char __fastcall CursorApiRouter::IsGreTrailsTimerNeeded(CursorApiRouter *this)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( !IsRemoteConnection((__int64)this) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v1) + 17320) != 0;
  }
  return v2;
}
