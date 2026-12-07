/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@winrt@@UIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@winrt@@V_lambda_b7adc96a5bea5400a0c4e7ac87874578_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?get@?$weak_ref@UGameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowState,winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs>,_lambda_b7adc96a5bea5400a0c4e7ac87874578_>::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  __int64 v5; // rdi
  char *v6; // rsi
  void (__fastcall *v7)(char *, winrt::impl::implements_delegate_base **, winrt::impl::implements_delegate_base **); // rdi
  __int64 result; // rax
  struct IUnknown v9; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl::implements_delegate_base *v10; // [rsp+28h] [rbp-20h] BYREF
  winrt::impl::implements_delegate_base *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1 + 16;
  winrt::weak_ref<winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl>::get(
    (__int64 *)(a1 + 16),
    &v9);
  try
  {
    if ( v9.lpVtbl )
    {
      v6 = (char *)v9.lpVtbl + *(int *)(v5 + 16);
      v7 = *(void (__fastcall **)(char *, winrt::impl::implements_delegate_base **, winrt::impl::implements_delegate_base **))(v5 + 8);
      v11[0] = a3;
      winrt::Windows::Foundation::IUnknown::add_ref(v11);
      v10 = a2;
      winrt::Windows::Foundation::IUnknown::add_ref(&v10);
      v7(v6, &v10, v11);
    }
    if ( v9.lpVtbl )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v9);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v9);
  }
  return result;
}
