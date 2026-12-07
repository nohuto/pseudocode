/*
 * XREFs of ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$await_transform@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA$$QEAU?$IAsyncOperation@_N@Foundation@Windows@2@$$QEAU3452@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::TextInput_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1
 *     SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_ResumeCoro$1
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 */

winrt::hresult_canceled *__fastcall winrt::hresult_canceled::hresult_canceled(
        winrt::hresult_canceled *this,
        const struct winrt::impl::slim_source_location *a2)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_canceled, (unsigned int *)a2);
  return this;
}
