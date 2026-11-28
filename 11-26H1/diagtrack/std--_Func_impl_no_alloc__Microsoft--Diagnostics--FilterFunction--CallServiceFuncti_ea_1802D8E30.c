/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void_::_Do_call @ 0x1802D8E30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180096F48 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x1802D5960 (--$_Visit@U-$_Variant_assign_visitor@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x1802D6BF4 (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::FilterFunction::CallServiceFunction_::_3_::_lambda_1__void_::_Do_call(
        __int64 a1)
{
  _QWORD *v2; // rax
  char v3; // r9
  char v4; // r8
  SC_HANDLE v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  SC_HANDLE__ v11; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v12[48]; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+8h] BYREF

  v2 = std::wstring::operator std::wstring_view((_QWORD *)(a1 + 16), &v10);
  v3 = *(_BYTE *)(a1 + 49);
  v4 = *(_BYTE *)(a1 + 48);
  v9 = *(_OWORD *)v2;
  v5 = Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(&v11, &v9, v4, v3);
  v6 = *(_DWORD **)(a1 + 8);
  *v6 = *(_DWORD *)v5;
  v7 = *((char *)v5 + 40) + 1LL;
  v13 = v6 + 2;
  std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>>(
    v7,
    (__int64 *)&v13,
    (_QWORD *)v5 + 1);
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v12);
  return _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(*(_QWORD *)(a1 + 8) + 48LL));
}
