/*
 * XREFs of ??$call@AEAV_lambda_26a4133d97793dfa5f7c7dd7c88d483b_@@@?$factory_cache_entry@UJsonArray@Json@Data@Windows@winrt@@UIJsonArrayStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_26a4133d97793dfa5f7c7dd7c88d483b_@@@Z
 * Callers:
 *     ?TryParse@JsonArray@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@AEAU12345@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?TryParse@?$consume_Windows_Data_Json_IJsonArrayStatics@UIJsonArrayStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEAUJsonArray@Json@Data@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonArrayStatics>::call<_lambda_26a4133d97793dfa5f7c7dd7c88d483b_ &>(
        __int64 a1,
        _QWORD **a2)
{
  __int64 (__fastcall *v3)(__int64, __int64 *, __int64 *); // rax
  char v4; // bl
  signed int v6; // [rsp+20h] [rbp-39h] BYREF
  __int64 v7; // [rsp+28h] [rbp-31h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  signed int v10; // [rsp+40h] [rbp-19h] BYREF
  __int64 v11[3]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+7h] BYREF
  __int128 v13; // [rsp+68h] [rbp+Fh]
  __int64 v14[4]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 *v15; // [rsp+98h] [rbp+3Fh] BYREF

  v11[0] = (__int64)L"Windows.Data.Json.JsonArray";
  v11[1] = 27LL;
  winrt::param::hstring::hstring((__int64)v14, v11);
  v15 = 0LL;
  v12 = 0;
  v13 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v6,
    v14,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonArrayStatics>,
    (__int64)&v15);
  winrt::check_hresult(&v10, v6, &v12);
  v8 = v15;
  if ( !v15 )
  {
    goto LABEL_9;
  }
  v7 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*v15;
  if ( v3 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v15,
      &winrt::impl::guid_v<IAgileObject>,
      &v7);
  }
  else
  {
    v3((__int64)v15, &winrt::impl::guid_v<IAgileObject>, &v7);
  }
  v9 = v7;
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
    v11[2] = (__int64)&qword_18095D128;
    _InterlockedIncrement64(&qword_18095D128);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonArrayStatics>,
            (signed __int64)v15,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18095D130);
    }
    v4 = winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::TryParse(
           (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonArrayStatics>,
           *a2,
           a2[1]);
    _InterlockedDecrement64(&qword_18095D128);
  }
  else
  {
LABEL_9:
    v4 = winrt::impl::consume_Windows_Data_Json_IJsonArrayStatics<winrt::Windows::Data::Json::IJsonArrayStatics>::TryParse(
           &v8,
           *a2,
           a2[1]);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
  return v4;
}
