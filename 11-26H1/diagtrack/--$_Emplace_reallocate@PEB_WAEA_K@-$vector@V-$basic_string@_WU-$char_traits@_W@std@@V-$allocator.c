/*
 * XREFs of ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x18016DD28
 * Callers:
 *     ??$emplace_back@PEB_W_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEB_W$$QEA_K@Z @ 0x18023C934 (--$emplace_back@PEB_W_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18015B354 (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1801625B8 (--$_Uninitialized_move@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$al.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18016912C (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_WAEA_K@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAPEB_WAEA_K@Z @ 0x18016DE54 (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEB_WAEA_K@-$_Defa.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18022F658 (--1_Reallocation_guard@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::wstring>::_Emplace_reallocate<wchar_t const *,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 size_of; // rax
  _OWORD *v12; // rdi
  char *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  _OWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v20; // [rsp+38h] [rbp-40h]

  v7 = a2 - *a1;
  v8 = (a1[1] - *a1) >> 5;
  if ( v8 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v8 + 1);
  size_of = std::_Get_size_of_n<32>(v10);
  v12 = (_OWORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = (char *)v12 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wchar_t const *,unsigned __int64 &>(
    v14,
    v13,
    a3,
    a4,
    a1,
    v12,
    v10,
    v13 + 32,
    v13 + 32);
  v20 = v13;
  v15 = a1[1];
  v16 = v12;
  v17 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::wstring *>(v17, a2, v12);
    v20 = v12;
    v16 = v13 + 32;
    v15 = a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::wstring *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<std::wstring>::_Change_array(a1, (__int64)v12, v9, v10);
  std::vector<std::wstring>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v13;
}
