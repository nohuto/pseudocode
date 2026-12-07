/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 *     __lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::catch$23
 *     __lambda_202d7a74e62ac920877a732861f560d9_::operator()_::_1_::catch$24
 *     __lambda_2e1c882e521cff51595aee08980f6479_::operator()_::_1_::catch$3
 *     __lambda_7126455c32d9b04da962663bffef3b21_::operator()_::_1_::catch$4
 *     __lambda_c917ce79bdaafa8962e2dd6e93116a90_::operator()_::_1_::catch$3
 *     _CStartExperienceManager::SetDockedStartController_::_1_::catch$48
 *     _CStartExperienceManager::SetDockedStartController_::_1_::catch$49
 *     _GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1_::_1_::catch$114
 *     _PersistEnterprisePinDataToRegistry_::_1_::catch$4
 *     _ShouldAddEnterprisePinToOutput_::_1_::catch$26
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::catch$43
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::catch$86
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$114
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$115
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::catch$116
 *     _UwpWindowEventDispatcher::ApplyWindowingEnvironmentSettingsRequested_::_1_::catch$92
 *     _UwpWindowManagerBridge::RuntimeClassInitialize_::_1_::catch$25
 *     _wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf____::_1_::catch$0
 *     _WindowEventDispatcher::ApplyWindowingEnvironmentSettingsRequested_::_1_::catch$54
 *     _WindowManagerBridge::RuntimeClassInitialize_::_1_::catch$6
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::perform_delayed_initialization_::_1_::catch$15
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::catch$38
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::catch$39
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1_::_1_::catch$40
 *     _winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureSystemDialog::ShowAsync$_ResumeCoro$1_::_1_::catch$81
 *     _winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1_::_1_::catch$20
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::NotifyDesktopReady_::_1_::catch$16
 *     _winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_ResumeCoro$1_::_1_::catch$10
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 3521LL, (__int64)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
