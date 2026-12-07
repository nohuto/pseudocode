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

__int64 __fastcall GreSetDCOwnerEx(struct HOBJ__ *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // esi
  __int64 SessionState; // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return GreSetDCOwnerExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), a1, v6, v5, v4);
}
