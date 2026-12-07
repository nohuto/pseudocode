/*
 * XREFs of ?AdjustSizeForScale@CPeopleBarFlyoutExperienceManager@@AEAAXPEAUtagSIZE@@@Z
 * Callers:
 *     ?GetFlyoutRectForLocationAndBorderFlag@CPeopleBarFlyoutExperienceManager@@AEAAJUPoint@Foundation@Windows@@PEAUtagRECT@@PEAW4Border@CSingleViewShellExperience@@@Z
 * Callees:
 *     InitDPI
 */

void __fastcall CPeopleBarFlyoutExperienceManager::AdjustSizeForScale(
        CPeopleBarFlyoutExperienceManager *this,
        struct tagSIZE *a2)
{
  HWND WindowW; // rax
  HANDLE PropW; // rax
  LONG v5; // eax
  int v6; // edx
  LONG cy; // ecx
  CPeopleBarFlyoutExperienceManager *nNumerator; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  nNumerator = this;
  InitDPI();
  LODWORD(nNumerator) = dword_180943110;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( WindowW )
  {
    PropW = GetPropW(WindowW, L"TaskbarMonitor");
    v9 = 0;
    GetDpiForMonitor((__int64)PropW, 0LL, (__int64)&nNumerator, (__int64)&v9);
  }
  v5 = MulDiv(a2->cx, (int)nNumerator, 96);
  v6 = (int)nNumerator;
  cy = a2->cy;
  a2->cx = v5;
  a2->cy = MulDiv(cy, v6, 96);
}
