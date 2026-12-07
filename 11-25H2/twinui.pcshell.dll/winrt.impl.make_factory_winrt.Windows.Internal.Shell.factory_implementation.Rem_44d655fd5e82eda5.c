/*
 * XREFs of ??$make_factory@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ??$make@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ?GetFactoryImplObj@implementation@Shell@Internal@Windows@winrt@@YA@XZ
 *     ?IsImmersiveRemoteSession@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA_NXZ
 *     ?RemoteDesktopProcessInfoChanged@RemoteSystemDataModel@Shell@Internal@Windows@winrt@@SA?AU?$factory_event_revoker@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BKA@AA@impl@5@Uauto_revoke_t@5@AEBU?$EventHandler@UProcessInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@45@@Z
 *     ?TimeOutInfoChanged@RemoteSystemDataModel@Shell@Internal@Windows@winrt@@SA?AU?$factory_event_revoker@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BLA@AA@impl@5@Uauto_revoke_t@5@AEBU?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@45@@Z
 * Callees:
 *     ??$create_and_initialize@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?get_static_lifetime_map@impl@winrt@@YA?AU?$com_ptr@UIStaticLifetimeCollection@impl@winrt@@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __Platform_AcquireSRWLockExclusive
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>(
        __int64 *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rsi
  signed int v5; // eax
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-9h] BYREF
  __int128 v10; // [rsp+58h] [rbp-1h]
  _DWORD *v11; // [rsp+68h] [rbp+Fh]
  _DWORD v12[4]; // [rsp+70h] [rbp+17h] BYREF
  const unsigned __int16 *v13; // [rsp+80h] [rbp+27h]
  char v14; // [rsp+C8h] [rbp+6Fh] BYREF
  signed int v15; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v16; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::impl::get_static_lifetime_map(&v7);
  v12[0] = 1;
  v12[1] = 44;
  v13 = L"Windows.Internal.Shell.RemoteSystemDataModel";
  v11 = v12;
  v16 = 0LL;
  v2 = v7;
  (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v12, &v16);
  if ( v16 )
  {
    *a1 = v16;
  }
  else
  {
    v3 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,>();
    v4 = (unsigned __int64)(v3 + 2) & -(__int64)(v3 != 0LL);
    v8[0] = v4;
    v8[1] = &`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>'::`7'::lock;
    _Platform_AcquireSRWLockExclusive(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>'::`7'::lock);
    (*(void (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, v11, &v16);
    if ( v16 )
    {
      *a1 = v16;
    }
    else
    {
      v14 = 0;
      v9 = 0;
      v10 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, char *))(*(_QWORD *)v2 + 80LL))(v2, v11, v4, &v14);
      winrt::check_hresult(&v15, v5, &v9);
      v8[0] = 0LL;
      *a1 = v4;
    }
    ReleaseSRWLockExclusive_0(&`winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>'::`7'::lock);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v8);
  }
  if ( v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v7);
  }
  return a1;
}
