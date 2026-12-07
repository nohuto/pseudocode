/*
 * XREFs of ?RemoteDesktopProcessInfoChanged@RemoteSystemDataModel@Shell@Internal@Windows@winrt@@SA?AU?$factory_event_revoker@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BKA@AA@impl@5@Uauto_revoke_t@5@AEBU?$EventHandler@UProcessInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@45@@Z
 * Callers:
 *     ??0RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBV?$shared_ptr@UProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$shared_ptr@UConnectionHandler@implementation@Shell@Internal@Windows@winrt@@@7@@Z
 * Callees:
 *     ??$as@UIRemoteSystemDataModelStatics@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$make_factory@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::RemoteSystemDataModel::RemoteDesktopProcessInfoChanged(
        winrt::impl::implements_delegate_base **this,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rdi
  signed int v6; // eax
  __int64 v7; // r8
  winrt::impl::implements_delegate_base *v8; // rbx
  unsigned int v10; // [rsp+28h] [rbp-18h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h]
  winrt::impl::implements_delegate_base *v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  winrt::impl::make_factory<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel>((__int64 *)&v12);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::IRemoteSystemDataModelStatics>(
    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v12,
    &v13);
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v12);
  }
  v12 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v5 = v13;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, winrt::impl::implements_delegate_base **))(*(_QWORD *)v13 + 152LL))(
         v13,
         *a3,
         &v12);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v10, v7);
  }
  v8 = v12;
  *this = (winrt::impl::implements_delegate_base *)v5;
  winrt::Windows::Foundation::IUnknown::add_ref(this);
  this[1] = v8;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  return this;
}
