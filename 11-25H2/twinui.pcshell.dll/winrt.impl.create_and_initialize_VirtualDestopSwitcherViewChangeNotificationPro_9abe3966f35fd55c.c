/*
 * XREFs of winrt::impl::create_and_initialize_VirtualDestopSwitcherViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_4947cc5562530a5e119976c0de6f80d3___
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callees:
 *     ??0VirtualDestopSwitcherViewChangeNotificationProxy@@QEAA@PEAUIMultitaskingViewVisibilityService@@V?$function@$$A6AXW4ViewVisibility@Shell@UI@WindowsUdk@winrt@@@Z@std@@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAX$$QEAV12@@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::create_and_initialize_VirtualDestopSwitcherViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_4947cc5562530a5e119976c0de6f80d3___(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  _QWORD v8[9]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v9[56]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+37h]
  _QWORD *v11; // [rsp+E0h] [rbp+77h]

  v11 = operator new(224LL);
  v8[0] = off_1807BF3B0;
  v8[1] = *a2;
  v4 = a2[1];
  a2[1] = 0LL;
  v8[2] = v4;
  v8[7] = v8;
  v5 = *a1;
  v10 = 0LL;
  std::_Func_class<void,unsigned int,winrt::Windows::Foundation::Point const &>::_Reset_move((__int64)v9, (__int64)v8);
  VirtualDestopSwitcherViewChangeNotificationProxy::VirtualDestopSwitcherViewChangeNotificationProxy(
    v11,
    v5,
    (__int64)v9);
  *v11 = &winrt::impl::heap_implements<VirtualDestopSwitcherViewChangeNotificationProxy>::`vftable'{for `winrt::impl::producers_base<VirtualDestopSwitcherViewChangeNotificationProxy,std::tuple<IMultitaskingViewVisibilityNotification>>'};
  v11[1] = &winrt::impl::heap_implements<TaskViewViewChangeNotificationProxy>::`vftable'{for `winrt::impl::root_implements<TaskViewViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification>'};
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)v8,
    v6);
  return v11;
}
