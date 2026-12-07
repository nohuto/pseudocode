/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@std@@@std@@YAXPEAU?$pair@KVString@Internal@Windows@@@0@QEAU10@AEAV?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VString@Internal@Windows@@@std@@@std@@YAXPEAVString@Internal@Windows@@QEAV123@AEAV?$allocator@VString@Internal@Windows@@@0@@Z
 *     ??$_Make_heap_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0U?$less@X@0@@Z
 *     ??$_Partition_by_median_guess_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YA?AU?$pair@PEAVString@Internal@Windows@@PEAV123@@0@PEAVString@Internal@Windows@@0U?$less@X@0@@Z
 *     ??$_Pop_heap_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0U?$less@X@0@@Z
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ
 *     ??1GameConfigInfo@@QEAA@XZ
 *     ??1KGLUpdateLocationInfo@@QEAA@XZ
 *     ??1PendingActivationData@WindowEventDispatcher@@QEAA@XZ
 *     ??1UwpWindowWrapperBase@@QEAA@XZ
 *     ??1ViewEventArgsForPropertyChanged@@UEAA@XZ
 *     ??1ViewEventRegistration@@QEAA@XZ
 *     ??1WindowWrapperBase@@QEAA@XZ
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 *     ?AppViewActivationRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewActivationRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 *     ?EnsureGameDVRFolderAccess@IsGameManager@@AEAAJXZ
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 *     ?Release@?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@UEAAKXZ
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z
 *     ?UpdateGameFullPathInGameConfigStore@IsGameManager@@AEAAJKU_GUID@@@Z
 *     ?v_SetDesiredNavigationLevel@UwpWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$1
 *     _BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag_::_1_::dtor$2
 *     _IsGameManager::GetKGLLocationForApp_::_1_::dtor$5
 *     _IsGameManager::GetKGLLocationForApp_::_1_::dtor$6
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$0
 *     _IsGameManager::LoadKGLFromGameDVRFolder_::_1_::dtor$1
 *     _IsGameManager::UpdateGameDVRKGLCopy_::_1_::dtor$1
 *     _UwpWindowEventDispatcher::UwpWindowActivating_::_1_::dtor$32
 *     _UwpWindowEventDispatcher::UwpWindowAdded_::_1_::dtor$11
 *     _UwpWindowEventDispatcher::UwpWindowAdded_::_1_::dtor$12
 *     _WindowEventDispatcher::AppViewActivationRequested_::_1_::dtor$29
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_048a96d3662c681a0b7978326510b206___::_CTaskWrapper__lambda_048a96d3662c681a0b7978326510b206___
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    WindowsDeleteString(v1);
  }
}
