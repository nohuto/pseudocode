/*
 * XREFs of ?GetDefaultSearchBoxOnTaskbarAppHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBAHUtagRECT@@H@Z
 * Callers:
 *     ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 * Callees:
 *     ?GetSharedStartSearchWindowHeight@StartSearchSharedUtils@@YANN@Z
 */

__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetDefaultSearchBoxOnTaskbarAppHeight(
        SearchBoxOnTaskbarSearchAppPositioner *this,
        struct tagRECT *a2,
        int a3)
{
  double v3; // xmm1_8
  StartSearchSharedUtils *v4; // rcx

  MulDiv(a2->bottom - a2->top, 96, a3);
  return (unsigned int)((int)StartSearchSharedUtils::GetSharedStartSearchWindowHeight(v4, v3) + 24);
}
