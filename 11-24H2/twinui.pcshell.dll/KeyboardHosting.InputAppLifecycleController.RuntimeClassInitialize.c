/*
 * XREFs of ?RuntimeClassInitialize@InputAppLifecycleController@KeyboardHosting@@QEAAJPEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ??$MakeAndInitialize@VInputAppLifecycleController@KeyboardHosting@@V12@PEAUIApplicationStateChangeOutOfProcNotificationService@@PEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@2@AEAUITextUIVisibilityController@2@AEAVUwpViewEventObserver@2@AEAVTextUIViewRegistry@2@V?$function@$$A6A_NXZ@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVInputAppLifecycleController@KeyboardHosting@@$$QEAPEAUIApplicationStateChangeOutOfProcNotificationService@@$$QEAPEAUIProcessLifetimeManagerControl@@AEAUIInputAppNotificationSink@4@AEAUITextUIVisibilityController@4@AEAVUwpViewEventObserver@4@AEAVTextUIViewRegistry@4@$$QEAV?$function@$$A6A_NXZ@std@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$function@$$A6A_NXZ@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Swap@?$_Func_class@_N$$V@std@@IEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        void **a9,
        int a10)
{
  __int64 v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rdx
  _QWORD v19[8]; // [rsp+20h] [rbp-78h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v14 = *(_QWORD *)(a1 + 400);
  *(_QWORD *)(a1 + 400) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)(a1 + 392) = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  *(_QWORD *)(a1 + 72) = a4;
  *(_QWORD *)(a1 + 80) = a5;
  *(_QWORD *)(a1 + 88) = a6;
  *(_QWORD *)(a1 + 96) = a7;
  std::function<bool (void)>::operator=(a1 + 136, a8);
  v19[0] = &std::_Func_impl_no_alloc<bool (*)(void),bool,>::`vftable';
  v19[1] = KeyboardHosting::IsSessionShuttingDown;
  v19[7] = v19;
  std::_Func_class<bool,>::_Swap((__int64)v19, a1 + 200);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)v19,
    v16);
  std::wstring::operator=(a1 + 104, (__int64)a9);
  *(_DWORD *)(a1 + 556) = a10;
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    a8,
    v17);
  std::wstring::_Tidy_deallocate(a9);
  return 0LL;
}
