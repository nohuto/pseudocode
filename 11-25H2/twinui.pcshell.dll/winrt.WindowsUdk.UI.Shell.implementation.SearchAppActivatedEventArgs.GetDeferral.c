/*
 * XREFs of ?GetDeferral@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAA?AUDeferral@Foundation@Windows@6@XZ
 * Callers:
 *     ?GetDeferral@?$produce@USearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@UISearchAppActivatedEventArgs@3456@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??$call@AEAV_lambda_05b02c468eda432e9e6db40beed076d3_@@@?$factory_cache_entry@UDeferral@Foundation@Windows@winrt@@UIDeferralFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_05b02c468eda432e9e6db40beed076d3_@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62467975@@@details@wil@@QEAA_NXZ
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?GetApplication@?$consume_Windows_Internal_StateRepository_IApplicationExtension@UIApplicationExtension@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$vector_impl@UUri@Foundation@Windows@winrt@@V?$vector@UUri@Foundation@Windows@winrt@@V?$allocator@UUri@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall winrt::WindowsUdk::UI::Shell::implementation::SearchAppActivatedEventArgs::GetDeferral(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // r9
  __int64 v7; // rax
  __int64 *v8; // rax
  _QWORD *v9; // rcx
  __int64 *v10; // rcx
  _QWORD *v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62467975>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62467975>::GetImpl'::`2'::impl)
    && *(_QWORD *)(a1 + 160) )
  {
    winrt::impl::consume_Windows_Internal_StateRepository_IApplicationExtension<winrt::Windows::Internal::StateRepository::IApplicationExtension>::GetApplication(
      (__int64 *)(a1 + 160),
      a2);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 120));
    v6 = 0LL;
    v12 = 0LL;
    v7 = 0LL;
    if ( a1 )
    {
      v12 = (_QWORD *)a1;
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef(a1, v4, v5, a1);
      v7 = a1;
    }
    v14 = v6;
    if ( v7 )
    {
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)v6);
    }
    v8 = (__int64 *)operator new(24LL);
    v13[0] = v8;
    *((_DWORD *)v8 + 2) = 1;
    v9 = v14;
    v14 = 0LL;
    v8[2] = (__int64)v9;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v10 = (__int64 *)off_180793FC8;
    *v8 = (__int64)off_180793FC8;
    v15 = v8;
    if ( v14 )
    {
      winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v14);
    }
    v13[0] = (__int64 *)&v15;
    v13[1] = &qword_18095BA48;
    _InterlockedIncrement64(&qword_18095BA48);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Deferral,winrt::Windows::Foundation::IDeferralFactory> )
    {
      winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Deferral,winrt::Windows::Foundation::IDeferralFactory>,
        a2,
        (__int64 *)&v15);
      _InterlockedDecrement64(&qword_18095BA48);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095BA48);
      winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Deferral,winrt::Windows::Foundation::IDeferralFactory>::call<_lambda_05b02c468eda432e9e6db40beed076d3_ &>(
        v10,
        a2,
        v13);
    }
    if ( v15 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v15);
    }
    if ( v12 )
    {
      winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v12);
    }
  }
  return a2;
}
