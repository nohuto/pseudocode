/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     _CAPOEndpointNotificationsDelegator::RuntimeClassInitialize_::_1_::catch$2
 *     _CAPOEnvironmentStateChangedNotificationsHandler::AddNotificationClient_::_1_::catch$6
 *     _CAPOProcessingHost::AddDeviceOrientationNotificationClient_::_1_::catch$0
 *     _CAPOProcessingHost::GetAudioSystemEffectPropertyChangeNotificationHandler_::_1_::catch$15
 *     _CAPOProcessingHost::GetEndpointNotificationHandler_::_1_::catch$17
 *     _CAPOProcessingHost::GetEnvironmentStateChangedNotificationHandler_::_1_::catch$10
 *     _CAPOProcessingHost::GetMicBoostNotificationHandler_::_1_::catch$14
 *     _CAPOProcessingHost::RegisterAPONotifications_::_1_::catch$35
 *     _CAPOProcessingHost::RegisterAPOWithProcessingHost_::_1_::catch$10
 *     _CAPOProcessingHostObject::StartSendingNotifications_::_1_::catch$8
 *     _CAudioPumpDspManager::GetAudioPumpDspResourceManager_::_1_::catch$29
 *     _CAudioSystemEffectsPropertyChangeNotificationsDelegator::RuntimeClassInitialize_::_1_::catch$2
 *     _CAudioSystemEffectsPropertyChangeNotificationsHandler::RuntimeClassInitialize_::_1_::catch$0
 *     _CBridgeSourceEndpoint::AddBridgeSourceEndpointConsumer_::_1_::catch$7
 *     _CDeviceGraphObjectCacheManager::SaveObjectCacheForEndpoint_::_1_::catch$6
 *     _CDeviceOrientationNotificationsHandler::AddNotificationClient_::_1_::catch$6
 *     _CDspApo::AllocateContextBufferForTag_::_1_::catch$3
 *     _CDspApo::RuntimeClassInitialize_::_1_::catch$1
 *     _CDspGlobalAllocations::AllocateContextBufferForTag_::_1_::catch$8
 *     _CMicBoostNotificationsDelegator::RuntimeClassInitialize_::_1_::catch$1
 *     _CMicBoostNotificationsHandler::AddNotificationClient_::_1_::catch$6
 *     _CRTThreadManager::GetApoWorkQueueId_::_1_::catch$7
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::InitializeCPMemory_::_1_::catch$4
 *     _CSubmixImpl::OnConnectedToStream_::_1_::catch$21
 *     _TokenManager_CAudioPumpDspResourceManager_::AcquireToken_unsigned_short_const____::_1_::catch$27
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

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
