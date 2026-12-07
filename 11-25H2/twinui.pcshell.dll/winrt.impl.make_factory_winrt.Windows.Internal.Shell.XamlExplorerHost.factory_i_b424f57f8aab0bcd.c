/*
 * XREFs of ??$make_factory@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ??$make@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$create_and_initialize@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@1@XZ
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>(
        __int64 *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rdi
  signed int v5; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9[3]; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-9h] BYREF
  __int128 v11; // [rsp+58h] [rbp-1h]
  __int64 v12; // [rsp+68h] [rbp+Fh] BYREF
  char v13[8]; // [rsp+70h] [rbp+17h] BYREF
  _DWORD *v14; // [rsp+78h] [rbp+1Fh]
  _DWORD v15[4]; // [rsp+80h] [rbp+27h] BYREF
  const unsigned __int16 *v16; // [rsp+90h] [rbp+37h]

  v9[0] = (__int64)a1;
  winrt::impl::get_static_lifetime_map(&v8);
  v15[0] = 1;
  v15[1] = 55;
  v16 = L"Windows.Internal.Shell.XamlExplorerHost.XamlApplication";
  v14 = v15;
  v12 = 0LL;
  v2 = v8;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, v15, &v12);
  if ( v12 )
  {
    *a1 = v12;
  }
  else
  {
    v3 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication,>();
    v4 = (unsigned __int64)(v3 + 2) & -(__int64)(v3 != 0LL);
    v9[0] = v4;
    v9[2] = (__int64)&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>'::`7'::lock);
    (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, v14, &v12);
    if ( v12 )
    {
      *a1 = v12;
      ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>'::`7'::lock);
      if ( v4 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v9);
      }
    }
    else
    {
      v13[0] = 0;
      v10 = 0;
      v11 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, char *))(*(_QWORD *)v2 + 80LL))(v2, v14, v4, v13);
      if ( v5 < 0 )
      {
        winrt::throw_hresult(v5, &v10, v6);
      }
      *a1 = v4;
      ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>'::`7'::lock);
    }
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v8);
  }
  return a1;
}
