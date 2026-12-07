/*
 * XREFs of GetDpiMetricsForDpi
 * Callers:
 *     ?UpdateFrameControlMetricsSize@@YAFPEAU_tagOEMBITMAPSET@@I@Z
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiMetricsForCurrentThread
 *     GetDpiMetricsForWindow
 *     GetScaledLogFontForDpi
 *     NtUserEnsureDpiMetricsForDpi
 *     xxxDrawMenuItem
 *     xxxMNCompute
 * Callees:
 *     EnsureArbitraryDpiMetricsForDpi
 *     EnsureDpiMetricsForDpi
 *     GetDpiCacheIndex
 */

__int64 __fastcall GetDpiMetricsForDpi(unsigned __int16 a1, __int64 a2)
{
  int DpiCacheIndex; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  __int64 v8; // rbx

  DpiCacheIndex = GetDpiCacheIndex(a1, a2);
  v6 = DpiCacheIndex;
  if ( DpiCacheIndex == -1 )
  {
    return EnsureArbitraryDpiMetricsForDpi(a1, v4);
  }
  v8 = 80LL * DpiCacheIndex + *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21056);
  if ( v6 >= 2 && !*(_DWORD *)(v8 + 7656) )
  {
    EnsureDpiMetricsForDpi(v8 + 7656, a1);
  }
  return v8 + 7656;
}
