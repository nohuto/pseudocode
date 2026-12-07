/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEBG@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     ?IsStoreAvailable2@@YA_NXZ
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     _lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator()
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 *     IsImageInDesktopSpotlightLocationCommonCheck
 *     s_ProcessWinUIDeviceArrival
 *     TryCreateAutoPlayExtension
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
  {
    ++v2;
  }
  while ( a2[v2] );
  if ( (_DWORD)v2 )
  {
    if ( a2[(unsigned int)v2] )
    {
      abort();
    }
    *((_DWORD *)this + 2) = 1;
    v3 = (char *)this + 8;
    *((_DWORD *)this + 3) = v2;
    *((_QWORD *)this + 3) = a2;
  }
  *(_QWORD *)this = v3;
  return this;
}
