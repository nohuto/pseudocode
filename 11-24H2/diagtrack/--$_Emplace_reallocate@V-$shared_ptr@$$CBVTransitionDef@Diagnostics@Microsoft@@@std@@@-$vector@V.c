/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18010C9D4
 * Callers:
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18007E57C (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18028D8F4 (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@$$QEAV31@@Z @ 0x18002AF20 (--$construct@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V12@@-$_.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18010CADC (-_Change_array@-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18010CBA4 (--$_Uninitialized_move@PEAV-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18010CC00 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3E48 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rsi
  _QWORD *v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v20; // [rsp+80h] [rbp+18h]
  _QWORD *v21; // [rsp+88h] [rbp+20h]

  v20 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v6 + 1);
  v19 = v8;
  v10 = std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v9, &v19);
  v17 = (char *)v10;
  v11 = (_QWORD *)(v10 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
  v12 = v11 + 2;
  v21 = v11 + 2;
  std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>,std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(
    v13,
    v11,
    v20);
  v14 = a1[1];
  v15 = *a1;
  if ( a2 == v14 )
  {
    v12 = (_QWORD *)v10;
  }
  else
  {
    try
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>>(
        v15,
        a2,
        v10,
        a1,
        v10);
      v18 = v10;
      v15 = a2;
      v14 = a1[1];
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        v18,
        (__int64)v21);
      std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(16 * v19));
      throw;
    }
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>>(
    v15,
    v14,
    v12,
    a1,
    v17);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Change_array(a1, v10, v7, v8);
  return v11;
}
