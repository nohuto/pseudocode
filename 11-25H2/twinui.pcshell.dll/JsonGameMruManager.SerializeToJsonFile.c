/*
 * XREFs of ?SerializeToJsonFile@JsonGameMruManager@@AEBAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_ab3e553f5135d66a1c20f494927a541c_@@@?$factory_cache_entry@UFileIO@Storage@Windows@winrt@@UIFileIOStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_ab3e553f5135d66a1c20f494927a541c_@@@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetJsonStorageFile@JsonGameMruManager@@AEBA?AUStorageFile@Storage@Windows@winrt@@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UTileId@StartScreen@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?WriteTextAsync@?$consume_Windows_Storage_IFileIOStatics@UIFileIOStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUIStorageFile@Storage@Windows@3@AEBUhstring@param@3@AEBW4UnicodeEncoding@Streams@563@@Z
 *     _anonymous_namespace_::GameMruItemToJsonObject
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall JsonGameMruManager::SerializeToJsonFile(__int64 a1, char a2)
{
  const char *v3; // r9
  __int64 v4; // r8
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 (__fastcall **v8)(__int64, __int64 *, __int64 *); // rcx
  __int64 v9; // rbx
  _DWORD *v10; // rdx
  signed int v11; // eax
  __int64 v12; // rdi
  signed int v13; // eax
  __int64 v14; // r8
  __int64 (__fastcall ***v15)(__int64, __int64 *, __int64 *); // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // eax
  enum AsyncStatus v19; // edx
  __int64 v20; // [rsp+30h] [rbp-118h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-110h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-108h] BYREF
  __int64 v23; // [rsp+48h] [rbp-100h] BYREF
  __int64 v24; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-D8h] BYREF
  __int64 (__fastcall **v29)(__int64, __int64 *, __int64 *); // [rsp+78h] [rbp-D0h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp-C8h] BYREF
  _DWORD *v31; // [rsp+88h] [rbp-C0h]
  _DWORD v32[4]; // [rsp+90h] [rbp-B8h] BYREF
  const wchar_t *v33; // [rsp+A0h] [rbp-A8h]
  _QWORD v34[4]; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-80h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp-70h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-68h]
  unsigned int v38; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v39; // [rsp+F8h] [rbp-50h]
  __int64 v40[8]; // [rsp+108h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]
  char v42; // [rsp+158h] [rbp+10h] BYREF
  unsigned int v43; // [rsp+160h] [rbp+18h] BYREF
  __int64 (__fastcall ***v44)(_QWORD, __int64 *, __int64 *); // [rsp+168h] [rbp+20h] BYREF

  v42 = a2;
  JsonGameMruManager::GetJsonStorageFile(a1, (winrt *)&v20);
  try
  {
    if ( v20 )
    {
      winrt::Windows::Data::Json::JsonObject::JsonObject((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v22);
      winrt::Windows::Data::Json::JsonArray::JsonArray((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v21);
      v5 = *(_QWORD **)(a1 + 56);
      v6 = *(_QWORD **)(a1 + 64);
      while ( v5 != v6 )
      {
        v7 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v35, v5);
        v8 = *anonymous_namespace_::GameMruItemToJsonObject(&v29, (__int64)v7);
        if ( v8 )
        {
          v24 = 0LL;
          (*(void (__fastcall **)(__int64 (__fastcall **)(__int64, __int64 *, __int64 *), void *, __int64 *))*v8)(
            v8,
            &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
            &v24);
          v23 = v24;
        }
        else
        {
          v23 = 0LL;
        }
        winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Append(
          &v21,
          &v23);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
        v5 += 2;
      }
      if ( v21 )
      {
        v25 = 0LL;
        (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>, &v25);
        v9 = v25;
        v28 = v25;
      }
      else
      {
        v28 = 0LL;
        v9 = 0LL;
      }
      if ( aTitles[6] )
      {
        abort();
      }
      v32[0] = 1;
      v32[1] = 6;
      v33 = L"titles";
      v10 = v32;
      v31 = v32;
      v42 = 0;
      if ( v22 )
      {
        v26 = 0LL;
        v11 = (**v22)(
                v22,
                &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Data::Json::IJsonValue>>,
                &v26);
        v12 = v26;
        v27 = v26;
        v10 = v31;
      }
      else
      {
        v11 = 0;
        v27 = 0LL;
        v12 = 0LL;
      }
      v36 = 0;
      v37 = 0LL;
      if ( v11 < 0 )
      {
        winrt::throw_hresult(v11, &v36, v4);
      }
      v38 = 0;
      v39 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64, char *))(*(_QWORD *)v12 + 80LL))(v12, v10, v9, &v42);
      if ( v13 < 0 )
      {
        winrt::throw_hresult(v13, &v38, v14);
      }
      if ( v12 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
      }
      if ( v9 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v28);
      }
      v43 = 0;
      v40[0] = *winrt::impl::consume_Windows_Foundation_IStringable<winrt::WindowsUdk::UI::StartScreen::TileId>::ToString(
                  &v22,
                  &v30,
                  v14);
      v34[0] = &v20;
      v34[1] = v40;
      v34[2] = &v43;
      v34[3] = &qword_18095CFC8;
      _InterlockedIncrement64(&qword_18095CFC8);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics> )
      {
        winrt::impl::consume_Windows_Storage_IFileIOStatics<winrt::Windows::Storage::IFileIOStatics>::WriteTextAsync(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics>,
          &v44,
          &v20,
          v40,
          &v43);
        _InterlockedDecrement64(&qword_18095CFC8);
      }
      else
      {
        _InterlockedDecrement64(&qword_18095CFC8);
        winrt::impl::factory_cache_entry<winrt::Windows::Storage::FileIO,winrt::Windows::Storage::IFileIOStatics>::call<_lambda_ab3e553f5135d66a1c20f494927a541c_ &>(
          v15,
          &v44,
          (__int64)v34);
      }
      v18 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
              &v44,
              v16,
              v17);
      if ( !v18 )
      {
        v18 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64 *)&v44);
      }
      winrt::impl::check_status_canceled((winrt::impl *)v18, v19);
      winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((__int64 *)&v44);
      if ( v44 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v44);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
      if ( v21 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
      }
      if ( v22 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
      }
    }
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v20);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEF,
      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v3);
  }
}
