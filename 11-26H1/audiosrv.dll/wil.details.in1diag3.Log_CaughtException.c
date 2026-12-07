/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     _BluetoothBroadcastProvider::OnEndpointPropertyChanged_::_1_::catch$6
 *     _BluetoothBroadcastProvider::OnEndpointStateChanged_::_1_::catch$6
 *     _CAudioResourceManager::DestroyStream_::_1_::catch$20
 *     _CAudioSession::PruneTerminatedOwningProcesses_::_1_::catch$6
 *     _CAudioStream::UpdatePMPStreamingEffectsOverride_::_1_::catch$0
 *     _CCaptureNotifier::AcquireReference_::_1_::catch$4
 *     _CCaptureNotifier::UpdateAudioCaptureStatus_::_1_::catch$0
 *     _CPlaybackNotifier::AcquireReference_::_1_::catch$4
 *     _CPlaybackNotifier::UpdateAudioPlaybackStatus_::_1_::catch$5
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::catch$22
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::catch$23
 *     _CPowerReferenceManager::EnsureCamMicUsageInitialized_::_1_::catch$9
 *     _CSaDeviceProxy::_CSaDeviceProxy_::_1_::catch$14
 *     _CSharedStreamGroupProxy::OnEndpointAvailableForUse_::_1_::catch$10
 *     _CSharedStreamGroupProxy::OnEndpointUnavailableForUse_::_1_::catch$0
 *     _EffectPack::CanProcessingModeBeParameterized_::_1_::catch$14
 *     _EffectPack::PublishProcessingModeTelemetry_::_1_::catch$5
 *     _GetConnectorTypeForStream_::_1_::catch$3
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
