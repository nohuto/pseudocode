/*
 * XREFs of ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1802CB1E8
 * Callers:
 *     ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x1802CB6DC (--$emplace_back@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPropertyKey@Diagnostics@Microsoft@@_K1@Z @ 0x18014FFF8 (-_Change_array@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostic.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18015B254 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnost.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x180167528 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVIProcessNotificationReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802344F0 (--1_Reallocation_guard@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??0PropertyKey@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1802CB7F4 (--0PropertyKey@Diagnostics@Microsoft@@QEAA@_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbp
  unsigned __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int64 v7; // r14
  unsigned __int64 size_of; // rax
  char *v9; // rdi
  unsigned __int64 v10; // rdx
  char *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  _QWORD v16[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v17; // [rsp+38h] [rbp-30h]
  char *v18; // [rsp+40h] [rbp-28h]

  v2 = *a1;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v5 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v6 = v5 + 1;
  v7 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v5 + 1);
  size_of = std::_Get_size_of_n<40>(v7);
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v16[0] = a1;
  v16[2] = v7;
  v10 = (__int64)((unsigned __int128)((a2 - v2) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v11 = &v9[40 * ((a2 - v2) / 40)];
  v18 = v11 + 40;
  Microsoft::Diagnostics::PropertyKey::PropertyKey(
    (Microsoft::Diagnostics::PropertyKey *)&v9[40 * (v10 >> 63) + 40 * v10],
    0xFFFFFFFFFFFFFFFEuLL);
  v12 = a1[1];
  v13 = (__int64)v9;
  v14 = *a1;
  v17 = v11;
  if ( a2 != v12 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v14, a2, (__int64)v9);
    v12 = a1[1];
    v13 = (__int64)(v11 + 40);
    v14 = a2;
    v17 = v9;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *>(v14, v12, v13);
  v16[1] = 0LL;
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Change_array(a1, (__int64)v9, v6, v7);
  std::vector<std::pair<std::wstring,Microsoft::Diagnostics::IProcessNotificationReceiver *>>::_Reallocation_guard::~_Reallocation_guard((__int64)v16);
  return v11;
}
