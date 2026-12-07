/*
 * XREFs of CheckGrantedAccess
 * Callers:
 *     ?_SwapMouseButton@@YAHH@Z
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 *     CheckCursorClipAccess
 *     EditionAreAllAccessGranted
 *     Menus::CreateMenu
 *     NtUserGetCaretBlinkTime
 *     xxxCreateWindowEx
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall CheckGrantedAccess(ACCESS_MASK a1, ACCESS_MASK a2)
{
  if ( RtlAreAllAccessesGranted(a1, a2) )
  {
    return 1LL;
  }
  UserSetLastError(5);
  return 0LL;
}
