/*
 * XREFs of ??1?$CComHeapPtr@UKSMULTIPLE_ITEM@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$4
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$5
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$8
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$9
 *     _CBtAudioResourceManagerBase::ReconnectStreamGroupsToNewSaDevices_::_1_::dtor$5
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$0
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$1
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$3
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$15
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$8
 *     _CMonitor::IsCaptureMonitorEnabled_::_1_::dtor$3
 *     _CUnsupportedConnectorFormats::GetBlob_::_1_::dtor$0
 *     _CVolumeControlBase::CVolumeControlBase_::_1_::dtor$1
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$2
 *     _EffectPack::DecideVssEffectUsage_::_1_::dtor$2
 *     _EffectPack::GetInitializedSystemEffectInterface_::_1_::dtor$3
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$0
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$1
 *     _EffectPolicy::IsValidMicArrayForAEC_::_1_::dtor$0
 *     _EffectPolicy::IsValidMicArrayForAEC_::_1_::dtor$1
 *     _GetSupportedDataRangeForEndpoint_::_1_::dtor$5
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$1
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<KSMULTIPLE_ITEM>::~CComHeapPtr<KSMULTIPLE_ITEM>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
