/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _anonymous_namespace_::IsAnimationEnabled @ 0x1800DE740 (_anonymous_namespace_--IsAnimationEnabled.c)
 *     _anonymous_namespace_::IsHighContrast @ 0x1800DE7B0 (_anonymous_namespace_--IsHighContrast.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1801602E8 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x18016E798 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18016F590 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801D22D4 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x1801F08C0 (-s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x180201C80 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180203A6C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     _lambda_e21ebe8e37012e8684e4e170910510f1_::operator() @ 0x1803363DC (_lambda_e21ebe8e37012e8684e4e170910510f1_--operator().c)
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::operator() @ 0x180377DA4 (_lambda_2b28fb2845f82419e85539178dfd0291_--operator().c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18045F408 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804AA4C4 (GetPidlsFromTaskbarLayout.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804B57DC (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804BEB8C (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804BFDE0 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x18028F104 (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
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
