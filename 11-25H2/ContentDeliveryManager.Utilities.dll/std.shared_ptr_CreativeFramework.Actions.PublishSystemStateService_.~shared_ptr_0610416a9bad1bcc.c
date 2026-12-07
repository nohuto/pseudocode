/*
 * XREFs of ??1?$shared_ptr@VPublishSystemStateService@Actions@CreativeFramework@@@std@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::PlacementHealth::HandleEvent_1_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper____::_1_::dtor$8
 *     __lambda_06e77e5296b311cd39e114a3c1771c51_::operator()_::_1_::dtor$0
 *     __lambda_bff338be9bc6c4db3b3ba6d2630bc2fb_::operator()_::_1_::dtor$2
 *     _ContentManagement::TargetedContent::Internal::SubscriptionManagerImpl::RegisterSubscription_::_1_::dtor$14
 *     _CreativeFramework::Actions::MakeLaunchCortanaService_::_1_::dtor$3
 *     _CreativeFramework::Actions::MakePinWebsiteToTaskbarService_::_1_::dtor$4
 *     _CreativeFramework::CommonHelper::RegisterBackgroundTaskIfNeeded_::_1_::dtor$0
 *     _CreativeFramework::CommonHelper::RegisterBackgroundTaskWithAlarmTrigger_::_1_::dtor$0
 *     _CreativeFramework::CommonHelper::RegisterBackgroundTaskWithWnfTrigger_::_1_::dtor$0
 *     _CreativeFramework::CommonHelper::SettingsContainer::GetValues_::_1_::dtor$4
 *     _CreativeFramework::CommonHelper::SettingsContainer::ResolveContainers_::_1_::dtor$3
 *     _CreativeFramework::CommonHelper::UnregisterTask_::_1_::dtor$0
 *     _CreativeFramework::Health::details::OffersHealthTracker_3_1_::HandleEvent_1_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper____::_1_::dtor$3
 *     _CreativeFramework::RuleSetHandlers::MakeDiagTrackRuleSetHandler_::_1_::dtor$0
 *     _CreativeFramework::TargetedContentLayoutHelpers::BackfillItems_::_1_::dtor$0
 *     _std::make_shared_CreativeFramework::Actions::PublishSystemStateService_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$1
 *     _std::make_shared_CreativeFramework::Actions::TaskbarPinService_wchar_t_const___bool__::_1_::dtor$1
 *     _std::make_shared_CreativeFramework::Actions::TaskbarPinService_wchar_t_const___wchar_t_const___bool__::_1_::dtor$1
 *     _std::make_shared_CreativeFramework::CommonHelper::SettingsContainer_Windows::Storage::IApplicationDataContainer___&__::_1_::dtor$1
 *     _std::make_shared_CreativeFramework::TargetedContentLayoutHelpers::Item__::_1_::dtor$1
 *     _Windows::Services::TargetedContent::Internal::AllTriggersExecutedForTriggerType_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::EnumerateAllTriggersInContainer_::_1_::dtor$1
 *     _Windows::Services::TargetedContent::Internal::GetStateRootRegistrationSettingsContainer_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::GetTriggerRegistrationSettingsContainer_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::GetTriggerSettingsContainer_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::RegisterTimerTrigger_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::RemoveRegisteredTrigger_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::RemoveRegisteredTrigger_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::SetTriggerRegistration_::_1_::dtor$8
 *     _Windows::Services::TargetedContent::Internal::SetTriggerState_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::SetTriggerState_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::TargetedContentActionInternalImpl::TargetedContentActionInternalImpl_::_1_::dtor$1
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::GetTriggeredItemsForStateAsync_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::RegisterTriggerInternal_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::RegisterTriggerInternal_::_1_::dtor$4
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::UnregisterTrigger_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::UnregisterTriggerInternal_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::TargetedContentTriggerManagerStatics::UnregisterTriggerInternal_::_1_::dtor$3
 *     _Windows::Services::TargetedContent::Internal::UnregisterTrigger_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::UnregisterTrigger_::_1_::dtor$5
 *     _Windows::Services::TargetedContent::Internal::UnregisterTrigger_::_1_::dtor$6
 *     _Windows::Services::TargetedContent::Internal::UnRegisterTriggerTask_::_1_::dtor$0
 *     _Windows::Services::TargetedContent::Internal::UnsubscribeFromFeatureReportingUsage_::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<CreativeFramework::Actions::PublishSystemStateService>::~shared_ptr<CreativeFramework::Actions::PublishSystemStateService>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
