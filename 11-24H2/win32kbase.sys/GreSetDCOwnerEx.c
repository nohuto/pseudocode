/*
 * XREFs of GreSetDCOwnerEx
 * Callers:
 *     ?DestroyDC@@YAXPEAPEAUHDC__@@@Z
 *     _GetDCEx
 *     CreateCacheDC
 *     DestroyCacheDC
 *     GetMonitorDC
 *     GreCleanDCAndSetOwnerEx
 *     InitUserScreen
 *     ReleaseCacheDC
 * Callees:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 */

__int64 __fastcall GreSetDCOwnerEx(struct HOBJ__ *a1, int a2, int a3, int a4)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return GreSetDCOwnerExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), a1, a2, a3, a4);
}
