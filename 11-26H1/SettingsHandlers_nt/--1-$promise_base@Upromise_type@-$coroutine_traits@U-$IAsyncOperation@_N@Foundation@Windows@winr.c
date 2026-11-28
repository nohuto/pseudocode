/*
 * XREFs of ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ @ 0x1800DCE20
 * Callers:
 *     ??1promise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@UEAA@XZ @ 0x1800DD2A0 (--1promise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetS.c)
 *     ??_G?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVAddVoicesSingleton@Speech@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAAPEAXI@Z @ 0x1800DDAA0 (--_G-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAV.c)
 *     SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_ResumeCoro$1 @ 0x1800DFCB0 (SystemSettings--Speech--AddVoicesSingleton--RequestUninstallAsync$_ResumeCoro$1.c)
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UEAA@XZ @ 0x180156670 (--1promise_type@-$coroutine_traits@U-$IAsyncOperation@UPackageVolume@Deployment@Management@Windo.c)
 *     ??_Gpromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UEAAPEAXI@Z @ 0x180157CE0 (--_Gpromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVLockScre.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_ResumeCoro$1 @ 0x18015B940 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndCl_ea_18015B940.c)
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1 @ 0x180163A30 (LockScreenWidgetPackageHelperBase--InstallInboxedPackageAsync$_ResumeCoro$1.c)
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1 @ 0x180165920 (LockScreenWidgetPackageHelperBase--IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1.c)
 *     LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1 @ 0x18016D430 (LockScreenWidgetPackageHelperBase--TryEnableVolumeForPackageInstallAsync$_ResumeCoro$1.c)
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1 @ 0x18016D7C0 (LockScreenWidgetPackageHelperBase--TryInstallStoreApplicationAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_ResumeCoro$1 @ 0x1801ABF60 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x1801AC260 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

__int64 __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>(
        _QWORD *a1)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(a1 + 11));
  if ( a1[10] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1 + 10);
  __ExceptionPtrDestroy(a1 + 7);
  return winrt::impl::root_implements<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>>::~root_implements<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Foundation::Uri>,winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Foundation::Uri>>(a1);
}
