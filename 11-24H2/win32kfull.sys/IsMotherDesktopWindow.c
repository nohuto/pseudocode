/*
 * XREFs of IsMotherDesktopWindow
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsMotherDesktopWindow(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  if ( a1 == *(_QWORD *)(UserSessionState + 56040) || a1 == *(_QWORD *)(UserSessionState + 56112) )
  {
    return 1;
  }
  return v2;
}
