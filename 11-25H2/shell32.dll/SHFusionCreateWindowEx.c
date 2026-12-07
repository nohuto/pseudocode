/*
 * XREFs of SHFusionCreateWindowEx
 * Callers:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ
 *     ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z
 *     ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_CreatePager@CSFToolbar@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 *     ?_CreateWindow@CUserEventTimer@@AEAAHXZ
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z
 *     ?_DoPreFade@CFadeTask@@AEAAXXZ
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ
 *     ?CreateHWND@CChartView@@UEAAPEAUHWND__@@PEAU2@@Z
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CMVPEditControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     _lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator()
 *     SHCreateDesktop
 * Callees:
 *     DelayLoadCC
 *     SHActivateContext
 *     SHDeactivateContext
 */

HWND __fastcall SHFusionCreateWindowEx(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !SHActivateContext(ulCookie) )
  {
    return 0LL;
  }
  if ( g_hActCtx != (HANDLE)-3LL )
  {
    DelayLoadCC();
  }
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  SHDeactivateContext(ulCookie[0]);
  return Window;
}
