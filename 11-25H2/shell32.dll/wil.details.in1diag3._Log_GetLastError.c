/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?QueueDefaultIconPreload@@YAXPEAUIImageList2@@@Z
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     ?Stop@Connection@LogonWallpaperShare@@QEAAXXZ
 *     _anonymous_namespace_::IsAnimationEnabled
 *     _anonymous_namespace_::IsHighContrast
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::operator()
 *     _lambda_99c57be34c25fdf58a78ee26a509c597_::operator()
 *     _lambda_e21ebe8e37012e8684e4e170910510f1_::operator()
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}
