/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     _ApplicationSpecificEndpointInfo::AddRelatedProcess_::_1_::catch$5
 *     _ApplicationSpecificEndpointInfo::GetAppKey_::_1_::catch$14
 *     _ApplicationSpecificEndpointInfo::GetRelatedProcesses_::_1_::catch$6
 *     _ApplicationSpecificEndpointInfo::RemoveRelatedProcess_::_1_::catch$5
 *     _CAastPreStartContext::RuntimeClassInitialize_::_1_::catch$4
 *     _CApplication::GetApplicationSpecificEndpointInfo_::_1_::catch$10
 *     _CApplication::GetSmtcProcesses_::_1_::catch$5
 *     _CApplication::RegisterProcessWithApplicationSpecificEndpointInfo_::_1_::catch$10
 *     _CApplicationManager::ProcessInteractivityNotification_::_1_::catch$23
 *     _CDuckingManager::ForEachDuckableSession_::_1_::catch$6
 *     _CDuckingManager::OnRenderCommunicationsStreamStateChanged_::_1_::catch$26
 *     _CDuckingManager::OnStateChanged_::_1_::catch$11
 *     _CDuckingManager::RuntimeClassInitialize_::_1_::catch$3
 *     _CDuckingNotification::Init_::_1_::catch$1
 *     _CEndpointVolumeStateManager::AddEndpointVolumeReference_::_1_::catch$13
 *     _CHostedAppInteractivityManager::QueueHostedAppInteractivityChangedWorkItem_::_1_::catch$5
 *     _CLockedList_UniqueValuesOnly_CDuckingNotification_0_::AddInterface_::_1_::catch$6
 *     _CLockedList_UniqueValuesOnly_CDuckingNotification_0_::ForEachEntry_::_1_::catch$7
 *     _CPlaybackManager::OnAppClosed_::_1_::catch$5
 *     _CProcess::AddSession_::_1_::catch$13
 *     _CProcess::ForEachSession_IAudioSessionInfo__::_1_::catch$7
 *     _CProcess::ForEachSession_IAudioSessionPolicyControl__::_1_::catch$9
 *     _CProcess::RegisterMixedRealitySpatialAudioFormatPolicyChange_::_1_::catch$5
 *     _CProcess::RuntimeClassInitialize_::_1_::catch$8
 *     _CStreamClassPolicyGains::UpdateStreamClassGainStage_::_1_::catch$19
 *     _CWindowsPolicyManager::SetDuckingGainForId_::_1_::catch$20
 *     _GetNotificationDataSize_::_1_::catch$0
 *     _QueueGenericWorkItem_::_1_::catch$21
 *     _TSSession::Create_::_1_::catch$3
 *     _TsSessionCreate_::_1_::catch$40
 *     _TsSessionIdAddActiveMediaApp_::_1_::catch$3
 *     _TsSessionIdAddAppManagerClient_::_1_::catch$5
 *     _TsSessionIdAddNotify_::_1_::catch$14
 *     _TsSessionIdScreenReaderStateChanged_::_1_::catch$3
 *     PbmAllowMediaPlaybackForApp$catch$5
 *     PbmReportApplicationState$catch$5
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
