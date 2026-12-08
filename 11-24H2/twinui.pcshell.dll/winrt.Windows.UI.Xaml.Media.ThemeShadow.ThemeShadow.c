/*
 * XREFs of ??0ThemeShadow@Media@Xaml@UI@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?CreateXamlContent@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_3eb1c366f484925012f35460561e6472_@@@?$factory_cache_entry@UThemeShadow@Media@Xaml@UI@Windows@winrt@@UIThemeShadowFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_3eb1c366f484925012f35460561e6472_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R_lambda_801d211dba091c701284f95d6b93acb3_@@QEBA@AEBUIDockedStartControllerFactory@Implementation@StartScreen@UI@WindowsUdk@winrt@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

winrt::Windows::UI::Xaml::Media::ThemeShadow *__fastcall winrt::Windows::UI::Xaml::Media::ThemeShadow::ThemeShadow(
        winrt::Windows::UI::Xaml::Media::ThemeShadow *this)
{
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v4; // [rsp+68h] [rbp+20h] BYREF
  struct IUnknown v5; // [rsp+70h] [rbp+28h] BYREF
  __int64 v6; // [rsp+78h] [rbp+30h] BYREF

  *(_QWORD *)this = 0LL;
  v6 = 0LL;
  v4 = 0LL;
  v3[0] = &v6;
  v3[1] = &v4;
  _InterlockedIncrement64(&qword_180947A48);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::ThemeShadow,winrt::Windows::UI::Xaml::Media::IThemeShadowFactory> )
  {
    _lambda_801d211dba091c701284f95d6b93acb3_::operator()(
      v3,
      (__int64 *)&v5,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Media::ThemeShadow,winrt::Windows::UI::Xaml::Media::IThemeShadowFactory>);
    _InterlockedDecrement64(&qword_180947A48);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947A48);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Media::ThemeShadow,winrt::Windows::UI::Xaml::Media::IThemeShadowFactory>::call<_lambda_3eb1c366f484925012f35460561e6472_ &>(
      (__int64)this,
      (__int64 *)&v5,
      v3);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this, &v5);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v4);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v6);
  }
  return this;
}
