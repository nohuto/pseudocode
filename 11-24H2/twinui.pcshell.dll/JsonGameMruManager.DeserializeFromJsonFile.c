/*
 * XREFs of ?DeserializeFromJsonFile@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UGameMruItem@@@std@@@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UGameMruItem@@@1@QEAV21@AEBV21@@Z
 *     ??$call@AEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@?$factory_cache_entry@UJsonObject@Json@Data@Windows@winrt@@UIJsonObjectStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_@@@Z
 *     ??$call@AEAV_lambda_8bcef120e7c5e2e3c02b5340d469f3bd_@@@?$factory_cache_entry@UFileIO@Storage@Windows@winrt@@UIFileIOStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_8bcef120e7c5e2e3c02b5340d469f3bd_@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@Uhstring@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@Uhstring@winrt@@@Foundation@Windows@1@I@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@I@Z
 *     ?GetJsonStorageFile@JsonGameMruManager@@AEBA?AUStorageFile@Storage@Windows@winrt@@XZ
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@Uhstring@winrt@@@Foundation@Windows@winrt@@Uhstring@4@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _anonymous_namespace_::JsonObjectToGameMruItem
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall JsonGameMruManager::DeserializeFromJsonFile(__int64 a1)
{
  __int64 *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // eax
  enum AsyncStatus v8; // edx
  __int64 *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // esi
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-C8h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-B0h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-A0h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-98h]
  __int64 *v23; // [rsp+58h] [rbp-90h] BYREF
  __int64 *v24; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v25; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v26[4]; // [rsp+70h] [rbp-78h] BYREF
  const wchar_t *v27; // [rsp+80h] [rbp-68h]
  __int64 *v28; // [rsp+88h] [rbp-60h]
  __int64 *v29; // [rsp+90h] [rbp-58h]
  __int64 v30[10]; // [rsp+98h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 (__fastcall ***v32)(_QWORD, __int64 *, __int64 *); // [rsp+100h] [rbp+18h] BYREF
  __int64 v33; // [rsp+108h] [rbp+20h] BYREF

  JsonGameMruManager::GetJsonStorageFile(a1, (winrt *)&v33);
  try
  {
    result = v33;
    if ( v33 )
    {
      v23 = &v33;
      v28 = &qword_180946C98;
      _InterlockedIncrement64(&qword_180946C98);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics> )
      {
        winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
          (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics>,
          &v32,
          &v33);
        _InterlockedDecrement64(&qword_180946C98);
      }
      else
      {
        _InterlockedDecrement64(&qword_180946C98);
        winrt::impl::factory_cache_entry<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics>::call<_lambda_8bcef120e7c5e2e3c02b5340d469f3bd_ &>(
          v2,
          &v32,
          &v23);
      }
      v7 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
             &v32,
             v5,
             v6);
      if ( !v7 )
      {
        v7 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::hstring>>((__int64 *)&v32);
      }
      winrt::impl::check_status_canceled((winrt::impl *)v7, v8);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::hstring>,winrt::hstring>::GetResults(
        (__int64 *)&v32,
        &v20);
      if ( v32 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v32);
      }
      if ( v20 )
      {
        v30[0] = (__int64)v20;
        v24 = v30;
        v29 = &qword_180946DB8;
        _InterlockedIncrement64(&qword_180946DB8);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Data::Json::IJsonObjectStatics> )
        {
          winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
            (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Data::Json::IJsonObjectStatics>,
            &v17,
            v30);
          _InterlockedDecrement64(&qword_180946DB8);
        }
        else
        {
          _InterlockedDecrement64(&qword_180946DB8);
          winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Data::Json::IJsonObjectStatics>::call<_lambda_6572cb39eb053ecf8aa601a8cecd7f9b_ &>(
            v9,
            &v17,
            &v24);
        }
        if ( aTitles[6] )
        {
          abort();
        }
        v26[0] = 1;
        v26[1] = 6;
        v27 = L"titles";
        v25 = v26;
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
          &v17,
          &v16,
          (__int64 *)&v25);
        v10 = 0;
        v13 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
                &v16,
                v11,
                v12);
        while ( v10 != v13 )
        {
          winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::GetAt(
            &v16,
            (winrt *)&v18,
            v10);
          v14 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
                  &v18,
                  &v19);
          anonymous_namespace_::JsonObjectToGameMruItem(&v21, (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v14);
          if ( v19 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v19);
          }
          if ( v21 )
          {
            v15 = *(_QWORD **)(a1 + 64);
            if ( v15 == *(_QWORD **)(a1 + 72) )
            {
              std::vector<std::shared_ptr<GameMruItem>>::_Emplace_reallocate<std::shared_ptr<GameMruItem> const &>(
                (char **)(a1 + 56),
                *(char **)(a1 + 64),
                &v21);
            }
            else
            {
              std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v15, &v21);
              *(_QWORD *)(a1 + 64) += 16LL;
            }
          }
          if ( v22 )
          {
            std::_Ref_count_base::_Decref(v22);
          }
          if ( v18 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
          }
          ++v10;
        }
        if ( v16 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
        }
        if ( v17 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
        }
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      result = v33;
    }
    if ( result )
    {
      result = winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v33);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xD1,
             (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
             v3);
  }
  return result;
}
