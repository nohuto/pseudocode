/*
 * XREFs of ??$_Emplace_reallocate@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAU21@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1801695A4
 * Callers:
 *     ??$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@AEA_N$$QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1802CB690 (--$emplace_back@AEA_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@U-$pair@_NUScenarioD.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18014DC80 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@2@_K1@Z @ 0x18015581C (-_Change_array@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_.c)
 *     ??$_Uninitialized_move@PEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18016247C (--$_Uninitialized_move@PEAU-$pair@_NUScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@V-$alloca.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18026BE88 (--1_Reallocation_guard@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>::_Emplace_reallocate<bool &,Microsoft::Diagnostics::ScenarioDbLookupPair>(
        __int64 *a1,
        __int64 a2,
        char *a3,
        _OWORD *a4)
{
  unsigned __int64 v6; // rbx
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 size_of; // rax
  char *v14; // rdi
  char *v15; // r8
  char *v16; // r14
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = 0xAAAAAAAAAAAAAAALL;
  v8 = (a2 - *a1) / 24;
  v9 = (a1[1] - *a1) / 24;
  if ( v9 == 0xAAAAAAAAAAAAAAALL )
    std::vector<wil::FailureInfo>::_Xlength();
  v10 = v9 + 1;
  v11 = (a1[2] - *a1) / 24;
  v12 = v11 >> 1;
  if ( v11 <= 0xAAAAAAAAAAAAAAALL - (v11 >> 1) )
  {
    v6 = v12 + v11;
    if ( v12 + v11 < v10 )
      v6 = v10;
  }
  size_of = std::_Get_size_of_n<24>(v6);
  v20[0] = a1;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[2] = v6;
  v15 = v14;
  v16 = &v14[24 * v8];
  v21 = v16;
  v22 = v16 + 24;
  *v16 = *a3;
  *(_OWORD *)(v16 + 8) = *a4;
  v17 = a1[1];
  v18 = (void *)*a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
      v18,
      a2,
      v14);
    v17 = a1[1];
    v15 = v16 + 24;
    v18 = (void *)a2;
    v21 = v14;
  }
  std::_Uninitialized_move<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair> *,std::allocator<std::pair<bool,Microsoft::Diagnostics::ScenarioDbLookupPair>>>(
    v18,
    v17,
    v15);
  v20[1] = 0LL;
  std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Change_array(
    a1,
    (__int64)v14,
    v10,
    v6);
  std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Reallocation_guard::~_Reallocation_guard(v20);
  return v16;
}
