/*
 * XREFs of ??1?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@IEAA@XZ
 * Callers:
 *     __lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c_::_lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__::_1_::dtor$0
 *     _AppAudioNotifications::AppAudioNotifications_::_1_::dtor$2
 *     _AppAudioNotifications::AppAudioNotifications_::_1_::dtor$4
 *     _CAppThumbnailWindow::Close_::_1_::dtor$2
 *     _CAppThumbnailWindow::SetupFlickScaleFactorAnimations_::_1_::dtor$1
 *     _CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _Concurrency::details::_Task_impl_base::_RegisterCancellation_::_1_::dtor$0
 *     _GuidedSnapAssistControl::GuidedSnapAssistControl_::_1_::dtor$0
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__void___lambda_8a1a6f7e31ca71a276b23a1eaf1a2e5c__const_&__::_1_::dtor$2
 *     _UnderlayInstance::OnInitializingAsync$_ResumeCoro$1_::_1_::dtor$8
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$15
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor$1
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor$10
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ScheduleRetry_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$19
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubscribeToRemoteSessionExitRequestedEvent_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToTransitionScreenDismissEvent_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1_::_1_::dtor$11
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::CloseCloudPCConnection$_ResumeCoro$1_::_1_::dtor$16
 *     _winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchConnectionHandler_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::ActivateProvider_::_1_::dtor$25
 *     _winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::ActivateProvider_::_1_::dtor$8
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance____::_1_::dtor$0
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::~enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
