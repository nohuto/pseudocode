/*
 * XREFs of GetDpiServerInfoForDpi
 * Callers:
 *     ?xxxMNGetBitmapSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagWND@@HPEAUHDC__@@@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiServerInfoForCurrentProcess
 *     GetDpiServerInfoForCurrentThread
 *     GetScaledLogFontForDpi
 *     InitProcessSystemDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     xxxDrawMenuItem
 * Callees:
 *     EnsureArbitraryDpiServerInfoForDpi
 *     EnsureDpiServerInfoForDpi
 *     GetDpiCacheIndex
 */

__int64 __fastcall GetDpiServerInfoForDpi(unsigned __int16 a1)
{
  int DpiCacheIndex; // eax
  __int64 v3; // rsi
  __int64 UserSessionState; // rax
  _DWORD *v6; // rbx

  DpiCacheIndex = GetDpiCacheIndex(a1);
  v3 = DpiCacheIndex;
  if ( DpiCacheIndex == -1 )
  {
    return EnsureArbitraryDpiServerInfoForDpi(a1);
  }
  UserSessionState = W32GetUserSessionState();
  v6 = (_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 104 * (v3 + 49));
  if ( (int)v3 > 1 && !*v6 )
  {
    EnsureDpiServerInfoForDpi(*(_QWORD *)(UserSessionState + 21056) + 104 * (v3 + 49), a1);
  }
  return (__int64)v6;
}
