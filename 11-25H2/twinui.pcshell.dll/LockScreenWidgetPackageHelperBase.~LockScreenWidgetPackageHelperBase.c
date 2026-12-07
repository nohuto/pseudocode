/*
 * XREFs of ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ
 * Callers:
 *     _WebExperiencePackageHelper::WebExperiencePackageHelper_::_1_::dtor$0
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0
 *     _WidgetPlatformPackageHelper::WidgetPlatformPackageHelper_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1_::_1_::dtor$16
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1_::_1_::dtor$8
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase(void **this)
{
  std::wstring::_Tidy_deallocate(this + 6);
}
