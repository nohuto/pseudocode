/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     _CAPOEndpointNotificationsHandler::OnPropertyValueChanged_::_1_::dtor$1
 *     _CAPOProcessingHost::GetMicBoostNotificationHandler_::_1_::dtor$0
 *     _CAPOProcessingHostObject::QueueNotification_::_1_::dtor$0
 *     _CAudioDeviceGraph::Initialize_::_1_::dtor$0
 *     _CAudioDeviceGraph::Initialize_::_1_::dtor$7
 *     _CAudioDeviceGraph::UpdateLoopbackConstrictionLevel_::_1_::dtor$0
 *     _CAudioPump::CheckForPause_::_1_::dtor$1
 *     _CAudioPump::OutputPumpWorkRoutine_::_1_::dtor$1
 *     _CAudioPump::OutputPumpWorkRoutine_::_1_::dtor$2
 *     _CAudioSystemEffectsPropertyChangeNotificationsHandler::AddNotificationClient_::_1_::dtor$0
 *     _CBridgeSourceEndpoint::RuntimeClassInitialize_::_1_::dtor$3
 *     _CRTThreadManager::GetApoWorkQueueId_::_1_::dtor$1
 *     _CSubmixImpl::DeleteExistingFormatConverter_::_1_::dtor$0
 *     _CSubmixImpl::OnConnectedToStream_::_1_::dtor$1
 *     _CSubmixImpl::OnLeftSubmixConnected_::_1_::dtor$0
 *     _CSubmixImpl::OnLeftSubmixConnected_::_1_::dtor$2
 *     _CSystemAudioDeviceCollection::Add_::_1_::dtor$0
 *     _CSystemAudioDeviceCollection::Remove_::_1_::dtor$0
 *     _PublishDeviceGraphWnfState_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
