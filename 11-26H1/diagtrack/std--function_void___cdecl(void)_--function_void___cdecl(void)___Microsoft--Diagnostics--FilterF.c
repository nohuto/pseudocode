/*
 * XREFs of std::function_void___cdecl(void)_::function_void___cdecl(void)___Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__0_ @ 0x1802D5488
 * Callers:
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1801EA028 (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void___Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1____::_2_::_Guard_type::__Guard_type @ 0x1802D5FF4 (_std--_Global_new_std--_Func_impl_no_alloc__Microsoft--Diagnostics--FilterFunction--CallServiceF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::function_void___cdecl_void__::function_void___cdecl_void____Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__0_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  v6 = v4;
  *v4 = off_1803A4CA0;
  v4[1] = *(_QWORD *)a2;
  std::wstring::wstring((__int64)(v4 + 2), (_QWORD *)(a2 + 8));
  *((_BYTE *)v4 + 48) = *(_BYTE *)(a2 + 40);
  *((_BYTE *)v4 + 49) = *(_BYTE *)(a2 + 41);
  v6 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void___Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1____::_2_::_Guard_type::__Guard_type(&v6);
  *(_QWORD *)(a1 + 56) = v4;
  return a1;
}
