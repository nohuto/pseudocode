/*
 * XREFs of ??1?$unique_ptr@USpatialAudioEncoderDescriptor@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$4
 *     _CAudioResourceManager::CreateStream_::_1_::dtor$14
 *     _CAudioResourceManager::CreateStream_::_1_::dtor$4
 *     _CAudioResourceManager::CreateStream_::_1_::dtor$5
 *     _CAudioResourceManager::CreateStream_::_1_::dtor$6
 *     _CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams_::_1_::dtor$1
 *     _CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams_::_1_::dtor$0
 *     _CConnectorProcessingModeCharacteristics::AddProbableConnectorFormat_::_1_::dtor$0
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$11
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$6
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$9
 *     _CEndpointCharacteristics::ProcessPropertyChange_::_1_::dtor$0
 *     _CEndpointCharacteristics::RuntimeClassInitialize_::_1_::dtor$16
 *     _CEndpointCharacteristics::UseAutoConvertPCMForLoopbackStreams_::_1_::dtor$0
 *     _ConnectorSupportsFormat_::_1_::dtor$1
 *     _CreateSaDevice_::_1_::dtor$3
 *     _CSpatialProperties::GetAudioFormatForSpatialFormat_::_1_::dtor$1
 *     _DerivePeriodicityForStream_::_1_::dtor$1
 *     _DerivePeriodicityForStream_::_1_::dtor$2
 *     _DerivePeriodicityForStream_::_1_::dtor$5
 *     _DiscoverPeriodicityCharacteristicsForFormat_::_1_::dtor$1
 *     _EffectPack::DeriveAndCacheMixFormatsForConnector_::_1_::dtor$4
 *     _EffectPack::GetMinProcessingPeriodForExclusiveMode_::_1_::dtor$0
 *     _EffectPack::HardwareLoopbackEnabled_::_1_::dtor$1
 *     _EffectPack::ResetDeviceFormat_::_1_::dtor$0
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$2
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$3
 *     _EffectPack::SetDeviceFormatSwAudioEngine_::_1_::dtor$1
 *     _EffectPackConfiguration::EffectPackConfiguration_::_1_::dtor$1
 *     _EffectPackConfiguration::EffectPackConfiguration_::_1_::dtor$2
 *     _GetFxClsidsFromPropertyStore_::_1_::dtor$1
 *     _GetPacketSizeConstraints_::_1_::dtor$0
 *     _GetPacketSizeConstraints_::_1_::dtor$5
 *     _GetProposedConnectorFormatForProcessingMode_::_1_::dtor$6
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$6
 *     _VolumeHelpers::GetPath_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<SpatialAudioEncoderDescriptor,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoTaskMemFree(v1);
  }
}
