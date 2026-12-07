/*
 * XREFs of ?GetTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AURect@Foundation@Windows@winrt@@AEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LogSearchPaneRect@AEAUtagRECT@@@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SAXAEAUtagRECT@@@Z
 *     ?CalculateTaskbarSearchBoxRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AURect@Foundation@Windows@winrt@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetAppRectForSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@_NHH1@Z
 *     ?GetCenterModeSearchRect@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUtagRECT@@AEBUMonitorInfo@@HH_N@Z
 *     ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 *     ?UnscaleByMonitorDPI@SearchAppSizeHelpers@@YA?AURect@Foundation@Windows@winrt@@AEBU2345@H@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAppRectCrossScreenRectOnSide
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetTaskbarSearchBoxRect(__int64 a1, __int64 a2)
{
  char v4; // di
  bool v5; // r15
  __int64 v6; // rcx
  LONG top; // r14d
  LONG left; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v9; // rcx
  SearchBoxOnTaskbarSearchAppPositioner *v10; // rcx
  _OWORD *v11; // rax
  struct tagRECT v13; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-49h] BYREF
  struct tagRECT v15[3]; // [rsp+60h] [rbp-39h] BYREF
  int v16; // [rsp+98h] [rbp-1h]
  int v17; // [rsp+B0h] [rbp+17h]

  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), v15);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  v5 = v17 == 2;
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(v6, &v13.left, v15, v17 == 2);
  top = v13.top;
  left = v13.left;
  SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
    v9,
    &v13,
    (__m128i *)v15,
    v4,
    v13.left,
    v13.top,
    0);
  if ( v5 && anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&v13, v15) )
  {
    v13 = *SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(v10, &v13, (__m128i *)v15, left, top, v5);
    if ( anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&v13, v15) )
    {
      v13 = *SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
               v10,
               &v13,
               (__m128i *)v15,
               v4,
               v15[0].right - v15[0].left,
               top,
               1);
      SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogSearchPaneRect<tagRECT &>(&v13);
    }
  }
  v11 = (_OWORD *)SearchBoxOnTaskbarSearchAppPositioner::CalculateTaskbarSearchBoxRect(
                    (__int64)v10,
                    (__int64)v14,
                    v15,
                    &v13,
                    v4);
  SearchAppSizeHelpers::UnscaleByMonitorDPI(a2, v11, v16);
  return a2;
}
