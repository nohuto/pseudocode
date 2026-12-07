/*
 * XREFs of ??1CAutoSRWSharedLock@@QEAA@XZ
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?DragEnterForView@CAppViewManager@@UEAAJAEBU_GUID@@PEBGUtagPOINT@@@Z
 *     ?get_PrevChainLink@?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z
 *     ?GetApplication@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplication@@@Z
 *     ?GetApplicationViewsById@CApplicationViewManager@@AEAAJPEBG_K_NPEAPEAUIObjectArray@@@Z
 *     ?GetRunningApplicationsFromPackageId@CApplicationManager@@UEAAJPEBGPEAPEAUIImmersiveApplicationArray@@@Z
 *     ?GetSizeConstraintOverrides@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUtagSIZE@@111@Z
 *     ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?GetViewForHwnd@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z
 *     ?HandleFrameWindowGhosted@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 *     ?IsApplicationWindowPresented@CImmersiveApp@@UEAAHXZ
 *     ?IsTitleBarHiddenByApp@CImmersiveApp@@UEAAJPEAH@Z
 *     ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?ProcessEntepriseIdChanged@CApplicationViewManager@@UEAAJK@Z
 *     ?QueryObjectForWindow@CApplicationManager@@UEAAJIPEAPEAUIInspectable@@@Z
 *     ?ShouldShowBackButton@CImmersiveApp@@UEAAHXZ
 *     ?TryGetLastActiveVisibleView@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z
 *     __lambda_00f17e8f9cdc6e60e0c1a7e4e1826712_::operator()_::_1_::dtor$0
 *     _ApplicationViewManagerVisibilityDebouncer::GetViewForHwnd_::_1_::dtor$0
 *     _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$4
 *     _CApplicationManager::GetApplicationByWindow_::_1_::dtor$0
 *     _CApplicationManager::GetRunningApplicationsFromPackageId_::_1_::dtor$0
 *     _CApplicationViewManager::GetApplicationViewsById_::_1_::dtor$1
 *     _CApplicationViewManager::GetViewForAppUserModelId_::_1_::dtor$0
 *     _CApplicationViewManager::GetViewsByZOrder_::_1_::dtor$1
 *     _CApplicationViewManager::HandleWindowReplaced_::_1_::dtor$0
 *     _CApplicationViewManager::ProcessEntepriseIdChanged_::_1_::dtor$0
 *     _CImmersiveApp::IsApplicationWindowPresented_::_1_::dtor$0
 *     _lambda_00f17e8f9cdc6e60e0c1a7e4e1826712_::operator()
 *     _VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWSharedLock::~CAutoSRWSharedLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    ReleaseSRWLockShared(v1);
  }
}
