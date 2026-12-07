/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 *     ?APOTrackAndLogException@@YAXPEBU_tlgProvider_t@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@PEBDJ@Z
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?LogTelemetry@CCrossProcessEndpointGlitchValues@CCrossProcessEndpointTraceLogger@@UEAAXXZ
 *     ?LogTelemetry@CSpatialAudioObjectCountValues@CSpatialCrossProcessEndpointTraceLogger@@UEAAXXZ
 *     ?LogTelemetry@CSpatialCPEndpointErrorEventValues@CSpatialCrossProcessEndpointTraceLogger@@UEAAXXZ
 *     ?LogTelemetry@CSpatialCPEndpointGlitchEventValues@CSpatialCrossProcessEndpointTraceLogger@@UEAAXXZ
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAXI_K@Z
 *     ?ReleaseInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXI_K@Z
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z
 *     ?RunMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?TrackAPOFailureUnhandled@CSystemEffectWrapper@@UEAAJM@Z
 *     ?TrackSystemEffectBehavior@@YAJPEAUIMMDevice@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     DoLoadedModulesContainBlockedListAPO
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
