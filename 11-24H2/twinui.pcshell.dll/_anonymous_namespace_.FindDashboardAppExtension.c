/*
 * XREFs of _anonymous_namespace_::FindDashboardAppExtension
 * Callers:
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??D?$fast_iterator@U?$IVectorView@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@2@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?FindAll@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _anonymous_namespace_::GetDashboardExtensionName
 *     _anonymous_namespace_::GetDashboardPackageFamilyName
 *     _anonymous_namespace_::IsInternalDevUnlocked
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
winrt::Windows::Foundation::IUnknown *__fastcall anonymous_namespace_::FindDashboardAppExtension(
        winrt::Windows::Foundation::IUnknown *this)
{
  int v2; // esi
  signed int v3; // eax
  __int64 *v4; // rax
  char v5; // bl
  struct IUnknown *v6; // rax
  __int64 v8; // [rsp+28h] [rbp-31h] BYREF
  volatile signed __int32 *v9; // [rsp+30h] [rbp-29h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp-21h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v12; // [rsp+48h] [rbp-11h] BYREF
  int v13; // [rsp+50h] [rbp-9h]
  unsigned int v14; // [rsp+58h] [rbp-1h] BYREF
  __int128 v15; // [rsp+60h] [rbp+7h]
  _QWORD v16[8]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned int v18; // [rsp+D0h] [rbp+77h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+D8h] [rbp+7Fh] BYREF

  *(_QWORD *)this = 0LL;
  if ( anonymous_namespace_::IsInternalDevUnlocked() )
  {
    anonymous_namespace_::GetDashboardPackageFamilyName((winrt::hstring *)&v9);
    if ( v9 )
    {
      v18 = 25;
      v16[0] = *(_QWORD *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v10);
      winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::FindAll(
        (const struct winrt::param::hstring *)&v8,
        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v16,
        &v18);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
      v12 = &v8;
      v2 = 0;
      v13 = 0;
      LODWORD(v17) = 0;
      v14 = 0;
      v15 = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v17);
      winrt::check_hresult((signed int *)&v19, v3, &v14);
      while ( v2 != (_DWORD)v17 )
      {
        winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>>::operator*(
          (__int64)&v12,
          (winrt *)&v19);
        v4 = winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
               &v19,
               &v11);
        v5 = winrt::operator==(v4, (__int64 *)&v9);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
        if ( v5 )
        {
          winrt::Windows::Foundation::IUnknown::operator=(this, (winrt::Windows::Foundation::IUnknown *)&v19);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
        v13 = ++v2;
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
  v17 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this, &v17) )
  {
    LODWORD(v17) = 24;
    v16[0] = *(_QWORD *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v19);
    v6 = (struct IUnknown *)winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
                              (const struct winrt::param::hstring *)&v18,
                              (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v16,
                              (unsigned int *)&v17);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this, v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
  }
  return this;
}
