/*
 * XREFs of ?Create@JsonGameMruManager@@SA?AV?$unique_ptr@VJsonGameMruManager@@U?$default_delete@VJsonGameMruManager@@@std@@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@3@E@Z
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$call@AEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Find_filename@filesystem@std@@YAPEBGQEBGPEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@XZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 *__fastcall JsonGameMruManager::Create(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  _RTL_CRITICAL_SECTION *v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // eax
  enum AsyncStatus v10; // edx
  const unsigned __int16 *v11; // r8
  std::filesystem *v12; // rcx
  __int64 v13; // r11
  void *v14; // rdi
  void **v15; // rsi
  __int64 v16; // rax
  __int64 (__fastcall ***v18[2])(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-128h] BYREF
  __int128 v19; // [rsp+30h] [rbp-118h] BYREF
  __int64 v20; // [rsp+40h] [rbp-108h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-100h] BYREF
  __int128 v22; // [rsp+50h] [rbp-F8h]
  __int64 *v23; // [rsp+60h] [rbp-E8h]
  _DWORD *v24; // [rsp+70h] [rbp-D8h] BYREF
  _DWORD v25[4]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 *v26; // [rsp+88h] [rbp-C0h]
  std::filesystem *v27[4]; // [rsp+90h] [rbp-B8h] BYREF
  void *v28[2]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+C0h] [rbp-88h]
  unsigned __int64 v30; // [rsp+C8h] [rbp-80h]
  _RTL_CRITICAL_SECTION v31; // [rsp+D0h] [rbp-78h] BYREF
  void *v32[4]; // [rsp+110h] [rbp-38h] BYREF

  v23 = a1;
  v3 = a2[1];
  *(_QWORD *)&v19 = *a2;
  *((_QWORD *)&v19 + 1) = v3;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v27, &v19);
  v5 = (_RTL_CRITICAL_SECTION *)std::filesystem::path::parent_path((std::filesystem *)v27, v32, v4);
  std::wstring::wstring((__int64)v28, v5);
  v6 = (__int64 *)v28;
  if ( v30 > 7 )
  {
    v6 = (__int64 *)v28[0];
  }
  if ( v29 )
  {
    if ( *((_WORD *)v6 + v29) )
    {
      abort();
    }
    v25[0] = 1;
    v25[1] = v29;
    v26 = v6;
    v24 = v25;
  }
  else
  {
    v24 = 0LL;
  }
  v21 = (__int64 *)&v24;
  *(_QWORD *)&v22 = &qword_180946C78;
  _InterlockedIncrement64(&qword_180946C78);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>,
      v18,
      (__int64 *)&v24);
    _InterlockedDecrement64(&qword_180946C78);
  }
  else
  {
    _InterlockedDecrement64(&qword_180946C78);
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::call<_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_ &>(
      v6,
      v18,
      &v21);
  }
  v9 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
         v18,
         v7,
         v8);
  if ( !v9 )
  {
    v9 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>((__int64 *)v18);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v9, v10);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::GetResults(
    (__int64 *)v18,
    (winrt *)&v20);
  if ( v18[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v18);
  }
  std::wstring::_Tidy_deallocate(v28);
  std::wstring::_Tidy_deallocate(v32);
  v12 = (std::filesystem *)v27;
  if ( v27[3] > (std::filesystem *)7 )
  {
    v12 = v27[0];
  }
  *(_QWORD *)&v22 = std::filesystem::_Find_filename(v12, (char *)v12 + 2 * (__int64)v27[2], v11);
  *((_QWORD *)&v22 + 1) = (v13 - (__int64)v22) >> 1;
  v19 = v22;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(&v31, &v19);
  std::wstring::wstring((__int64)&v31.SpinCount, &v31);
  std::wstring::_Tidy_deallocate((void **)&v31.DebugInfo);
  v14 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)&v22 = v14;
  if ( v14 )
  {
    v15 = (void **)std::wstring::wstring((__int64)&v31, (_RTL_CRITICAL_SECTION *)&v31.SpinCount);
    *(_QWORD *)&v19 = v20;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v19);
    v16 = JsonGameMruManager::JsonGameMruManager(
            (__int64)v14,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19,
            v15);
  }
  else
  {
    v16 = 0LL;
  }
  *a1 = v16;
  std::wstring::_Tidy_deallocate((void **)&v31.SpinCount);
  if ( v20 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v20);
  }
  std::wstring::_Tidy_deallocate((void **)v27);
  return a1;
}
