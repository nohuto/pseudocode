/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0CMuteControlBase@@QEAA@PEAUIControlChangeNotify@@@Z
 *     ??0CVolumeControlBase@@IEAA@PEAUIControlChangeNotify@@@Z
 *     ??1CMuteControlBase@@MEAA@XZ
 *     ??1CVolumeControlBase@@MEAA@XZ
 *     ?AddVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 *     ?DeleteVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 *     ?FindMuteControlForEndpoint@CMuteHardware@@IEAAJPEAUIMMDevice@@PEAUIPartsList@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAI@Z
 *     ?FindVolumeControlForEndpoint@CVolumeHardware@@IEAAJPEAUIMMDevice@@PEAV?$unique_ptr@UVolumeControlData@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 *     ?GetChannelCount@CVolumeControlBase@@UEAAJPEAI@Z
 *     ?GetDeviceVolumeStrip@CVolumeProvider@@UEAAJPEBGPEAPEAUIVolumeStrip@@@Z
 *     ?GetLevelData@CVolumeHardware@@MEAAJXZ
 *     ?GetMasterVolumeLevel@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?GetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJPEAM@Z
 *     ?GetVolumeStepInfo@CVolumeControlBase@@UEAAJPEAI0@Z
 *     ?Initialize@CMuteHardware@@QEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?InitializeAPOs@CMuteSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeStrip@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?LoadMuteState@CMuteSoftware@@AEAAJXZ
 *     ?NotifyAudioDGTerminated@CMuteSoftware@@UEAAXXZ
 *     ?NotifyAudioDGTerminated@CVolumeSoftware@@UEAAXXZ
 *     ?NotifyAudioDGTerminated@CVolumeStrip@@UEAAXXZ
 *     ?OnNotify@CMuteHardware@@UEAAJKPEBU_GUID@@@Z
 *     ?OnNotify@CVolumeHardware@@UEAAJKPEBU_GUID@@@Z
 *     ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 *     ?PersistMuteState@CMuteSoftware@@AEAAXXZ
 *     ?PersistVolumeState@CVolumeSoftware@@AEAAXXZ
 *     ?ProviderFinalRelease@CMuteHardware@@UEAAXXZ
 *     ?ProviderFinalRelease@CVolumeHardware@@UEAAXXZ
 *     ?ProviderFinalRelease@CVolumeStrip@@UEAAXXZ
 *     ?ReadChannelLevelsFromHardware@CVolumeHardware@@IEAAJXZ
 *     ?RecalcMasterFromChannelLevels@CVolumeControlBase@@IEAAXXZ
 *     ?RegisterForNotifications@CMuteHardware@@UEAAJXZ
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     ?SetMasterVolumeLevel@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMute@CMuteControlBase@@UEAAJHPEBU_GUID@@PEAH@Z
 *     ?SetMuteValue@CMuteHardware@@UEAAJH@Z
 *     ?SetMuteValue@CMuteSoftware@@UEAAJH@Z
 *     ?UpdateChannelVolumeLevel@CVolumeHardware@@MEAAJI@Z
 *     ?UpdateMasterVolumeLevel@CVolumeHardware@@MEAAJ_N@Z
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJ_N@Z
 *     ?VolumeStepDown@CVolumeControlBase@@UEAAJPEBU_GUID@@PEAH@Z
 *     ?VolumeStepUp@CVolumeControlBase@@UEAAJPEBU_GUID@@PEAH@Z
 *     PolicyConfigSetDeviceFormat
 *     PolicyConfigSetDeviceSpatialSettings
 *     PolicyConfigSetEndpointVisibility
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::ReportUsage(a1, v5 & 1, v3);
  Feature_Servicing_EnhancedAudioTracing_2__private_lastUsedTickCount = GetTickCount();
  return v2;
}
