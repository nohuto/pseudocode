/*
 * XREFs of winrt::make_TaskViewViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_dc2607754e001e0dc3a004d65aa5a9ed___
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callees:
 *     ??0?$heap_implements@VTaskViewViewChangeNotificationProxy@@@impl@winrt@@QEAA@PEAUIMultitaskingViewVisibilityService@@V?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make_TaskViewViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_dc2607754e001e0dc3a004d65aa5a9ed___(
        _QWORD *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v6; // rcx
  _QWORD v8[9]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD *v9; // [rsp+80h] [rbp+8h]

  v9 = operator new(224LL);
  v8[0] = off_180787D60;
  v8[1] = *a3;
  v6 = a3[1];
  a3[1] = 0LL;
  v8[2] = v6;
  v8[7] = v8;
  *a1 = winrt::impl::heap_implements<TaskViewViewChangeNotificationProxy>::heap_implements<TaskViewViewChangeNotificationProxy>(
          v9,
          *a2,
          (__int64)v8);
  return a1;
}
