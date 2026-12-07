/*
 * XREFs of ?FullScreenVisibilityChanged@CFullScreenManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z
 */

__int64 __fastcall CFullScreenManager::FullScreenVisibilityChanged(RTL_SRWLOCK *this, int a2)
{
  if ( HIDWORD(this[10].Ptr) )
  {
    CFullScreenManager::_FireFullScreenModeChangedEvent(this - 14, a2);
  }
  return 0LL;
}
