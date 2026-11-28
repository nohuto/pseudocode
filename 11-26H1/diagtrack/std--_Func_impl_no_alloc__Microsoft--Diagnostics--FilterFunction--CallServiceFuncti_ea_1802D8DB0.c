/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void_::_Copy @ 0x1802D8DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void___Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1____::_2_::_Guard_type::__Guard_type @ 0x1802D5FF4 (_std--_Global_new_std--_Func_impl_no_alloc__Microsoft--Diagnostics--FilterFunction--CallServiceF.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void_::_Copy(
        __int64 a1)
{
  _QWORD *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  v4 = v2;
  *v2 = off_1803A4CA0;
  v2[1] = *(_QWORD *)(a1 + 8);
  std::wstring::wstring((__int64)(v2 + 2), (_QWORD *)(a1 + 16));
  *((_BYTE *)v2 + 48) = *(_BYTE *)(a1 + 48);
  *((_BYTE *)v2 + 49) = *(_BYTE *)(a1 + 49);
  v4 = 0LL;
  std::_Global_new_std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void___Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1____::_2_::_Guard_type::__Guard_type(&v4);
  return v2;
}
