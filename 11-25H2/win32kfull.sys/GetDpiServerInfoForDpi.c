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

__int64 __fastcall GetDpiServerInfoForDpi(unsigned __int16 a1, __int64 a2)
{
  int DpiCacheIndex; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 UserSessionState; // rax
  _DWORD *v9; // rbx

  DpiCacheIndex = GetDpiCacheIndex(a1, a2);
  v6 = DpiCacheIndex;
  if ( DpiCacheIndex == -1 )
  {
    return EnsureArbitraryDpiServerInfoForDpi(a1, v4);
  }
  UserSessionState = W32GetUserSessionState(v5, v4);
  v9 = (_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 104 * (v6 + 49));
  if ( (int)v6 > 1 && !*v9 )
  {
    EnsureDpiServerInfoForDpi(*(_QWORD *)(UserSessionState + 21056) + 104 * (v6 + 49), a1);
  }
  return (__int64)v9;
}
