/*
 * XREFs of ??$make_factory@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ??$make@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ?Current@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU1345678@XZ
 * Callees:
 *     ??$create_and_initialize@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@1@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>(
        __int64 *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 *v4; // rsi
  signed int v5; // eax
  __int64 v7; // [rsp+38h] [rbp-29h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-21h] BYREF
  signed int v9; // [rsp+4Ch] [rbp-15h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp-11h]
  unsigned int v11; // [rsp+58h] [rbp-9h] BYREF
  __int128 v12; // [rsp+60h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+Fh] BYREF
  char v14[8]; // [rsp+78h] [rbp+17h] BYREF
  _DWORD *v15; // [rsp+80h] [rbp+1Fh]
  _DWORD v16[4]; // [rsp+88h] [rbp+27h] BYREF
  const unsigned __int16 *v17; // [rsp+98h] [rbp+37h]

  v8 = a1;
  winrt::impl::get_static_lifetime_map(&v7);
  if ( aWindowsInterna_19[67] )
  {
    abort();
  }
  v16[0] = 1;
  v16[1] = 67;
  v17 = L"Windows.Internal.Shell.XamlExplorerHost.WASDK.XamlApplication_WASDK";
  v15 = v16;
  v13 = 0LL;
  v2 = v7;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v16, &v13);
  if ( v13 )
  {
    *a1 = v13;
  }
  else
  {
    v3 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK,>();
    v4 = (__int64 *)((unsigned __int64)(v3 + 2) & -(__int64)(v3 != 0LL));
    v8 = v4;
    v10 = &`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock);
    (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, v15, &v13);
    if ( v13 )
    {
      *a1 = v13;
    }
    else
    {
      v14[0] = 0;
      v11 = 0;
      v12 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *, char *))(*(_QWORD *)v2 + 80LL))(v2, v15, v4, v14);
      winrt::check_hresult(&v9, v5, &v11);
      v8 = 0LL;
      *a1 = (__int64)v4;
    }
    ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK>'::`7'::lock);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v7);
  }
  return a1;
}
