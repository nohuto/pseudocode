/*
 * XREFs of SHFusionCreateWindow @ 0x1801A23F4
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1801A2270 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x18030CED4 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 *     SetDlgItemTextWithToolTip @ 0x18039C78C (SetDlgItemTextWithToolTip.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x18040B87C (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18047C094 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180555080 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18055E8DC (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561A70 (-InitAcc@CAccessible@@QEAAJXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x180031E8C (DelayLoadCC.c)
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 */

HWND __fastcall SHFusionCreateWindow(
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
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  Window = CreateWindowExW(
             0,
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
