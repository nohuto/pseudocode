/*
 * XREFs of ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180286014
 * Callers:
 *     ??$_Construct_in_place@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YAXAEAVEscalationWorkItem@Diagnostics@Microsoft@@AEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x18027B1D4 (--$_Construct_in_place@VEscalationWorkItem@Diagnostics@Microsoft@@AEAV-$shared_ptr@VScenarioInst.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x180127D4C (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ?_Reset_move@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAX$$QEAV12@@Z @ 0x18013F584 (-_Reset_move@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEA.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x18014365C (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18014388C (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        void *a6)
{
  __int64 v8; // r10
  __int64 *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  char v14; // al
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  std::_Ref_count_base *v18; // rcx
  __int128 v20; // [rsp+20h] [rbp-20h]
  std::_Ref_count_base *v21[2]; // [rsp+30h] [rbp-10h] BYREF
  char v22; // [rsp+68h] [rbp+28h] BYREF

  v8 = *Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(*a2, v21);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::WorkItem::`vftable';
  *(_QWORD *)(a1 + 8) = v8;
  v10 = v9[2];
  v9[2] = 0LL;
  v11 = v9[1];
  v9[1] = 0LL;
  v12 = *v9;
  *v9 = 0LL;
  *(_QWORD *)(a1 + 16) = v12;
  *(_QWORD *)(a1 + 24) = v11;
  *(_QWORD *)(a1 + 32) = v10;
  *(_QWORD *)(a1 + 96) = 0LL;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Reset_move(
    a1 + 40,
    v13);
  *(_BYTE *)(a1 + 104) = 0;
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EscalationWorkItem::`vftable';
  v22 = 20;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(a1 + 112, &v22);
  *(_QWORD *)&v20 = L"MaximumNumberOfHeapSnapshotPerEscalation";
  *((_QWORD *)&v20 + 1) = 40LL;
  v22 = 15;
  *(_OWORD *)v21 = v20;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(a1 + 280, &v22);
  *(_OWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 7LL;
  *(_WORD *)(a1 + 448) = 0;
  v14 = a5;
  *(_BYTE *)(a1 + 480) = a5;
  *(_BYTE *)(a1 + 481) = (v14 != 1) - 4;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 488),
    a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 504),
    a2);
  if ( !*(_QWORD *)(a1 + 488) )
  {
    v15 = std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(v21);
    v16 = *v15;
    v17 = v15[1];
    *v15 = 0LL;
    v15[1] = 0LL;
    *(_QWORD *)(a1 + 488) = v16;
    v18 = *(std::_Ref_count_base **)(a1 + 496);
    *(_QWORD *)(a1 + 496) = v17;
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
  }
  return a1;
}
