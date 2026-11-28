/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::_lambda_2_ @ 0x18023A6A0
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__&_0_ @ 0x1802395C8 (std--function_void___cdecl(long)_--function_void___cdecl(long)___Microsoft--Diagnostics--UtcApiM.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__void_long_::_Copy @ 0x180252380 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_la.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x18014E38C (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::_lambda_2_(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)a1 = *(_BYTE *)a2;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 8, a2 + 8);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 72),
    (_QWORD *)(a2 + 72));
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a1 + 88, a2 + 88);
  return a1;
}
