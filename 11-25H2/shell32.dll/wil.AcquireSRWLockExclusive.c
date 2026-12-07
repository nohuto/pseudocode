/*
 * XREFs of ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 * Callers:
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??R_lambda_cabce5c62f950e0af634f5d6b72bfafb_@@QEBA@XZ
 *     ??R_lambda_de95b1adc520f54a8b36458ca0055cbe_@@QEBA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_d51448ba32f8ef42e59400edd4566183_@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 *     ?Cancel@NavigateAsyncStateMachine@@QEAAXXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAUregistry_watcher_state@details@wil@@@Z$1?delete_registry_watcher_state@23@YAX0@ZPEAU123@@details@wil@@SAXPEAUregistry_watcher_state@23@@Z
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z
 *     ?IsBannersEnabled@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?LockExclusive@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 *     ?OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?put_ActivationValueSetReference@CActivatedEventArgsBase@@UEAAJPEAUIInspectable@@@Z
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z
 *     ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z
 *     ?put_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z
 *     ?put_SelectionRect@CLauncherUIOptions@@UEAAJPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z
 *     ?put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z
 *     ?QueueBackgroundResolve@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@AEAAXAEBG@Z
 *     ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z
 *     ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z
 *     ?TryGet@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA?AV?$optional@I@std@@AEBG_N@Z
 *     ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z
 *     __lambda_cabce5c62f950e0af634f5d6b72bfafb_::operator()_::_1_::catch$12
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1
 *     _anonymous_namespace_::GetIsAadAccountAttached
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::operator()
 *     _lambda_e41615026592dc0c7b84e1c09d13641f_::operator()
 *     wil::details::lambda_call__lambda_8b2176eba359159e8327bdd4d52cb7b4___::_lambda_call__lambda_8b2176eba359159e8327bdd4d52cb7b4___
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall wil::AcquireSRWLockExclusive(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK **result; // rax

  AcquireSRWLockExclusive(a2);
  result = a1;
  *a1 = a2;
  return result;
}
