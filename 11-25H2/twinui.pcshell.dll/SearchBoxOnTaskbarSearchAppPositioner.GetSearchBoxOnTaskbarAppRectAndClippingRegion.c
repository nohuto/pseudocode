/*
 * XREFs of ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callees:
 *     ??$LogSearchPaneRect@AEAUtagRECT@@@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SAXAEAUtagRECT@@@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AdjustRectPositionForTouchKeyboardIfNecessary@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXAEBUtagRECT@@AEBUMonitorInfo@@AEAU2@@Z
 *     ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 *     ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 *     ?GetSearchBoxOnTaskbarClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXAEBUtagRECT@@AEBUMonitorInfo@@_NPEAU2@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 *     ?IsSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAppRectCrossScreenRectOnSide
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion(
        SearchBoxOnTaskbarSearchAppPositioner *a1,
        __int64 a2,
        __int64 a3,
        const struct tagRECT *a4,
        char a5)
{
  char IsSearchBoxOnTaskbar; // si
  __int64 v9; // rcx
  LONG top; // r15d
  LONG left; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v12; // rcx
  SearchBoxOnTaskbarSearchAppPositioner *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagRECT v19; // [rsp+40h] [rbp-A1h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-89h] BYREF
  RECT rcSrc2; // [rsp+68h] [rbp-79h] BYREF
  tagRECT v22; // [rsp+80h] [rbp-61h] BYREF
  _OWORD v23[3]; // [rsp+90h] [rbp-51h] BYREF
  int v24; // [rsp+C0h] [rbp-21h]
  int v25; // [rsp+C4h] [rbp-1Dh]
  __int64 v26; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v27; // [rsp+D0h] [rbp-11h]
  tagRECT rcDst; // [rsp+E0h] [rbp-1h] BYREF

  *(_QWORD *)&v19.left = a2;
  IsSearchBoxOnTaskbar = SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbar(a1, (const struct MonitorInfo *)a3);
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(
    v9,
    &v19.left,
    (struct tagRECT *)a3,
    IsSearchBoxOnTaskbar);
  top = v19.top;
  left = v19.left;
  SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
    v12,
    &rcSrc2,
    (const struct MonitorInfo *)a3,
    a5,
    v19.left,
    v19.top,
    0);
  if ( IsSearchBoxOnTaskbar )
  {
    rcSrc1 = *(RECT *)a3;
  }
  else
  {
    rcSrc1.left = *(_DWORD *)a3;
    rcSrc1.top = *(_DWORD *)(a3 + 20);
    rcSrc1.right = *(_DWORD *)(a3 + 8);
    rcSrc1.bottom = *(_DWORD *)(a3 + 28);
  }
  rcDst = 0LL;
  if ( IsSearchBoxOnTaskbar )
  {
    if ( anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&rcSrc2, &rcSrc1) )
    {
      rcSrc2 = *SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(
                  v13,
                  &v19,
                  (__m128i *)a3,
                  left,
                  top,
                  IsSearchBoxOnTaskbar);
      if ( anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&rcSrc2, &rcSrc1) )
      {
        rcSrc2 = *SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
                    v13,
                    &v19,
                    (const struct MonitorInfo *)a3,
                    a5,
                    rcSrc1.right - rcSrc1.left,
                    top,
                    1);
        SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogSearchPaneRect<tagRECT &>(&rcSrc2);
      }
    }
  }
  SearchBoxOnTaskbarSearchAppPositioner::AdjustRectPositionForTouchKeyboardIfNecessary(
    v13,
    a4,
    (const struct MonitorInfo *)a3,
    &rcSrc2);
  IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  v25 = 0;
  memset_0(&v22, 0, 0x48uLL);
  v26 = 0LL;
  v27 = 0LL;
  v22 = rcDst;
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarClippingRegion(
    v14,
    (unsigned int *)&v22,
    a3,
    a5,
    v23,
    (__int64)&v26);
  v23[2] = 0LL;
  v24 = 0;
  *(tagRECT *)a2 = v22;
  *(_OWORD *)(a2 + 16) = v23[0];
  *(_OWORD *)(a2 + 32) = v23[1];
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  v15 = *((_QWORD *)&v27 + 1);
  v16 = v27;
  v27 = 0uLL;
  v17 = v26;
  v26 = 0LL;
  *(_QWORD *)(a2 + 72) = v17;
  *(_QWORD *)(a2 + 80) = v16;
  *(_QWORD *)(a2 + 88) = v15;
  std::vector<Geometry::CRect>::_Tidy((__int64)&v26);
  return a2;
}
