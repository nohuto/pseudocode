/*
 * XREFs of ??4?$function@$$A6A_NXZ@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?RuntimeClassInitialize@InputAppLifecycleController@KeyboardHosting@@QEAAJPEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?_Reset_move@?$_Func_class@XIAEBUPoint@Foundation@Windows@winrt@@@std@@IEAAX$$QEAV12@@Z
 */

__int64 __fastcall std::function<bool (void)>::operator=(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
  {
    std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
      a1,
      a2);
    std::_Func_class<void,unsigned int,winrt::Windows::Foundation::Point const &>::_Reset_move(a1, a2);
  }
  return a1;
}
