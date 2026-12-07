/*
 * XREFs of ?UINavigationControllerAdded@UINavigationController@Input@Gaming@Windows@winrt@@SA@Uauto_revoke_t@5@AEBU?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@45@@Z
 * Callers:
 *     ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$get_activation_factory@UUINavigationController@Input@Gaming@Windows@winrt@@UIUINavigationControllerStatics@2345@@winrt@@YA?A_PXZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Gaming::Input::UINavigationController::UINavigationControllerAdded(
        winrt::Windows::Foundation::IUnknown *this,
        __int64 a2,
        winrt::impl::implements_delegate_base *a3)
{
  winrt::impl::implements_delegate_base *v5; // rdi
  signed int v6; // eax
  __int64 v7; // rbx
  winrt::impl::implements_delegate_base *v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  signed int v11; // [rsp+34h] [rbp-34h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-28h]

  v9 = this;
  winrt::get_activation_factory<winrt::Windows::Gaming::Input::UINavigationController,winrt::Windows::Gaming::Input::IUINavigationControllerStatics>(
    &v9,
    a2,
    a3);
  v10 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v5 = v9;
  v6 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
         v9,
         *(_QWORD *)a3,
         &v10);
  winrt::check_hresult(&v11, v6, &v12);
  v7 = v10;
  *(_QWORD *)this = v5;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)this);
  *((_QWORD *)this + 1) = v7;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  return this;
}
