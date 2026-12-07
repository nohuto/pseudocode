/*
 * XREFs of _lambda_f7708ede42cbb90dfb878b61b26817f2_::operator()_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs___lambda_f7708ede42cbb90dfb878b61b26817f2___::Invoke
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_f7708ede42cbb90dfb878b61b26817f2_::operator()_winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs_(
        __int64 *a1,
        volatile signed __int32 *a2,
        __int64 *a3)
{
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v5; // rcx
  signed int v6; // eax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  __int64 v8; // rax
  void (__fastcall *v9)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *); // rdi
  _QWORD *v10; // rax
  unsigned int v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+28h] [rbp-18h]
  signed int v13; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v14; // [rsp+78h] [rbp+38h] BYREF
  struct IUnknown v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = a2;
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v15);
  lpVtbl = v15.lpVtbl;
  if ( v15.lpVtbl )
  {
    LOBYTE(v14) = 0;
    v5 = *a3;
    v11 = 0;
    v12 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 64LL))(v5, &v14);
    winrt::check_hresult(&v13, v6, &v11);
    QueryInterface = lpVtbl[1].QueryInterface;
    v8 = *(_QWORD *)QueryInterface;
    if ( (_BYTE)v14 )
    {
      v9 = *(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *))(v8 + 32);
    }
    else
    {
      v9 = *(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *, const IID *const, void **), _QWORD *))(v8 + 40);
    }
    v10 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
            a3,
            &v14);
    v9(QueryInterface, v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v15);
  }
}
