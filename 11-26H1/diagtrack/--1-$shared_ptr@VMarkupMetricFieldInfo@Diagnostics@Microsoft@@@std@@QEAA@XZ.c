/*
 * XREFs of ??1?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18006C7D8
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801BB3D0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::TransitionDef::GetTransitionTelemetryEvents_::_1_::dtor$2 @ 0x180365C4E (_Microsoft--Diagnostics--TransitionDef--GetTransitionTelemetryEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetInlineMetricEventSettings_::_1_::dtor$0 @ 0x1803734F9 (_Microsoft--Diagnostics--ITriggerInst--GetInlineMetricEventSettings_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetInlineMetricEventSettings_::_1_::dtor$1 @ 0x18037350B (_Microsoft--Diagnostics--ITriggerInst--GetInlineMetricEventSettings_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetInlineMetricEventSettings_::_1_::dtor$3 @ 0x18037351D (_Microsoft--Diagnostics--ITriggerInst--GetInlineMetricEventSettings_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetInlineMetricEventSettings_::_1_::dtor$19 @ 0x18037352F (_Microsoft--Diagnostics--ITriggerInst--GetInlineMetricEventSettings_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseTelemetryEvents_::_1_::dtor$2 @ 0x180385469 (_Microsoft--Diagnostics--ScenarioDef--ParseTelemetryEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::dtor$3 @ 0x1803854CC (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1803854CC.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::DoCaptureState_::_1_::dtor$3 @ 0x180387655 (_Microsoft--Diagnostics--AggregatedEventManager--DoCaptureState_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$36 @ 0x180387812 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::dtor$37 @ 0x180387824 (_Microsoft--Diagnostics--AggregatedEventManager--ReceiveSetting_--_1_--dtor$37.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006C818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>::~shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
    }
  }
}
