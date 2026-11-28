/*
 * XREFs of std::function_void___cdecl(long)_::function_void___cdecl(long)___Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__&_0_ @ 0x18027D648
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::_lambda_2_ @ 0x18027E650 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_lambda_2_--_lambda_2_.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__void_long___Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__const_&__::_2_::_Guard_type::__Guard_type @ 0x18027EF88 (_std--_Global_new_std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--_ea_18027EF88.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::function_void___cdecl_long__::function_void___cdecl_long____Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2____0_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x80uLL);
  v6 = v4;
  *v4 = off_1803A3870;
  Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::_lambda_2_(v4 + 1, a2);
  v6 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__void_long___Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2__const____::_2_::_Guard_type::__Guard_type(&v6);
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}
