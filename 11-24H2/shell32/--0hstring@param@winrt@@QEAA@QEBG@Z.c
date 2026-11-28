/*
 * XREFs of ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180155820
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DF788 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1800E4F6C (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180151A30 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801EA670 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KKUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x180201C80 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?IsStoreAvailable2@@YA_NXZ @ 0x1802A72BC (-IsStoreAvailable2@@YA_NXZ.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802DC848 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802DCAB4 (-DragEnter@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802DCD1C (-DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x1802FAEE4 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z @ 0x1802FB354 (-PromptUserWinUI@CAutoPlayParams@@AEAAJKPEAUHWND__@@AEA_NAEBU_GUID@@@Z.c)
 *     TryCreateAutoPlayExtension @ 0x1802FCD60 (TryCreateAutoPlayExtension.c)
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180474D1C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x1804750C0 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180476030 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180476520 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804BEB8C (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804C09F0 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804ED604 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1804EDF68 (-GetDesktopSpotlightExtension@@YA-AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     _lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator() @ 0x1804FC048 (_lambda_81f1e818389f55f1aeedf7b55f5dbd04_--operator().c)
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1805043B4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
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
