/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@QEAU21@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonIterator@@@Z @ 0x18016B8A8
 * Callers:
 *     ??$emplace_back@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonConstIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonConstIterator@@@Z @ 0x1802E6280 (--$emplace_back@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAVJsonConstIterator@@@-$ve.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@2@_K1@Z @ 0x180162C14 (-_Change_array@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIt.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18016912C (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??$_Uninitialized_move@PEAU?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@@Z @ 0x18016AF4C (--$_Uninitialized_move@PEAU-$pair@U_GUID@@U1@@std@@V-$allocator@U-$pair@U_GUID@@U1@@std@@@2@@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAA@XZ @ 0x1802CA400 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJso.c)
 */

char *__fastcall std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Emplace_reallocate<std::wstring_view &,JsonIterator &>(
        __int64 *a1,
        __int64 a2,
        _OWORD *a3,
        _OWORD *a4)
{
  __int64 v5; // rsi
  __int64 v7; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 size_of; // rax
  char *v12; // rax
  char *v13; // rsi
  __int64 v14; // rdi
  char *v15; // r8
  __int64 v16; // rdx
  void *v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+38h] [rbp-40h]
  _OWORD *v21; // [rsp+40h] [rbp-38h]

  v5 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v7 + 1);
  size_of = std::_Get_size_of_n<32>(v10);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v19[0] = a1;
  v13 = &v12[v5 & 0xFFFFFFFFFFFFFFE0uLL];
  v19[2] = v10;
  v14 = (__int64)v12;
  v20 = v13;
  v15 = v12;
  v21 = v13 + 32;
  *(_OWORD *)v13 = *a3;
  *((_OWORD *)v13 + 1) = *a4;
  v16 = a1[1];
  v17 = (void *)*a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(v17, a2, v12);
    v16 = a1[1];
    v15 = v13 + 32;
    v17 = (void *)a2;
    v20 = (char *)v14;
  }
  std::_Uninitialized_move<std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(v17, v16, v15);
  v19[1] = 0LL;
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Change_array(a1, v14, v9, v10);
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v13;
}
