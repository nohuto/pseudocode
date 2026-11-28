/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A97B0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _anonymous_namespace_::IsAnimationEnabled @ 0x1800DD734 (_anonymous_namespace_--IsAnimationEnabled.c)
 *     _anonymous_namespace_::IsHighContrast @ 0x1800DD7A4 (_anonymous_namespace_--IsHighContrast.c)
 *     ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x180159A78 (-_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801665F4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180167650 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ @ 0x1801CC1C4 (-IsScreenReaderEnabled@AccessibilityHelpers@@YA_NXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x1801EF950 (-s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z.c)
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18020268C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     _lambda_e21ebe8e37012e8684e4e170910510f1_::operator() @ 0x18033D96C (_lambda_e21ebe8e37012e8684e4e170910510f1_--operator().c)
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::operator() @ 0x18037F464 (_lambda_2b28fb2845f82419e85539178dfd0291_--operator().c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18046B448 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804B5DBC (GetPidlsFromTaskbarLayout.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804CA4AC (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804CB760 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     _lambda_99c57be34c25fdf58a78ee26a509c597_::operator() @ 0x18051DA3C (_lambda_99c57be34c25fdf58a78ee26a509c597_--operator().c)
 *     ?Stop@Connection@LogonWallpaperShare@@QEAAXXZ @ 0x180520844 (-Stop@Connection@LogonWallpaperShare@@QEAAXXZ.c)
 *     ?QueueDefaultIconPreload@@YAXPEAUIImageList2@@@Z @ 0x1805DB670 (-QueueDefaultIconPreload@@YAXPEAUIImageList2@@@Z.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x18028B3B4 (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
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
