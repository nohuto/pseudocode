/*
 * XREFs of ??$LogMonitorData@AEAUMonitorInfo@@@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SAXAEAUMonitorInfo@@@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callees:
 *     ?get@?$static_lazy@VSearchBoxOnTaskbarSearchAppPositionerTelemetry@@@details@wil@@QEAAPEAVSearchBoxOnTaskbarSearchAppPositionerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SA_NE_K@Z
 *     ?LogMonitorData_@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@QEAAXUMonitorInfo@@@Z
 */

char __fastcall SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogMonitorData<MonitorInfo &>(__int64 a1)
{
  char result; // al
  __int64 v3; // rcx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 v8; // rcx
  _OWORD v9[5]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v10; // [rsp+70h] [rbp-18h]

  result = SearchBoxOnTaskbarSearchAppPositionerTelemetry::IsEnabled(a1);
  if ( result )
  {
    wil::details::static_lazy<SearchBoxOnTaskbarSearchAppPositionerTelemetry>::get(
      v3,
      (void (__cdecl *)())_lambda_c91fb1c26cc17dbc30d45b50c58914ed_::_lambda_invoker_cdecl_);
    v4 = *(_OWORD *)(a1 + 16);
    v9[0] = *(_OWORD *)a1;
    v5 = *(_OWORD *)(a1 + 32);
    v9[1] = v4;
    v6 = *(_OWORD *)(a1 + 48);
    v9[2] = v5;
    v7 = *(_OWORD *)(a1 + 64);
    v9[3] = v6;
    *(_QWORD *)&v6 = *(_QWORD *)(a1 + 80);
    v9[4] = v7;
    v10 = v6;
    return SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogMonitorData_(v8, (int *)v9);
  }
  return result;
}
