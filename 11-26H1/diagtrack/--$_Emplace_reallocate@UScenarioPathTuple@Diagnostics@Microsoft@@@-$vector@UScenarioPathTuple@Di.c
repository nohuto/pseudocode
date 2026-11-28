/*
 * XREFs of ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18017028C
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004885C (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x180167528 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x180167598 (--$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTu.c)
 *     ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x1801692FC (-_Change_array@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTupl.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802359EC (--1_Reallocation_guard@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRul.c)
 */

_BYTE *__fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // r14
  __int64 size_of; // rax
  _BYTE *v11; // rbx
  _BYTE *v12; // rsi
  __int64 v13; // rdx
  _BYTE *v14; // r8
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v18; // [rsp+38h] [rbp-40h]
  _BYTE *v19; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v9);
  v17[0] = a1;
  v17[2] = v9;
  v11 = (_BYTE *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = &v11[40 * v6];
  *v12 = *a3;
  v12[1] = a3[1];
  v19 = v12 + 40;
  std::wstring::wstring((__int64)(v12 + 8), (__int64)(a3 + 8));
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  v18 = v12;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(v15, a2, v11);
    v13 = a1[1];
    v14 = v12 + 40;
    v15 = a2;
    v18 = v11;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(v15, v13, v14);
  v17[1] = 0LL;
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Change_array(a1, (__int64)v11, v8, v9);
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Reallocation_guard::~_Reallocation_guard(v17);
  return v12;
}
