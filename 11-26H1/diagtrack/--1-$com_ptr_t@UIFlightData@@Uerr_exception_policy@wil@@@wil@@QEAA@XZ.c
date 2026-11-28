/*
 * XREFs of ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0
 * Callers:
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800162AC (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180123B68 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123BCC (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801243A8 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180148B28 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18014A3C0 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014ADB4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x18014BBC8 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18017664C (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJV-$basic_string_view@_WU-$cha.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017F678 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017F6D8 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180238150 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802386C0 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x180239BB0 (-OnFlightIdsChange@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEA.c)
 *     ??1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802423A0 (--1XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252614 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026A610 (-InitializeFeatureStagingReporting@MetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180278E8C (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x180298E50 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180299C7C (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5A84 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x1802AF9C4 (-RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z.c)
 *     ??1TraceMergeProperties@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E3CF0 (--1TraceMergeProperties@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E3D2C (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802E47E4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18033D970 (-EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@V-$basic_string@_WU.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$5 @ 0x180365689 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$0 @ 0x18036A29E (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement_::_1_::dtor$0 @ 0x180372070 (_Microsoft--Diagnostics--XmlWriterAutoElement--XmlWriterAutoElement_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$2 @ 0x1803720AA (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$8 @ 0x180372B30 (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$0 @ 0x180373A21 (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$4 @ 0x180373B38 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection_::_1_::dtor$3 @ 0x180373BC8 (_Microsoft--Diagnostics--Tracer--QueryCurrentTraceProfileCollection_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection_::_1_::dtor$4 @ 0x180373BDA (_Microsoft--Diagnostics--Tracer--QueryCurrentTraceProfileCollection_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CensusTaskData::QueryCensusTaskEnabled_::_1_::dtor$3 @ 0x180375172 (_Microsoft--Diagnostics--CensusTaskData--QueryCensusTaskEnabled_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::XMLFacade::InitializeFromFile_::_1_::dtor$0 @ 0x180375605 (_Microsoft--Diagnostics--XMLFacade--InitializeFromFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::XMLFacade::InitializeFromFile_::_1_::dtor$2 @ 0x180375617 (_Microsoft--Diagnostics--XMLFacade--InitializeFromFile_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$7 @ 0x180376071 (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$25 @ 0x180376F2C (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$15 @ 0x18037D940 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$9 @ 0x18037FD1A (_Microsoft--Diagnostics--ToastNotification--DisplayToast_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::dtor$8 @ 0x18037FD2C (_Microsoft--Diagnostics--ToastNotification--DisplayToast_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$2 @ 0x180382FBF (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$7 @ 0x180383AED (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::Tracer::MergeShutdownTrace_::_1_::dtor$1 @ 0x180386CC8 (_Microsoft--Diagnostics--Tracer--MergeShutdownTrace_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
