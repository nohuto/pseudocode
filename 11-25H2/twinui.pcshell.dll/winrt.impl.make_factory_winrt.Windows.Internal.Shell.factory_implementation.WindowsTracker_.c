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
  __int64 v4; // rdx
  char *v5; // rdi
  signed int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  char *v9; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10[2]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v11; // [rsp+58h] [rbp-1h] BYREF
  __int128 v12; // [rsp+60h] [rbp+7h]
  __int64 v13[8]; // [rsp+70h] [rbp+17h] BYREF
  _OWORD *v14; // [rsp+C8h] [rbp+6Fh] BYREF
  signed int v15; // [rsp+D0h] [rbp+77h] BYREF
  char *v16; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::impl::get_static_lifetime_map(&v8);
  v10[0] = (__int64)L"Windows.Internal.Shell.WindowsTracker";
  v10[1] = 37LL;
  winrt::param::hstring::hstring((__int64)v13, v10);
  v16 = 0LL;
  v2 = v8;
  (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v8 + 48LL))(v8, v13[0], &v16);
  if ( v16 )
  {
    *a1 = v16;
  }
  else
  {
    v3 = operator new(40LL);
    v14 = v3;
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::WindowsTracker(
      (winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *)v3,
      v4);
    *(_QWORD *)v3 = &winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::`vftable';
    v5 = (char *)(v3 + 1);
    v9 = v5;
    v10[0] = (__int64)&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
    (*(void (__fastcall **)(__int64, __int64, char **))(*(_QWORD *)v2 + 48LL))(v2, v13[0], &v16);
    if ( v16 )
    {
      *a1 = v16;
    }
    else
    {
      LOBYTE(v14) = 0;
      v11 = 0;
      v12 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _OWORD **))(*(_QWORD *)v2 + 80LL))(v2, v13[0], v5, &v14);
      winrt::check_hresult(&v15, v6, &v11);
      v9 = 0LL;
      *a1 = v5;
    }
    ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker>'::`7'::lock);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v8);
  }
  return a1;
}
