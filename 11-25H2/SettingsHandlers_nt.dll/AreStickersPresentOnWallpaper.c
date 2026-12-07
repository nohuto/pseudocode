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
 *     ??$wait_get@U?$IAsyncOperation@UBasicProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UBasicProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@1@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UStorageFile@Storage@34@@impl@winrt@@QEBA@XZ
 *     ?GetBasicPropertiesAsync@?$consume_Windows_Storage_IStorageItem@UIStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?RetrievePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UBasicProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$async_iterable@Uhstring@winrt@@@param@3@@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=19
char __fastcall AreStickersPresentOnWallpaper(volatile signed __int32 **a1)
{
  __int64 *FileFromPathAsync; // rax
  __int64 *BasicPropertiesAsync; // rax
  __int64 *v4; // rax
  char v5; // bl
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  winrt::impl **v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  char v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+98h] [rbp+28h] BYREF
  __int64 (__fastcall **v16)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp+30h] BYREF
  winrt::impl *v17; // [rsp+A8h] [rbp+38h] BYREF

  *(_QWORD *)&v13 = *a1;
  FileFromPathAsync = (__int64 *)winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
                                   (const struct winrt::param::hstring *)&v16,
                                   (__int64 *)&v13);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,winrt::Windows::Storage::StorageFile>::get(
    FileFromPathAsync,
    (winrt *)&v10);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v16);
  BasicPropertiesAsync = winrt::impl::consume_Windows_Storage_IStorageItem<winrt::Windows::Storage::IStorageFile>::GetBasicPropertiesAsync(
                           &v10,
                           &v8);
  winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::BasicProperties>>(
    (winrt *)&v9,
    BasicPropertiesAsync);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  winrt::hstring::hstring((winrt::hstring *)&v17, L"System.ApplicationName");
  winrt::hstring::hstring((winrt::hstring *)&v16, &v17);
  v13 = 0LL;
  v14 = 0LL;
  v8 = &v17;
  v11 = (unsigned __int64)&v16;
  std::vector<winrt::hstring>::_Construct_n<winrt::hstring const *,winrt::hstring const *>(
    (winrt::hstring **)&v13,
    1uLL,
    (winrt::impl ***)&v11,
    &v8);
  winrt::single_threaded_vector<winrt::hstring,std::allocator<winrt::hstring>>((__int64 *)&v8, (__int64 *)&v13);
  std::vector<winrt::hstring>::_Tidy((__int64)&v13);
  `eh vector destructor iterator'(
    (char *)&v16,
    8LL,
    1LL,
    (void (__fastcall *)(char *))winrt::handle_type<winrt::impl::hstring_traits>::close);
  winrt::param::async_iterable<winrt::hstring>::async_iterable<winrt::hstring>(
    (__int64)&v11,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v8);
  v4 = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemExtraProperties<winrt::Windows::Storage::FileProperties::BasicProperties>::RetrievePropertiesAsync(
         &v9,
         &v16,
         &v11);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>::get(
    v4,
    (winrt *)&v7);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v16);
  v11 &= -(__int64)(v12 != 0);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v11);
  *(_QWORD *)&v13 = v17;
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    &v7,
    (winrt *)&v15,
    &v13);
  v16 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v15, &v16) )
  {
    if ( v15 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
    }
    v5 = 0;
  }
  else
  {
    winrt::Windows::Foundation::IUnknown::as<winrt::hstring>(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v15,
      &v16);
    v5 = winrt::operator==((__int64 *)&v16, (__int64)L"Windows.Shell.StickerEditor");
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v16);
    if ( v15 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
    }
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v9);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v10);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  return v5;
}
