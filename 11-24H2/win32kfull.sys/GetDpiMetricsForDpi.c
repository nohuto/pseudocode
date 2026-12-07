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

__int64 __fastcall GetDpiMetricsForDpi(unsigned __int16 a1)
{
  int DpiCacheIndex; // eax
  int v3; // esi
  __int64 v5; // rbx

  DpiCacheIndex = GetDpiCacheIndex(a1);
  v3 = DpiCacheIndex;
  if ( DpiCacheIndex == -1 )
  {
    return EnsureArbitraryDpiMetricsForDpi(a1);
  }
  v5 = 80LL * DpiCacheIndex + *(_QWORD *)(W32GetUserSessionState() + 21056);
  if ( v3 >= 2 && !*(_DWORD *)(v5 + 7656) )
  {
    EnsureDpiMetricsForDpi(v5 + 7656, a1);
  }
  return v5 + 7656;
}
