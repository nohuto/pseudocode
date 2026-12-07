/*
 * XREFs of ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??0CAPOWrapperSrv@@QEAA@XZ
 *     ??1CAPOWrapperSrv@@QEAA@XZ
 *     ??1CAudioDeviceGraph@@QEAA@XZ
 *     ??1CProcessSubmix@@QEAA@XZ
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?AudioDGUnhandledExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@@Z
 *     ?CollectExceptionData@@YAKPEAU_EXCEPTION_POINTERS@@JPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBD@Z
 *     ?ConfigureAPOInterfaces@CPipeInstance@@AEAAJPEAUIAudioGraphCallback@@@Z
 *     ?ConnectToDeviceGraph@CStreamGroup@@UEAAJPEAUIAudioDeviceGraph@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 *     ?ConnectToRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?ConnectToStreamGroup@CProcessSubmix@@UEAAJPEAUIStreamGroup@@@Z
 *     ?CreateAndInitializePump@CAudioDeviceGraph@@AEAAJPEAPEAUIAudioPump@@PEAVCPipeInstance@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@_NPEAUIUnknown@@@Z
 *     ?CreateDeviceEndpointInstance@CEndpointInstance@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 *     ?CreateExclusiveModeStream@CStreamGroup@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?DestroyExclusiveModeStream@CStreamGroup@@UEAAJ_K@Z
 *     ?DestroyStream@CStreamInstance@@UEAAJXZ
 *     ?DisconnectFromDeviceGraph@CStreamGroup@@UEAAJPEAUIAudioDeviceGraph@@@Z
 *     ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?DisconnectFromStreamGroup@CProcessSubmix@@UEAAJPEAUIStreamGroup@@@Z
 *     ?GetAudioPumpDspResourceManager@CAudioPumpDspManager@@UEAAJPEAGPEAPEAUIAudioPumpDspResourceManager@@@Z
 *     ?GetControllableSystemEffectsListRemote@CAPOWrapperSrv@@UEAAJPEAPEAUAudioEffectInternal@@PEAIPEAX@Z
 *     ?GetDeviceGraphObjectCache@@YAJPEAUIUnknown@@PEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetEffectsListRemote@CAPOWrapperSrv@@UEAAJPEAPEAU_GUID@@PEAI_K@Z
 *     ?GetExtendedProperties@CAPOWrapperSrv@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 *     ?GetInputChannelCount@CAPOWrapperSrv@@UEAAJPEAI@Z
 *     ?GetLatency@CAPOWrapperSrv@@UEAAJPEA_J@Z
 *     ?GetLatency@CPipeInstance@@QEBAJPEA_J@Z
 *     ?GetPreferredInputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?GetPreferredOutputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?GetRegistrationProperties@CAPOWrapperSrv@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIUnknown@@@Z
 *     ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@3@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?InitializeSilenceMonitorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InnerInitializeAPO@CSystemAudioDeviceSharedBase@@MEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsAudioFormatSupportedRemote@CAPOWrapperSrv@@UEAAJW4__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0001@@PEBUtWAVEFORMATEX@@1PEAPEAU3@@Z
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?Pause@CAudioDeviceGraph@@UEAAJXZ
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@PEBG@Z
 *     ?Reset@CAPOWrapperSrv@@UEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?Resume@CAudioDeviceGraph@@UEAAJXZ
 *     ?RunMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 *     ?StartStream@CStreamInstance@@UEAAJXZ
 *     ?Stop@CAudioDeviceGraph@@UEAAJXZ
 *     ?StopStream@CStreamInstance@@UEAAJXZ
 *     ?TrackAPOFailureUnhandled@CSystemEffectWrapper@@UEAAJM@Z
 *     ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     _lambda_d9daba2186634e3484c32cb6d761ee5e_::operator()
 *     DoLoadedModulesContainBlockedListAPO
 * Callees:
 *     ?get@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAAPEAVAudioDgTelemetryProvider@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall AudioDgTelemetryProvider::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<AudioDgTelemetryProvider>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_)[1];
}
