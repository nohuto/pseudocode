/*
 * XREFs of GetDpiForSystem
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?RescaleIconMetrics@@YAXPEAUtagICONMETRICSW@@@Z
 *     ?RescaleMinMetrics@@YAXPEAUtagMINIMIZEDMETRICS@@@Z
 *     ?RescaleNonClientMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _DrawIconEx
 *     CalcSBStuff
 *     CalcSBStuff2
 *     DrawSize
 *     GetDpiMetricsForCurrentThread
 *     GetDpiServerInfoForCurrentThread
 *     GetOemBitmapInfoForCurrentThread
 *     GetWindowBorders
 *     GetWindowNCMetrics
 *     InternalGetRealClientRect
 *     PrepareHDCBITSBitmap
 *     SetTiledRect
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 *     xxxDrawCaptionBar
 *     xxxInjectTouchInput
 *     xxxRealDrawMenuItem
 *     xxxSystemParametersInfoWorker
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

UINT GetDpiForSystem(void)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v1; // rdx
  unsigned __int16 v2; // bx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v2 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 0
    && (!*((_QWORD *)PtiCurrent(511LL, v1) + 62)
     || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v6, v5) + 62) + 8LL) + 64LL) & 1) == 0)
    || !v2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    return *(unsigned __int16 *)(CurrentProcessWin32Process + 272);
  }
  return v2;
}
