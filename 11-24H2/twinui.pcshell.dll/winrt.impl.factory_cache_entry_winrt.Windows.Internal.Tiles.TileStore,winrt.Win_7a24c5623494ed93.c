/*
 * XREFs of ??$call@AEAV_lambda_6df14372073018d27f98c8bc6eefd2b7_@@@?$factory_cache_entry@UTileStore@Tiles@Internal@Windows@winrt@@UITileStoreFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6df14372073018d27f98c8bc6eefd2b7_@@@Z
 * Callers:
 *     ??0TileStore@Tiles@Internal@Windows@winrt@@QEAA@AEBUUser@System@34@@Z
 * Callees:
 *     ??$get_activation_factory@UITileStoreFactory@Tiles@Internal@Windows@winrt@@@winrt@@YA?AUITileStoreFactory@Tiles@Internal@Windows@0@AEBUhstring@param@0@@Z
 *     ??R_lambda_89d5cc9e848954b376ddd65d03be1168_@@QEBA@AEBUIHttpFormUrlEncodedContentFactory@Http@Web@Windows@winrt@@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::ITileStoreFactory>::call<_lambda_6df14372073018d27f98c8bc6eefd2b7_ &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *, __int64 *); // rax
  bool v7; // zf
  __int64 v9[2]; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v10; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v11[4]; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp-10h]
  __int64 *v13; // [rsp+80h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF

  v13 = a1;
  v11[0] = 1;
  v11[1] = 32;
  v12 = L"Windows.Internal.Tiles.TileStore";
  v10 = v11;
  winrt::get_activation_factory<winrt::Windows::Internal::Tiles::ITileStoreFactory>(&v13, (__int64 *)&v10);
  v5 = v13;
  if ( !v13 )
  {
    goto LABEL_9;
  }
  v14 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*v13;
  if ( v6 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v13,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v14);
  }
  else
  {
    v6((__int64)v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14);
  }
  v9[0] = v14;
  if ( v14 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v9);
    v9[1] = (__int64)&qword_180949598;
    _InterlockedIncrement64(&qword_180949598);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::ITileStoreFactory>,
            (signed __int64)v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1809495A0);
    }
    _lambda_89d5cc9e848954b376ddd65d03be1168_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::ITileStoreFactory>);
    _InterlockedDecrement64(&qword_180949598);
    v7 = v13 == 0LL;
  }
  else
  {
LABEL_9:
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      &v13,
      a2,
      *a3);
    v7 = v5 == 0LL;
  }
  if ( !v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  }
  return a2;
}
