/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@AEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x1802CA24C
 * Callers:
 *     ??$emplace_back@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@QEAAAEAU?$pair@U_GUID@@U1@@1@$$QEAU21@@Z @ 0x1802CA3B8 (--$emplace_back@U-$pair@U_GUID@@U1@@std@@@-$vector@U-$pair@U_GUID@@U1@@std@@V-$allocator@U-$pair.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@2@_K1@Z @ 0x180162C14 (-_Change_array@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIt.c)
 *     ??$_Uninitialized_move@PEAU?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@@Z @ 0x18016AF4C (--$_Uninitialized_move@PEAU-$pair@U_GUID@@U1@@std@@V-$allocator@U-$pair@U_GUID@@U1@@std@@@2@@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAA@XZ @ 0x1802CA400 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJso.c)
 */

char *__fastcall std::vector<std::pair<_GUID,_GUID>>::_Emplace_reallocate<std::pair<_GUID,_GUID>>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // r14
  __int64 v16; // rsi
  char *v17; // r8
  __int128 v18; // xmm1
  __int64 v19; // rdx
  void *v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v23; // [rsp+38h] [rbp-40h]
  _OWORD *v24; // [rsp+40h] [rbp-38h]

  v3 = 0x7FFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v6 + 1;
  v10 = (a1[2] - *a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<32>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v22[0] = a1;
  v15 = &v13[v4 & 0xFFFFFFFFFFFFFFE0uLL];
  v22[2] = v3;
  v16 = (__int64)v13;
  v23 = v15;
  v17 = v13;
  *(_OWORD *)v15 = v14;
  v18 = a3[1];
  v24 = v15 + 32;
  *((_OWORD *)v15 + 1) = v18;
  v19 = a1[1];
  v20 = (void *)*a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(v20, a2, v13);
    v19 = a1[1];
    v17 = v15 + 32;
    v20 = (void *)a2;
    v23 = (char *)v16;
  }
  std::_Uninitialized_move<std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(v20, v19, v17);
  v22[1] = 0LL;
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Change_array(a1, v16, v9, v3);
  std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Reallocation_guard::~_Reallocation_guard(v22);
  return v15;
}
