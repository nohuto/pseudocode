/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  bool result; // al

  if ( *((_BYTE *)this + 704) )
  {
    return 0;
  }
  result = 1;
  if ( *((_DWORD *)this + 48) != 1 )
  {
    return 0;
  }
  return result;
}
