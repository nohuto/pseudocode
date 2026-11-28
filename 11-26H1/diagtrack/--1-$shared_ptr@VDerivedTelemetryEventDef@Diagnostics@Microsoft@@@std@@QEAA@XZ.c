/*
 * XREFs of ??1?$shared_ptr@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180168F00
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::LoadSqlParseRequiredScenarioObjects_::_1_::dtor$3 @ 0x180365BD6 (_Microsoft--Diagnostics--ScenarioStorageSql--LoadSqlParseRequiredScenarioObjects_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::LoadSqlParseRequiredScenarioObjects_::_1_::dtor$4 @ 0x180365BE8 (_Microsoft--Diagnostics--ScenarioStorageSql--LoadSqlParseRequiredScenarioObjects_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents_::_1_::dtor$0 @ 0x180367780 (_Microsoft--Diagnostics--ScenarioInst--EmitTransitionTelemetryEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioInst::EmitTransitionTelemetryEvents_::_1_::dtor$2 @ 0x1803677A4 (_Microsoft--Diagnostics--ScenarioInst--EmitTransitionTelemetryEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::dtor$0 @ 0x180367812 (_Microsoft--Diagnostics--ScenarioInst--ApplyTrigger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$0 @ 0x180368DE8 (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty_::_1_::dtor$3 @ 0x180368E42 (_Microsoft--Diagnostics--UserIdentityCache--GetIdentityProperty_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::PopulateCache_::_1_::dtor$1 @ 0x180368E72 (_Microsoft--Diagnostics--UserIdentityCache--PopulateCache_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$6 @ 0x180369C89 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$6_0 @ 0x180369E31 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$6_0.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$8 @ 0x180369F25 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$9 @ 0x180369F3E (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetAllStateModelDbKeys_::_1_::dtor$1 @ 0x18036B55F (_Microsoft--Diagnostics--ScenarioStateModelDef--GetAllStateModelDbKeys_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal_::_1_::dtor$1 @ 0x18036B655 (_Microsoft--Diagnostics--ScenarioStateModelDef--GetTransitionsByStateOrdinal_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromXml_::_1_::dtor$1 @ 0x18036DE0F (_Microsoft--Diagnostics--TransitionDef--ParseFromXml_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionFilters_::_1_::dtor$2 @ 0x18036E181 (_Microsoft--Diagnostics--TransitionDef--GetTransitionFilters_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::AcceptScenario_::_1_::dtor$7 @ 0x18036E519 (_Microsoft--Diagnostics--ScenarioManager--AcceptScenario_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger_::_1_::dtor$0 @ 0x18036E5C4 (_Microsoft--Diagnostics--TransitionDef--GetTransitionTrigger_--_1_--dtor$0.c)
 *     _std::make_unique_Microsoft::Diagnostics::TriggerFilterInst_std::shared_ptr_Microsoft::Diagnostics::ITriggerFilterDef_const___0__::_1_::dtor$2 @ 0x180373DB4 (_std--make_unique_Microsoft--Diagnostics--TriggerFilterInst_std--shared_ptr_Microso_ea_180373DB4.c)
 *     _std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst___________Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_13_::_lambda_1____::_1_::dtor$0 @ 0x180384284 (_std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--unique_ptr_Microsof.c)
 *     _Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters_::_1_::dtor$1 @ 0x180384341 (_Microsoft--Diagnostics--ScenarioDef--GetDeploymentFilters_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>::~shared_ptr<Microsoft::Diagnostics::DerivedTelemetryEventDef>(
        _QWORD *a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)a1[1];
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
