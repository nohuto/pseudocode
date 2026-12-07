/*
 * XREFs of ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 * Callees:
 *     ??$?0U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@AEBU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@2@@Z
 *     ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z
 *     ??$as@Uhstring@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$single_threaded_vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@winrt@@YA?AU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@0@$$QEAV?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@UBasicProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UBasicProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?GetBasicPropertiesAsync@?$consume_Windows_Storage_IStorageItem@UIStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?RetrievePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UBasicProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$async_iterable@Uhstring@winrt@@@param@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=19
bool __fastcall AreStickersPresentOnWallpaper(volatile signed __int32 **a1)
{
  __int64 *FileFromPathAsync; // rax
  _QWORD *BasicPropertiesAsync; // rdi
  unsigned int v4; // eax
  enum AsyncStatus v5; // edx
  __int64 *v6; // rax
  bool v7; // di
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  winrt::impl **v10; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD **); // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, _QWORD **); // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  char v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+98h] [rbp+28h] BYREF
  __int64 (__fastcall **v18)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp+30h] BYREF
  winrt::impl *v19; // [rsp+A8h] [rbp+38h] BYREF

  *(_QWORD *)&v15 = *a1;
  FileFromPathAsync = (__int64 *)winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
                                   (const struct winrt::param::hstring *)&v18,
                                   (__int64 *)&v15);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::get(
    FileFromPathAsync,
    (winrt *)&v12);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v18);
  BasicPropertiesAsync = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::GetBasicPropertiesAsync(
                           &v12,
                           &v10);
  v4 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))BasicPropertiesAsync);
  if ( !v4 )
  {
    v4 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::BasicProperties>>(
           BasicPropertiesAsync,
           v5);
  }
  winrt::impl::check_status_canceled((winrt::impl *)v4, v5);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::GetResults(
    BasicPropertiesAsync,
    (winrt *)&v11);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
  winrt::hstring::hstring((winrt::hstring *)&v19, L"System.ApplicationName");
  winrt::hstring::hstring((winrt::hstring *)&v18, &v19);
  v15 = 0LL;
  v16 = 0LL;
  v10 = &v19;
  v13 = (unsigned __int64)&v18;
  std::vector<winrt::hstring>::_Construct_n<winrt::hstring const *,winrt::hstring const *>(
    (winrt::hstring **)&v15,
    1uLL,
    (winrt::impl ***)&v13,
    &v10);
  winrt::single_threaded_vector<winrt::hstring,std::allocator<winrt::hstring>>(
    (unsigned __int64 *)&v10,
    (__int64 *)&v15);
  std::vector<winrt::hstring>::_Tidy((__int64)&v15);
  `eh vector destructor iterator'((char *)&v18, 8LL, 1LL, (void (__fastcall *)(char *))winrt::hstring::~hstring);
  winrt::param::async_iterable<winrt::hstring>::async_iterable<winrt::hstring>(
    (__int64)&v13,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v10);
  v6 = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemExtraProperties<winrt::Windows::Storage::FileProperties::BasicProperties>::RetrievePropertiesAsync(
         &v11,
         &v18,
         &v13);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>::get(
    v6,
    (winrt *)&v9);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v18);
  v13 &= -(__int64)(v14 != 0);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v13);
  *(_QWORD *)&v15 = v19;
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    &v9,
    (winrt *)&v17,
    &v15);
  v18 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v17, &v18) )
  {
    if ( v17 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
    }
    v7 = 0;
  }
  else
  {
    winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v17,
      &v18);
    v7 = winrt::operator==((__int64 *)&v18, (__int64)L"Windows.Shell.StickerEditor");
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
    if ( v17 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v17);
    }
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v9);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  return v7;
}
