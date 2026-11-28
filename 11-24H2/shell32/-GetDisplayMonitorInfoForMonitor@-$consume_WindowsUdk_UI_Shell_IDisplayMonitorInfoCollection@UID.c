/*
 * XREFs of ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z @ 0x1804BF03C
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z @ 0x18020296C (-GetDisplayMonitorInfoForMonitors@@YA-AV-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  int v6; // eax
  _QWORD *result; // rax
  int v8; // [rsp+24h] [rbp-34h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]
  _QWORD *v11; // [rsp+40h] [rbp-18h] BYREF

  v11 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v10 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD **))(v5 + 48))(v3, a3, &v11);
  winrt::check_hresult(&v8, v6, (__int64)&v9);
  result = a2;
  *a2 = v11;
  return result;
}
