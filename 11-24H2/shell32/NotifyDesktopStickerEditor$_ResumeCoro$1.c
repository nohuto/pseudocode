/*
 * XREFs of NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x1804FDE70
 * Callers:
 *     NotifyDesktopStickerEditor$_InitCoro$2 @ 0x1804FDE1C (NotifyDesktopStickerEditor$_InitCoro$2.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x1800E5290 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180163A3C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _Init_thread_footer @ 0x180236E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180236EA0 (_Init_thread_header.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180457CA4 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credenti.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18046F060 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ?XamlContent@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow_WASDK@UIXamlExplorerHostChildWindow_WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1804C1078 (-XamlContent@-$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChi_ea_1804C1078.c)
 *     ??$?0U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@?$async_iterable@Uhstring@winrt@@@param@winrt@@QEAA@AEBU?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@2@@Z @ 0x1804FA8E4 (--$-0U-$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@-$async_iterable@Uhs.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x1804FB104 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x1804FB110 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@expe_ea_1804FB110.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x1804FB11C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@expe_ea_1804FB11C.c)
 *     ??$create_and_initialize@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@impl@winrt@@YAPEAU?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@01@$$QEAV?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@Z @ 0x1804FB3F8 (--$create_and_initialize@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@U.c)
 *     ??$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA?AUhstring@1@AEBUIUnknown@Foundation@Windows@1@@Z @ 0x1804FB7A8 (--$unbox_value_type@Uhstring@winrt@@AEBUIUnknown@Foundation@Windows@2@@impl@winrt@@YA-AUhstring@.c)
 *     _lambda_3cc04e22584e81aa404be43849104faa_::operator() @ 0x1804FBF30 (_lambda_3cc04e22584e81aa404be43849104faa_--operator().c)
 *     _lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator() @ 0x1804FC048 (_lambda_81f1e818389f55f1aeedf7b55f5dbd04_--operator().c)
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x1804FD120 (-GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1804FD7C4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@UIInspectable@Foun.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1804FDCD0 (-Lookup@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@UIInspectable@Foun.c)
 *     ?Properties@?$consume_Windows_Storage_IStorageItemProperties@UStorageFile@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1804FE61C (-Properties@-$consume_Windows_Storage_IStorageItemProperties@UStorageFile@Storage@Windows@winrt@.c)
 *     ?RetrievePropertiesAsync@?$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UIImageProperties@FileProperties@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$async_iterable@Uhstring@winrt@@@param@3@@Z @ 0x1804FED0C (-RetrievePropertiesAsync@-$consume_Windows_Storage_FileProperties_IStorageItemExtraProperties@UI.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x1805030A8 (-await_resume@-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x180503154 (-await_resume@-$await_adapter@U-$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=27 #try_helpers=1
void __fastcall NotifyDesktopStickerEditor__ResumeCoro_1(char *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rbx
  winrt::impl *v5; // rdx
  const struct winrt::param::hstring *FileFromPathAsync; // rax
  __int64 *v7; // rax
  _QWORD *v8; // rax
  void ***v9; // rbx
  __int64 v10; // rax
  unsigned int v11; // r8d
  __int64 v12; // r14
  int v13; // eax
  __int64 PropertiesAsync; // rax
  char v15; // bl

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_33;
      case 2:
        v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
        if ( dword_18074AF68 > *(_DWORD *)(v4 + 16) )
        {
          Init_thread_header(&dword_18074AF68);
          if ( dword_18074AF68 == -1 )
          {
            byte_18074AF6C = lambda_3cc04e22584e81aa404be43849104faa_::operator()();
            Init_thread_footer(&dword_18074AF68);
          }
        }
        if ( dword_18074AF70 > *(_DWORD *)(v4 + 16) )
        {
          Init_thread_header(&dword_18074AF70);
          if ( dword_18074AF70 == -1 )
          {
            byte_18074AF74 = lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator()();
            Init_thread_footer(&dword_18074AF70);
          }
        }
        if ( !byte_18074AF6C )
          goto LABEL_33;
        if ( !byte_18074AF74 )
          goto LABEL_33;
        v5 = *(winrt::impl **)(a1 + 513);
        if ( !v5 )
          goto LABEL_33;
        a1[12] = 1;
        *((_QWORD *)a1 + 2) = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)(a1 + 48), v5, a3);
        FileFromPathAsync = winrt::Windows::Storage::StorageFile::GetFileFromPathAsync(
                              (const struct winrt::param::hstring *)(a1 + 56),
                              (__int64 *)a1 + 2);
        *((_QWORD *)a1 + 8) = 0LL;
        *((_QWORD *)a1 + 9) = FileFromPathAsync;
        *((_QWORD *)a1 + 10) = 0LL;
        a1[88] = 1;
        *((_WORD *)a1 + 4) = 4;
        if ( !(unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>() )
        {
LABEL_15:
          winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>,1>::await_resume(
            a1 + 64,
            a1 + 96);
          winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)a1 + 8);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 56));
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1 + 6);
          v7 = (__int64 *)winrt::impl::consume_Windows_Storage_IStorageItemProperties<winrt::Windows::Storage::StorageFile>::Properties(
                            a1 + 96,
                            a1 + 104);
          v8 = winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostChildWindow_WASDK<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostChildWindow_WASDK>::XamlContent(
                 v7,
                 (_QWORD *)a1 + 14);
          *((_QWORD *)a1 + 15) = 0LL;
          *((_QWORD *)a1 + 16) = v8;
          *((_QWORD *)a1 + 17) = 0LL;
          a1[144] = 1;
          *((_WORD *)a1 + 4) = 6;
          if ( !(unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>() )
          {
LABEL_18:
            winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::FileProperties::ImageProperties>,1>::await_resume(
              a1 + 120,
              a1 + 152);
            winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)a1 + 15);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 112));
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 104));
            v9 = (void ***)(a1 + 160);
            *((_QWORD *)a1 + 20) = 0LL;
            *((_QWORD *)a1 + 21) = 0LL;
            *((_QWORD *)a1 + 22) = 0LL;
            v10 = winrt::impl::create_and_initialize<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,std::vector<winrt::hstring>>((__int64 *)a1 + 20);
            v12 = (v10 + 16) & -(__int64)(v10 != 0);
            *((_QWORD *)a1 + 23) = v12;
            if ( *((_QWORD *)a1 + 20) )
            {
              std::_Destroy_range<std::allocator<winrt::hstring>>(*v9, *((void ***)a1 + 21));
              std::_Deallocate<16,0>(
                (char *)*v9,
                (const struct std::nothrow_t *)((*((_QWORD *)a1 + 22) - (_QWORD)*v9) & 0xFFFFFFFFFFFFFFF8uLL));
            }
            winrt::hstring::hstring((winrt::hstring *)(a1 + 192), (winrt::impl *)L"System.ApplicationName", v11);
            *((_DWORD *)a1 + 116) = 0;
            *((_QWORD *)a1 + 59) = 0LL;
            *((_QWORD *)a1 + 60) = 0LL;
            v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 104LL))(v12);
            winrt::check_hresult((int *)a1 + 122, v13, (__int64)(a1 + 464));
            winrt::param::async_iterable<winrt::hstring>::async_iterable<winrt::hstring>(
              (__int64)(a1 + 200),
              (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1 + 23);
            PropertiesAsync = winrt::impl::consume_Windows_Storage_FileProperties_IStorageItemExtraProperties<winrt::Windows::Storage::FileProperties::IImageProperties>::RetrievePropertiesAsync(
                                a1 + 152,
                                a1 + 216,
                                a1 + 200);
            *((_QWORD *)a1 + 28) = 0LL;
            *((_QWORD *)a1 + 29) = PropertiesAsync;
            *((_QWORD *)a1 + 30) = 0LL;
            a1[248] = 1;
            *((_WORD *)a1 + 4) = 8;
            if ( !(unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type>() )
            {
LABEL_25:
              winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>::await_resume(
                a1 + 224,
                a1 + 256);
              winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)a1 + 28);
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 216));
              if ( !a1[208] )
                *((_QWORD *)a1 + 25) = 0LL;
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 200));
              *((_QWORD *)a1 + 33) = *((_QWORD *)a1 + 24);
              if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
                     (__int64 **)a1 + 32,
                     (__int64 *)a1 + 33) )
              {
                *((_QWORD *)a1 + 37) = *((_QWORD *)a1 + 24);
                *((_QWORD *)a1 + 62) = *(_QWORD *)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
                                                    (__int64 *)a1 + 32,
                                                    (winrt *)(a1 + 328),
                                                    (_QWORD *)a1 + 37);
                winrt::impl::unbox_value_type<winrt::hstring,winrt::Windows::Foundation::IUnknown const &>(
                  (void **)a1 + 42,
                  (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a1 + 62);
                if ( *((_QWORD *)a1 + 41) )
                  winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)a1 + 41);
                v15 = winrt::operator==((__int64 *)a1 + 42, (__int64)L"Windows.Shell.StickerEditor");
                winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1 + 42);
                a1[12] = v15 ^ 1;
              }
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 256));
              winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1 + 24);
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 184));
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 152));
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 96));
              if ( a1[12] )
              {
                memset_0(a1 + 352, 0, 0x70uLL);
                *((_DWORD *)a1 + 88) = 112;
                *((_QWORD *)a1 + 47) = L"ms-stickereditor:?silent=true";
                ShellExecuteExW((SHELLEXECUTEINFOW *)(a1 + 352));
              }
LABEL_33:
              if ( *((_WORD *)a1 + 5) )
                operator delete(a1, (const struct std::nothrow_t *)0x210);
            }
          }
        }
        break;
      case 4:
        goto LABEL_15;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)a1 + 8);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 56));
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1 + 6);
        goto LABEL_33;
      case 6:
        goto LABEL_18;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)a1 + 15);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 112));
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 104));
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 96));
        goto LABEL_33;
      case 8:
        goto LABEL_25;
      case 9:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)a1 + 28);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 216));
        if ( !a1[208] )
          *((_QWORD *)a1 + 25) = 0LL;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 200));
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1 + 24);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 184));
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 152));
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 96));
        goto LABEL_33;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
