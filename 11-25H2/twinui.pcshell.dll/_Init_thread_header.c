/*
 * XREFs of _Init_thread_header
 * Callers:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z
 *     ??0?$Box@VSize@Foundation@Windows@@@Platform@@QE$AAA@VSize@Foundation@Windows@@@Z
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?CreateHiddenOwnerHwnd@CopilotHotkeyManager@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?EmitManifestedLaunchDelivery@details@DirectLaunch@@YAXW4DirectLaunchScenario@12@PEAUHWND__@@@Z
 *     ?EncodeCommonRelativePath@@YAXPEAG_KPEBG@Z
 *     ?GetComponentInfo@@YAAEBUImmersiveComponentInfo@@AEBU_GUID@@@Z
 *     ?GetInstance@ExtensionCache@implementation@SnapComponent@Shell@Internal@Windows@winrt@@SAAEAV1234567@XZ
 *     ?GetInvokeDuration@SnapFlyoutHost@@CA?AV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@XZ
 *     ?GetJavaOption@@YA?AW4JavaOption@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV23@@Z
 *     ?GetProcessStartKeyFromHandle@details@DirectLaunch@@YA_KPEAX@Z
 *     ?GetViewTypeFromExperienceId@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?GetWindowsEdition@CopilotKeyAppHelpers@@YAKXZ
 *     ?GetWindowsEdition@WindowsEditionHelpers@@YAKXZ
 *     ?HandlePackageUninstallEvent@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXUPackageCatalog@ApplicationModel@56@UPackageUninstallingEventArgs@856@@Z
 *     ?IsC2DAllowedByITPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?IsGamingOverlayExperienceManagerEnabled@@YA_NXZ
 *     ?IsGhostWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsIDKOnHoloEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsIDKOnXboxEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?IsRunningOnServerSku@@YA_NXZ
 *     ?IsStartMenuSuppressedByShellConfigRegistry@@YA_NXZ
 *     ?IsWindowTabHostEnabledOnSKU@@YA_NXZ
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?NotifyWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@I_K_JW4DELIVERY_METHOD@1@@Z
 *     ?NotifyWindowWithQEvent@CPrivilegedNotificationOperations@@EEAAJPEAUHWND__@@W4__MIDL___MIDL_itf_privilegedoperations_0000_0003_0001@@_K_J@Z
 *     ?QueryMiracastSupported@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?RuntimeClassInitialize@CApplicationManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CImmersiveWindowManager@@QEAAJPEAUIIAMServiceProvider@@@Z
 *     ?RuntimeClassInitialize@UwpWindowEventDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@WindowEventDispatcher@@QEAAJXZ
 *     ?StartDismissTimer@SnapFlyoutHost@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?TryGetCustomDuration@CShellSnapComponent@@AEAA?AV?$optional@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@std@@PEBG@Z
 *     ?TryGetTabOwnerAndNotifyOfSwitch@CSnapAssistControllerBase@@IEAA?AU?$pair@PEAUHWND__@@_N@std@@PEAUHWND__@@AEBUCRect@Geometry@@W4SnapArrangementOptions@WindowSnapping@Shell@Internal@Windows@@@Z
 *     _anonymous_namespace_::GetProductType
 *     _anonymous_namespace_::GetViewTypeFromExperienceId
 *     _anonymous_namespace_::IsTrustedWindowsPinProcess
 *     _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 * Callees:
 *     _Init_thread_wait_v2
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_18095A4A8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
    {
      break;
    }
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_18095A4A8);
}
