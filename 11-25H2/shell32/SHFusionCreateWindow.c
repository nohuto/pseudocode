/*
 * XREFs of SHFusionCreateWindow @ 0x18019BB44
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18019B9C0 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x180313EF4 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 *     SetDlgItemTextWithToolTip @ 0x1803A41BC (SetDlgItemTextWithToolTip.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x180413CFC (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804880E4 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180565640 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18056EE9C (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180572030 (-InitAcc@CAccessible@@QEAAJXZ.c)
 * Callees:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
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
