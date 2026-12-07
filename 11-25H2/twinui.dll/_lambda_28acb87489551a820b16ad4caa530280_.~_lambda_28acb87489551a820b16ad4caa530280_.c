/*
 * XREFs of ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 * Callers:
 *     __lambda_f545aac9b0145bd5039237f0e317decf_::operator()_::_1_::dtor$6
 *     _CAudioFlyoutController::RuntimeClassInitialize_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher_::_1_::dtor$0
 *     _CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher_::_1_::dtor$5
 *     _CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher_::_1_::dtor$6
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$7
 *     _CDCompAbstractThumbnail::SetOpacity_::_1_::dtor$8
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$3
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$7
 *     _CDCompAbstractThumbnail::SetRect_::_1_::dtor$8
 *     _CImmersiveMonitor::QueryService_::_1_::dtor$13
 *     _CImmersiveMonitor::QueryService_::_1_::dtor$6
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$5
 *     _CImmersiveMonitorManager::QueryService_::_1_::dtor$2
 *     _CImmersiveProxyMonitor::QueryService_::_1_::dtor$9
 *     _CImmersiveShellComponentWithGITSite::v_DelegatingQueryService_::_1_::dtor$2
 *     _CImmersiveWindowMessageService::RegisterDevicePosture_::_1_::dtor$2
 *     _CMessageNotificationHolder::CMessageNotificationHolder_::_1_::dtor$2
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$11
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$1
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$14
 *     _CSoftLandingUiaSearch::_FindRootElement_::_1_::dtor$1
 *     _CWRLObjectWithGITSite::SiteUnk_::_1_::dtor$1
 *     _DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher_::_1_::dtor$0
 *     _DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher_::_1_::dtor$1
 *     _Microsoft::WRL::Details::Make_CFileOpenPickerUIInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int______&_IImmersiveWindowMessageNotification___&__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&_IImmersiveWindowMessageNotification___&__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_CMessageNotificationHolder_unsigned_int_&_IImmersiveWindowMessageNotification___&__::_1_::dtor$5
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveSessionIdleDetector_IUnknown__::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_CImmersiveWindowMessageService_IUnknown__::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_TouchpadGestureInputProvider_ITouchpadGestureInputProvider_ITouchpadGestureHandler___&__::_1_::dtor$1
 *     _PenSignalManagerImpl::LaunchUri_::_1_::dtor$5
 *     _ScheduleThumbnailDownload_::_1_::dtor$2
 *     _SttExperienceManager::AddMessage_::_1_::dtor$13
 *     _SttExperienceManager::AddMessage_::_1_::dtor$15
 *     _SttExperienceManager::AddMessage_::_1_::dtor$20
 *     _SttExperienceManager::AddMessage_::_1_::dtor$21
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$0
 *     _TabletModeController::TabletModeController_::_1_::dtor$3
 *     _wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::UI::Internal::Input::DevicePosture___Windows::UI::Internal::Input::DevicePostureChangedArgs____CImmersiveWindowMessageService___long_(__cdecl_CImmersiveWindowMessageService::_)(Windows::UI::Internal::Input::IDevicePosture___Windows::UI::Internal::Input::IDevicePostureChangedArgs__)__::_1_::dtor$0
 *     _Windows::Internal::AsyncBaseWithProgressFTM_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_______Windows::Internal::INilDelegate_1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireProgress_::_1_::dtor$1
 *     _Windows::Internal::Details::CreateGitHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen___IInspectable____Windows::Internal::GitPtr__::_1_::dtor$0
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage_::_1_::dtor$1
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw_::_1_::dtor$1
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList_::_1_::dtor$8
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$18
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_(
        _lambda_28acb87489551a820b16ad4caa530280_ *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
