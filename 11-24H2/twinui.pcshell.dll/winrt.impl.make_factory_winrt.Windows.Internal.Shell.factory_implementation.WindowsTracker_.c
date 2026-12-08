/*
 * XREFs of ??$make_factory@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ?Current@WindowsTracker@implementation@Shell@Internal@Windows@winrt@@SA?AU13456@XZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0WindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=4
char **__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>(
        char **a1)
{
  __int64 v2; // rbx
  _OWORD *v3; // rdi
  char *v4; // rdi
  signed int v5; // eax
  __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  char *v8; // [rsp+38h] [rbp-21h] BYREF
  __int64 v9[2]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v10; // [rsp+58h] [rbp-1h] BYREF
  __int128 v11; // [rsp+60h] [rbp+7h]
  __int64 v12[8]; // [rsp+70h] [rbp+17h] BYREF
  _OWORD *v13; // [rsp+C8h] [rbp+6Fh] BYREF
  signed int v14; // [rsp+D0h] [rbp+77h] BYREF
  char *v15; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::impl::get_static_lifetime_map(&v7);
  v9[0] = (__int64)L"Windows.Internal.Shell.WindowsTracker";
  v9[1] = 37LL;
  winrt::param::hstring::hstring((__int64)v12, v9);
  v15 = 0LL;
  v2 = v7;
  (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v7 + 48LL))(v7, v12[0], &v15);
  if ( v15 )
  {
    *a1 = v15;
  }
  else
  {
    v3 = operator new(40LL);
    v13 = v3;
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::WindowsTracker((winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *)v3);
    *(_QWORD *)v3 = &winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::`vftable';
    v4 = (char *)(v3 + 1);
    v8 = v4;
    v9[0] = (__int64)&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
    (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v2 + 48LL))(v2, v12[0], &v15);
    if ( v15 )
    {
      *a1 = v15;
    }
    else
    {
      LOBYTE(v13) = 0;
      v10 = 0;
      v11 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _OWORD **))(*(_QWORD *)v2 + 80LL))(v2, v12[0], v4, &v13);
      winrt::check_hresult(&v14, v5, &v10);
      v8 = 0LL;
      *a1 = v4;
    }
    ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v7);
  }
  return a1;
}
