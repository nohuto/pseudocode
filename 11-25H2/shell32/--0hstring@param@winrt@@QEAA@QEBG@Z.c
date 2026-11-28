/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DE058 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1800E360C (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18014AE10 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801E8B30 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1802A8BCC (-IsStoreAvailable2@@YA_NXZ.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E0E48 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802E10B4 (-DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802E131C (-DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180302404 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x180302874 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     TryCreateAutoPlayExtension @ 0x180303EA0 (TryCreateAutoPlayExtension.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180308258 (s_ProcessWinUIDeviceArrival.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180480D5C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x180481100 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180482070 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180482560 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804B6984 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804CA4AC (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804CC410 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804FA204 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1804FB058 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8 (IsImageInDesktopSpotlightLocationCommonCheck.c)
 *     _lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator() @ 0x18050A108 (_lambda_ba72c60b63a5ea888d10a2f972abac9d_--operator().c)
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1805147B4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

winrt::param::hstring *__fastcall winrt::param::hstring::hstring(
        winrt::param::hstring *this,
        const unsigned __int16 *const a2)
{
  __int64 v2; // r8
  char *v3; // r9

  v2 = -1LL;
  v3 = 0LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( (_DWORD)v2 )
  {
    if ( a2[(unsigned int)v2] )
      abort();
    *((_DWORD *)this + 2) = 1;
    v3 = (char *)this + 8;
    *((_DWORD *)this + 3) = v2;
    *((_QWORD *)this + 3) = a2;
  }
  *(_QWORD *)this = v3;
  return this;
}
