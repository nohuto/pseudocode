/*
 * XREFs of ??1?$tuple@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@W4VirtualDesktopSwitchType@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()_::_1_::dtor$1
 *     __lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()_::_1_::dtor$2
 *     _CAltTabViewHost::RuntimeClassInitialize_::_1_::dtor$15
 *     _CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163______::_1_::dtor$4
 *     _CTSimpleFixedArray_ItemAnimationCoordinatorBase::ComponentInfo_CSimpleArrayStandardCompareHelper_ItemAnimationCoordinatorBase::ComponentInfo___::FindEx_CLambdaCompareHelper__lambda_02b9daef8f100c523177686569a95163______::_1_::dtor$5
 *     _CVirtualDesktopNotifications::_QueueNotification2_IVirtualDesktopNotification_IVirtualDesktop___enum_VirtualDesktopSwitchType_Microsoft::WRL::ComPtr_IVirtualDesktop__enum_VirtualDesktopSwitchType__::_1_::dtor$0
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$15
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$16
 *     _IsEqualByHwnd_::_1_::dtor$12
 *     _MultitaskingViewGestureHandler::CreateAppThumbnailWindows_::_1_::dtor$4
 *     _ObservableObjectArray::_FireNotification_::_1_::dtor$11
 *     _ObservableObjectArray::_FireNotification_::_1_::dtor$12
 *     _TaskViewHost::CreateFrames_::_1_::dtor$3
 *     _TaskViewHost::CreateFrames_::_1_::dtor$4
 *     _ViewPresentationMediator::OnGroupWindowTemplateApplied_::_1_::dtor$2
 *     _ViewPresentationMediator::OnGroupWindowTemplateApplied_::_1_::dtor$3
 *     _ViewPresentationMediator::OnShellTrackedWindowPosChanged_::_1_::dtor$3
 *     _VirtualDesktop::CalculateDesktopIndex_::_1_::dtor$3
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$3
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$4
 *     _VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_::VirtualDesktopSwitched_::_1_::dtor$0
 *     _VirtualDesktopSwitchAnimator::AnimateOperation2_::_1_::dtor$3
 *     _VirtualDesktopSwitchAnimator::AnimateOperation2_::_1_::dtor$4
 *     _winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler::Execute_::_1_::dtor$6
 *     _winrt::Windows::Internal::Shell::implementation::LaunchRemoteDesktopUriHandler::Execute_::_1_::dtor$7
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::IsWindowValidForGroupInclusion_::_1_::dtor$5
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>::~tuple<Microsoft::WRL::ComPtr<IVirtualDesktop>,enum VirtualDesktopSwitchType>(
        _QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
