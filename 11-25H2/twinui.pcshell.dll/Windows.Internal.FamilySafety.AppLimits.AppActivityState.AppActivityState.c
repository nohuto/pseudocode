/*
 * XREFs of ??0AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAA@PEAUIAppStateChangeNotification@1234@V?$function@$$A6AXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z@std@@@Z
 * Callers:
 *     std::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppActivityState_::_Ref_count_obj2_Windows::Internal::FamilySafety::AppLimits::AppActivityState__Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification____lambda_3bd4a85394c415b9b4335a0ffeddd003___
 * Callees:
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppActivityState::AppActivityState(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_WORD *)(a1 + 16) = 256;
  *(_BYTE *)(a1 + 18) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(a1 + 24);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(a1 + 88);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(a1 + 152);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(a1 + 216);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(a1 + 280);
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 376) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>((_QWORD *)(a1 + 344));
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    (_QWORD *)(a1 + 384),
    (struct IInspectable *)a2);
  *(_QWORD *)(a1 + 448) = 0LL;
  v6 = *(_QWORD *)(a3 + 56);
  if ( v6 )
  {
    if ( v6 == a3 )
    {
      *(_QWORD *)(a1 + 448) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1 + 392);
      std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
        a3,
        v7);
    }
    else
    {
      *(_QWORD *)(a1 + 448) = v6;
      *(_QWORD *)(a3 + 56) = 0LL;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    a3,
    v8);
  return a1;
}
