/*
 * XREFs of ??$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x1802CAF78
 * Callers:
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x1802CB5FC (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x180077D08 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x18016912C (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@0@@Z @ 0x1802CB50C (--$_Uninitialized_move@PEAU-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective.c)
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x1802CB584 (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAA@XZ @ 0x1802CB870 (--1_Reallocation_guard@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDir.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x1802CBC74 (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Emplace_reallocate<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r12
  unsigned __int64 v10; // r14
  unsigned __int64 size_of; // rax
  char *v12; // rdi
  char *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+38h] [rbp-40h]

  v7 = a2 - *a1;
  v8 = (a1[1] - *a1) >> 5;
  if ( v8 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v8 + 1);
  size_of = std::_Get_size_of_n<32>(v10);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = &v12[v7 & 0xFFFFFFFFFFFFFFE0uLL];
  std::_Default_allocator_traits<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::construct<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>,Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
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
    std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
      v17,
      a2,
      v12);
    v20 = v12;
    v16 = v13 + 32;
    v15 = a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
    v17,
    v15,
    v16);
  v19[1] = 0LL;
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
    a1,
    v12,
    v9,
    v10);
  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v13;
}
