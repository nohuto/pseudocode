/*
 * XREFs of ??$call@AEAV_lambda_811875b78a717298a9deed537a9b1783_@@@?$factory_cache_entry@UElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@UIElementCompositionPreviewStatics2@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_811875b78a717298a9deed537a9b1783_@@@Z
 * Callers:
 *     ??$call_factory@UElementCompositionPreview@Hosting@Xaml@UI@Windows@winrt@@UIElementCompositionPreviewStatics2@23456@V_lambda_811875b78a717298a9deed537a9b1783_@@@impl@winrt@@YA?A_P$$QEAV_lambda_811875b78a717298a9deed537a9b1783_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

void __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>::call<_lambda_811875b78a717298a9deed537a9b1783_ &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  _QWORD **v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx
  signed int v8; // eax
  _QWORD *v9; // rdx
  signed int v10; // eax
  _QWORD **v11; // [rsp+20h] [rbp-29h] BYREF
  __int64 v12; // [rsp+28h] [rbp-21h] BYREF
  _QWORD **v13; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-11h] BYREF
  __int128 v15; // [rsp+40h] [rbp-9h]
  _QWORD v16[3]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v17[7]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+B0h] [rbp+67h] BYREF
  signed int v19; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+7Fh] BYREF

  v18 = a1;
  v16[0] = L"Windows.UI.Xaml.Hosting.ElementCompositionPreview";
  v16[1] = 49LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, (__int64)v16);
  v11 = 0LL;
  v14 = 0;
  v15 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v18,
    v17,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>,
    (__int64)&v11);
  winrt::check_hresult(&v19, v18, &v14);
  v4 = v11;
  v13 = v11;
  if ( !v11 )
  {
    goto LABEL_9;
  }
  v20 = 0LL;
  v5 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v11;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v11,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v20);
  }
  else
  {
    v5((__int64)v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v20);
  }
  v12 = v20;
  if ( v20 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
    v16[2] = &qword_1809479C8;
    _InterlockedIncrement64(&qword_1809479C8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>,
            (signed __int64)v11,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1809479D0);
    }
    LOBYTE(v6) = **(_BYTE **)(a2 + 8);
    v7 = *(_QWORD **)a2;
    v14 = 0;
    v15 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>
                                                             + 64LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::ElementCompositionPreview,winrt::Windows::UI::Xaml::Hosting::IElementCompositionPreviewStatics2>,
           *v7,
           v6);
    winrt::check_hresult(&v19, v8, &v14);
    _InterlockedDecrement64(&qword_1809479C8);
  }
  else
  {
LABEL_9:
    LOBYTE(v3) = **(_BYTE **)(a2 + 8);
    v9 = *(_QWORD **)a2;
    v14 = 0;
    v15 = 0LL;
    v10 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, __int64))(*v4)[8])(v4, *v9, v3);
    winrt::check_hresult((signed int *)&v18, v10, &v14);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
}
