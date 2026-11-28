/*
 * XREFs of ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180141740
 * Callers:
 *     _SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x1802D7B73 (_SystemSettings--Speech--AddVoicesSingleton--RequestUninstallAsync$_ResumeCoro$1_--_1_--catch$4.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1802DB00A (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndC_ea_1802DB00A.c)
 *     _LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1_::_1_::catch$72 @ 0x1802DB5AC (_LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_ResumeCoro$1_--_1_--catch$72.c)
 *     _LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1_::_1_::catch$52 @ 0x1802DBDC9 (_LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1_--_1_--catch$52.c)
 *     _LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1802DC1A9 (_LockScreenWidgetPackageHelperBase--IsPackageVolumeSupportedForInstallAsync$_Resume_ea_1802DC1A9.c)
 *     _LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1_::_1_::catch$14 @ 0x1802DDEB7 (_LockScreenWidgetPackageHelperBase--TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1_--_1_--c.c)
 *     _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1_::_1_::catch$34 @ 0x1802DE3DC (_LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1_-_ea_1802DE3DC.c)
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$17 @ 0x1802DEA72 (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_1802DEA72.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$6 @ 0x1802DEFCE (_SystemSettings--Personalization--TextInput_CustomTheme_PreviewControl--LoadPreview_ea_1802DEFCE.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802E04B6 (_SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeAsync$_ResumeCo_ea_1802E04B6.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1802E054E (_SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$__ea_1802E054E.c)
 * Callees:
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18005EA06 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1801415C0 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,void>::unhandled_exception(
        __int64 a1)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *SRWLock; // [rsp+58h] [rbp+10h]

  SRWLock = (RTL_SRWLOCK *)(a1 + 72);
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  v2 = 0LL;
  __ExceptionPtrCreate(&v2);
  __ExceptionPtrCurrentException(&v2);
  __ExceptionPtrAssign((void *)(a1 + 56), &v2);
  __ExceptionPtrDestroy(&v2);
  v3 = 0LL;
  __ExceptionPtrCopy(&v3, (const void *)(a1 + 56));
  try
  {
    std::rethrow_exception(&v3);
  }
  catch ( winrt::hresult_canceled )
  {
    *(_DWORD *)(a1 + 96) = 2;
  }
  catch ( ... )
  {
    *(_DWORD *)(a1 + 96) = 3;
  }
  ReleaseSRWLockExclusive_0(SRWLock);
}
