/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch$40
 *     __lambda_5395e667a0b6fddd92a83681e626202d_::operator()_::_1_::catch$0
 *     __lambda_5ac85d9fc13a1a6dc200574173d14635_::operator()_::_1_::catch$5
 *     __lambda_9806cd3cf978c4a104bd3546636621b8_::operator()_::_1_::catch$11
 *     __lambda_da2275e54fc1f0666cf165c961738c3f_::operator()_::_1_::catch$0
 *     __lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator()_::_1_::catch$0
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$3
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$1
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$5
 *     _CActivationErrorPopup::CreateAndShowStoreSACDialog_::_1_::catch$13
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$7
 *     _CSharePickerExperienceManager::ResizeWindow_::_1_::catch$6
 *     _CSharePickerExperienceManager::ResizeWindowWithScaling_::_1_::catch$5
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$4
 *     _DesktopStoreRemediationHandler::ActivateExtensionFailed_::_1_::catch$18
 *     _DumpSettingsDataIfEnabled_::_1_::catch$4
 *     _GetOneDriveSyncRootCount_::_1_::catch$3
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$18
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$19
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$42
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$2
 *     _IsOneDriveProvider_::_1_::catch$5
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::catch$6
 *     _OOBEExperienceManager::s_ShouldDisableHotkeys_::_1_::catch$3
 *     _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$2
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$10
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$24
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
