/*
 * XREFs of ?HighContrastAdjustment@?$consume_Windows_UI_Xaml_IApplication3@UXamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ApplicationHighContrastAdjustment@Xaml@UI@Windows@3@@Z
 * Callers:
 *     ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Xaml_IApplication3<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication>::HighContrastAdjustment(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  if ( v4 )
  {
    v12 = 0LL;
    v5 = (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IApplication3>, &v12);
    v6 = v12;
    v9 = v12;
  }
  else
  {
    v5 = 0;
    v9 = 0LL;
    v6 = 0LL;
  }
  v10 = 0;
  v11 = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v10, a3);
  }
  v10 = 0;
  v11 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 56LL))(v6, *a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v10, v8);
  }
  if ( v6 )
  {
    return winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
  }
  return result;
}
