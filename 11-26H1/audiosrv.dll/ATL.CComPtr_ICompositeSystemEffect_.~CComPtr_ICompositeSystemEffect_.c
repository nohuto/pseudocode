/*
 * XREFs of ??1?$CComPtr@UICompositeSystemEffect@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAPOWrapperClient::CAPOWrapperClient_::_1_::dtor$1
 *     _CAPOWrapperClient::CAPOWrapperClient_::_1_::dtor$2
 *     _CAudioSessionGroupingParamChanged::Invoke_::_1_::dtor$0
 *     _CAudioSessionManagerNotification::Invoke_::_1_::dtor$0
 *     _CAudioSrv::ProcessAwayModeStateChange_::_1_::dtor$3
 *     _CConstraintModelXMLParser::GetConstraintsFromXML_::_1_::dtor$0
 *     _CConstraintModelXMLParser::GetConstraintsFromXML_::_1_::dtor$1
 *     _CDefaultDeviceManager::GetDefaultEndpoint_::_1_::dtor$1
 *     _CDefaultDeviceManager::GetDefaultEndpoint_::_1_::dtor$2
 *     _CDefaultDeviceManager::GetDefaultEndpoint_::_1_::dtor$3
 *     _CEndpointCharacteristics::CEndpointCharacteristics_::_1_::dtor$4
 *     _CEndpointCharacteristics::CEndpointCharacteristics_::_1_::dtor$5
 *     _CEndpointCharacteristics::CEndpointCharacteristics_::_1_::dtor$6
 *     _CEndpointCharacteristics::IsInterleavedLoopbackSupported_::_1_::dtor$0
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$13
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$16
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$9
 *     _CInternalVolumeNotification::Invoke_::_1_::dtor$0
 *     _CLockedList_UniqueValuesOnly_CAudioSessionNotificationProcess_0_::AddInterface_::_1_::dtor$0
 *     _CMonitor::IsCaptureMonitorEnabled_::_1_::dtor$0
 *     _CMonitor::IsCaptureMonitorEnabled_::_1_::dtor$2
 *     _CMonitor::MuteInputLineControls_::_1_::dtor$0
 *     _CMonitor::OnPauseOnBatteryChanged_::_1_::dtor$0
 *     _CMonitorManager::CaptureMonitor::CaptureMonitor_::_1_::dtor$1
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$1
 *     _CMonitorManager::DoHandleDefaultDeviceChanged_::_1_::dtor$6
 *     _CMonitorManager::DoHandleDefaultDeviceChanged_::_1_::dtor$7
 *     _CMonitorManager::FindMonitor_::_1_::dtor$0
 *     _CMonitorManager::Initialize_::_1_::dtor$10
 *     _CMonitorManager::OnPauseOnBatteryChanged_::_1_::dtor$2
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$8
 *     _EffectPack::DecideVssEffectUsage_::_1_::dtor$0
 *     _EffectPack::InitializeCriticalAPOMetadata_::_1_::dtor$4
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$2
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$3
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$5
 *     _GetSupportedDataRangeForEndpoint_::_1_::dtor$4
 *     _KsNotifications_CreateMonitor_::_1_::dtor$0
 *     _KsNotifications_CreateMonitor_::_1_::dtor$1
 *     _KsNotifications_ServiceStart_::_1_::dtor$4
 *     _MigrateSpatialProperties_::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ATL::CComPtr<ICompositeSystemEffect>::~CComPtr<ICompositeSystemEffect>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
