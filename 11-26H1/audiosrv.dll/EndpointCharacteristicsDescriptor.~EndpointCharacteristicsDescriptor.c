/*
 * XREFs of ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 * Callers:
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@CPolicyConfig@@UEAAJPEBGPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetDeviceFormat@CPolicyConfig@@UEAAJPEBGHPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatHelper@CPolicyConfig@@AEAAJPEBGW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?GetMixFormat@CPolicyConfig@@UEAAJPEBGPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProcessingPeriod@CPolicyConfig@@UEAAJPEBGHPEA_J1@Z
 *     ?HasThirdPartySystemEffects@CPolicyConfig@@UEAAHPEBG@Z
 *     ?IsProcessingModeSupportedOnHostConnector@CPolicyConfig@@QEAAHPEBGU_GUID@@@Z
 *     ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@_N@Z
 *     ?ReevaluateStreamGroups@CAudioResourceManager@@IEAAJPEBGU_GUID@@@Z
 *     ?RefreshConnectorFormats@CPolicyConfig@@SAJPEBG@Z
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 *     ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?ResetDeviceFormat@CPolicyConfig@@UEAAJPEBG@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     ?SetAudioEffect@CAudioStream@@QEAAJU_GUID@@H@Z
 *     ?SetDeviceFormatCommon@CPolicyConfig@@QEAAJPEBGPEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@@Z
 *     ?SetEchoCancellationRenderEndpoint@CAudioStream@@QEAAJPEBG@Z
 *     ?SetProcessingPeriod@CPolicyConfig@@UEAAJPEBGPEA_J@Z
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 *     __lambda_39fa3b34b9e6480dc6434c0f1937ef79_::operator()_::_1_::dtor$0
 *     _AudioEffectsWatcher::RuntimeClassInitialize_::_1_::dtor$2
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$0
 *     _CAudioResourceManager::ReevaluateStreamGroups_::_1_::dtor$3
 *     _CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup_::_1_::dtor$7
 *     _CAudioStream::SetAudioEffect_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::CreateSecondaryProfileRenderSaDeviceWithDefaultParameters_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::RefreshStreamsOnDevice_::_1_::dtor$2
 *     _CBtAudioResourceManagerBase::RefreshStreamsOnDevice_::_1_::dtor$7
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$13
 *     _CPolicyConfig::GetDeviceFormatHelper_::_1_::dtor$0
 *     _CVADServer::RuntimeClassInitialize_::_1_::dtor$1
 *     _lambda_34383a586d8cbf54d071e102dfa58f4a_::operator()
 *     _lambda_39fa3b34b9e6480dc6434c0f1937ef79_::operator()
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerIsFormatSupported
 *     AudioServerIsPostVolumeLoopbackSupported
 *     AudioServerIsRawStreamSupported
 *     PolicyConfigGetMixFormat
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor(
        EndpointCharacteristicsDescriptor *this)
{
  volatile signed __int32 *v2; // rbx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
      }
    }
  }
  if ( *(_QWORD *)this )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
  }
}
