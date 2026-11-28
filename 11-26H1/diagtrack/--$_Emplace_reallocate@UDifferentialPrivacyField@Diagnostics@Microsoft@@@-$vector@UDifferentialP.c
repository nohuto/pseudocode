/*
 * XREFs of ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802E60A8
 * Callers:
 *     ??$emplace_back@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDifferentialPrivacyField@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802E62CC (--$emplace_back@UDifferentialPrivacyField@Diagnostics@Microsoft@@@-$vector@UDifferentialPrivacyF.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z @ 0x18016091C (--$_Get_size_of_n@$0DI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDifferentialPrivacyField@Diagnostics@Microsoft@@_K1@Z @ 0x1801F8660 (-_Change_array@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferent.c)
 *     ??$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@@Z @ 0x1802E6224 (--$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDiffere.c)
 *     ??1_Simple_reallocation_guard@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1802E6960 (--1_Simple_reallocation_guard@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  char *v16; // r8
  char *v17; // r14
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v4 = 0x492492492492492LL;
  v7 = (a2 - *a1) / 56;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x492492492492492LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<56>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v22[0] = a1;
  v22[2] = v4;
  v16 = v13;
  v17 = &v13[56 * v7];
  v23 = (__int64)v17;
  *(_OWORD *)v17 = v14;
  v18 = a3[1];
  v24 = v17 + 56;
  *((_OWORD *)v17 + 1) = v18;
  *((_OWORD *)v17 + 2) = a3[2];
  *((_QWORD *)v17 + 6) = *((_QWORD *)a3 + 6);
  v19 = a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *>(v20, a2, v13);
    v19 = a1[1];
    v16 = v17 + 56;
    v20 = a2;
    v23 = v15;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *>(v20, v19, v16);
  v22[1] = 0LL;
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Change_array((__int64)a1, v15, v9, v4);
  std::vector<std::pair<std::wstring,std::vector<std::wstring>>>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v22);
  return v17;
}
