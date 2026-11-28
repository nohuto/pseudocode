/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x18017AD44
 * Callers:
 *     ??$emplace_back@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x1802AD1E0 (--$emplace_back@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEA_K@-$vector@U-$pair@V-$b.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@2@_K1@Z @ 0x18015EE70 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K.c)
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@0@@Z @ 0x18015EF04 (--$_Uninitialized_move@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x180167528 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x18017AEA0 (--$construct@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@AEAV-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1802AD994 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::pair<std::string,unsigned __int64>>::_Emplace_reallocate<std::string_view &,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // r12
  unsigned __int64 v10; // r15
  __int64 size_of; // rax
  __int64 v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD v18[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]

  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v8 + 1);
  size_of = std::_Get_size_of_n<40>(v10);
  v12 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = v12 + 40 * v7;
  std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned __int64>>>::construct<std::pair<std::string,unsigned __int64>,std::string_view &,unsigned __int64 &>(
    5 * v7,
    v13,
    a3,
    a4,
    a1,
    v12,
    v10,
    v13 + 40,
    v13 + 40);
  v19 = v13;
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
      v16,
      a2,
      v12);
    v19 = v12;
    v15 = v13 + 40;
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>>(
    v16,
    v14,
    v15);
  v18[1] = 0LL;
  std::vector<std::pair<std::string,unsigned __int64>>::_Change_array(a1, v12, v9, v10);
  std::vector<std::pair<std::string,unsigned long>>::_Reallocation_guard::~_Reallocation_guard(v18);
  return v12 + 40 * v7;
}
