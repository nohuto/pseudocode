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
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAppRectCrossScreenRectOnSide
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion(
        __int64 a1,
        __int64 a2,
        RECT *a3,
        struct tagRECT *a4,
        char a5)
{
  LONG left; // r15d
  LONG top; // r14d
  LONG v9; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v10; // rcx
  SearchBoxOnTaskbarSearchAppPositioner *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagRECT v17; // [rsp+40h] [rbp-A1h] BYREF
  struct tagRECT *v18; // [rsp+58h] [rbp-89h]
  RECT rcSrc1; // [rsp+60h] [rbp-81h] BYREF
  RECT rcSrc2; // [rsp+70h] [rbp-71h] BYREF
  tagRECT v21; // [rsp+80h] [rbp-61h] BYREF
  _OWORD v22[3]; // [rsp+90h] [rbp-51h] BYREF
  int v23; // [rsp+C0h] [rbp-21h]
  int v24; // [rsp+C4h] [rbp-1Dh]
  __int64 v25; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-11h]
  tagRECT rcDst; // [rsp+E0h] [rbp-1h] BYREF

  v18 = a4;
  *(_QWORD *)&v17.left = a2;
  left = a3[5].left;
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(a1, &v17.left, a3, left == 2);
  top = v17.top;
  v9 = v17.left;
  SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
    v10,
    &rcSrc2,
    (__m128i *)a3,
    a5,
    v17.left,
    v17.top,
    0);
  if ( left == 2 )
  {
    rcSrc1 = *a3;
  }
  else
  {
    rcSrc1.left = a3->left;
    rcSrc1.top = a3[1].top;
    rcSrc1.right = a3->right;
    rcSrc1.bottom = a3[1].bottom;
  }
  rcDst = 0LL;
  if ( left == 2 && anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&rcSrc2, &rcSrc1) )
  {
    rcSrc2 = *SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(
                v11,
                &v17,
                (__m128i *)a3,
                v9,
                top,
                left == 2);
    if ( anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&rcSrc2, &rcSrc1) )
    {
      rcSrc2 = *SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
                  v11,
                  &v17,
                  (__m128i *)a3,
                  a5,
                  rcSrc1.right - rcSrc1.left,
                  top,
                  1);
      SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogSearchPaneRect<tagRECT &>(&rcSrc2);
    }
  }
  SearchBoxOnTaskbarSearchAppPositioner::AdjustRectPositionForTouchKeyboardIfNecessary(
    v11,
    v18,
    (const struct MonitorInfo *)a3,
    &rcSrc2);
  IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  v24 = 0;
  memset_0(&v21, 0, 0x48uLL);
  v25 = 0LL;
  v26 = 0LL;
  v21 = rcDst;
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarClippingRegion(
    v12,
    &v21.left,
    (__int64)a3,
    a5,
    v22,
    (__int64)&v25);
  v22[2] = 0LL;
  v23 = 0;
  *(tagRECT *)a2 = v21;
  *(_OWORD *)(a2 + 16) = v22[0];
  *(_OWORD *)(a2 + 32) = v22[1];
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  v13 = *((_QWORD *)&v26 + 1);
  v14 = v26;
  v26 = 0uLL;
  v15 = v25;
  v25 = 0LL;
  *(_QWORD *)(a2 + 72) = v15;
  *(_QWORD *)(a2 + 80) = v14;
  *(_QWORD *)(a2 + 88) = v13;
  std::vector<Geometry::CRect>::_Tidy((__int64)&v25);
  return a2;
}
