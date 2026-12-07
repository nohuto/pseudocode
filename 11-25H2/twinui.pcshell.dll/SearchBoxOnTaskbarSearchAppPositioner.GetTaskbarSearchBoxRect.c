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
 *     ?IsSearchBoxOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     ?UnscaleByMonitorDPI@SearchAppSizeHelpers@@YA?AURect@Foundation@Windows@winrt@@AEBU2345@H@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAppRectCrossScreenRectOnSide
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetTaskbarSearchBoxRect(__int64 a1, __int64 a2)
{
  char v4; // di
  SearchBoxOnTaskbarSearchAppPositioner *v5; // rcx
  char IsSearchBoxOnTaskbar; // r15
  __int64 v7; // rcx
  LONG top; // r14d
  LONG left; // ebx
  SearchBoxOnTaskbarSearchAppPositioner *v10; // rcx
  SearchBoxOnTaskbarSearchAppPositioner *v11; // rcx
  _OWORD *v12; // rax
  struct tagRECT v14; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-49h] BYREF
  struct tagRECT v16[3]; // [rsp+60h] [rbp-39h] BYREF
  int v17; // [rsp+98h] [rbp-1h]

  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), v16);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  IsSearchBoxOnTaskbar = SearchBoxOnTaskbarSearchAppPositioner::IsSearchBoxOnTaskbar(
                           v5,
                           (const struct MonitorInfo *)v16);
  SearchBoxOnTaskbarSearchAppPositioner::GetSearchPaneWidthAndHeight(v7, &v14.left, v16, IsSearchBoxOnTaskbar);
  top = v14.top;
  left = v14.left;
  SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
    v10,
    &v14,
    (const struct MonitorInfo *)v16,
    v4,
    v14.left,
    v14.top,
    0);
  if ( IsSearchBoxOnTaskbar )
  {
    if ( anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&v14, v16) )
    {
      v14 = *SearchBoxOnTaskbarSearchAppPositioner::GetCenterModeSearchRect(
               v11,
               &v14,
               (__m128i *)v16,
               left,
               top,
               IsSearchBoxOnTaskbar);
      if ( anonymous_namespace_::IsAppRectCrossScreenRectOnSide(&v14, v16) )
      {
        v14 = *SearchBoxOnTaskbarSearchAppPositioner::GetAppRectForSearchBoxOnTaskbar(
                 v11,
                 &v14,
                 (const struct MonitorInfo *)v16,
                 v4,
                 v16[0].right - v16[0].left,
                 top,
                 1);
        SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogSearchPaneRect<tagRECT &>(&v14);
      }
    }
  }
  v12 = (_OWORD *)SearchBoxOnTaskbarSearchAppPositioner::CalculateTaskbarSearchBoxRect(
                    v11,
                    (__int64)v15,
                    (__int64)v16,
                    &v14,
                    v4);
  SearchAppSizeHelpers::UnscaleByMonitorDPI(a2, v12, v17);
  return a2;
}
