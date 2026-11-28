/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800B1178
 * Callers:
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x1800B0BB8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802C67A4 (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 *     ??$emplace_back@V?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@1@@Z @ 0x1802CCF88 (--$emplace_back@V-$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18014C37C (-_Change_array@-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18015A2C8 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180166B98 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802ADA14 (--1_Reallocation_guard@-$vector@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Micros.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 size_of; // rax
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r11
  _QWORD *v17; // r10
  __int64 v18; // r10
  _QWORD *v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h]
  _QWORD *v22; // [rsp+38h] [rbp-30h]
  _QWORD *v23; // [rsp+40h] [rbp-28h]

  v4 = a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20 = a1;
  v12 = (_QWORD *)(v11 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v21 = v9;
  v22 = v12;
  v13 = v11;
  *v12 = 0LL;
  v12[1] = 0LL;
  *v12 = *a3;
  v12[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v14 = a1[1];
  v15 = *a1;
  v23 = v12 + 2;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>>(
      v15,
      a2,
      v11);
    v14 = a1[1];
    v13 = v16;
    v15 = a2;
    v22 = v17;
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>>(
    v15,
    v14,
    v13);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Change_array(
    a1,
    v18,
    v8,
    v9,
    v20,
    0LL,
    v21,
    v22,
    v23);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::_Reallocation_guard::~_Reallocation_guard(&v20);
  return v12;
}
