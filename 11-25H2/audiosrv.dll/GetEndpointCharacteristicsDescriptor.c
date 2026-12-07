/*
 * XREFs of ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 * Callers:
 *     ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_J_NPEAUIStreamGroupProxy@@PEAPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUISaDeviceProxy@@@Z
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?GetMixFormat@CPolicyConfig@@UEAAJPEBGPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProcessingPeriod@CPolicyConfig@@UEAAJPEBGHPEA_J1@Z
 *     ?IsProcessingModeSupportedOnHostConnector@CPolicyConfig@@QEAAHPEBGU_GUID@@@Z
 *     ?ReevaluateStreamGroups@CAudioResourceManager@@IEAAJPEBGU_GUID@@@Z
 *     ?RefreshConnectorFormats@CPolicyConfig@@SAJPEBG@Z
 *     ?ResetDeviceFormat@CPolicyConfig@@UEAAJPEBG@Z
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     ?SetAudioEffect@CAudioStream@@QEAAJU_GUID@@H@Z
 *     ?SetDeviceFormatCommon@CPolicyConfig@@QEAAJPEBGPEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@@Z
 *     ?SetEchoCancellationRenderEndpoint@CAudioStream@@QEAAJPEBG@Z
 *     ?SetProcessingPeriod@CPolicyConfig@@UEAAJPEBGPEA_J@Z
 *     _lambda_35201f16a346d0b25bd015d91060306f_::operator()
 *     _lambda_60c328da3344d811517548c4bc0cf884_::operator()
 *     _lambda_e0af659f64b105a4e9b6b315aa2a08ae_::operator()
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetMixFormat
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerIsPostVolumeLoopbackSupported
 *     AudioServerIsRawStreamSupported
 *     PolicyConfigGetMixFormat
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetEndpointCharacteristicsDescriptor(
        const unsigned __int16 *a1,
        unsigned int a2,
        struct EndpointCharacteristicsDescriptor *a3)
{
  return (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, struct EndpointCharacteristicsDescriptor *))(*(_QWORD *)g_pEndpointCharacteristicsCache + 40LL))(
           g_pEndpointCharacteristicsCache,
           a1,
           a2,
           0LL,
           a3);
}
