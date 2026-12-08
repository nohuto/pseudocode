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
  _QWORD *v4; // r9
  __int64 v5; // rax
  __int64 *v6; // rax
  _QWORD *v7; // rcx
  __int64 *v8; // rcx
  _QWORD *v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v11[2]; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+28h] BYREF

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
    v4 = 0LL;
    v10 = 0LL;
    v5 = 0LL;
    if ( a1 )
    {
      v10 = (_QWORD *)a1;
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef(a1);
      v5 = a1;
    }
    v12 = v4;
    if ( v5 )
    {
      winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)v4);
    }
    v6 = (__int64 *)operator new(24LL);
    v11[0] = v6;
    *((_DWORD *)v6 + 2) = 1;
    v7 = v12;
    v12 = 0LL;
    v6[2] = (__int64)v7;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v8 = (__int64 *)off_180793FC8;
    *v6 = (__int64)off_180793FC8;
    v13 = v6;
    if ( v12 )
    {
      winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v12);
    }
    v11[0] = (__int64 *)&v13;
    v11[1] = &qword_18095BA48;
    _InterlockedIncrement64(&qword_18095BA48);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Deferral,winrt::Windows::Foundation::IDeferralFactory> )
    {
      winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Deferral,winrt::Windows::Foundation::IDeferralFactory>,
        a2,
        (__int64 *)&v13);
      _InterlockedDecrement64(&qword_18095BA48);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095BA48);
      winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Deferral,winrt::Windows::Foundation::IDeferralFactory>::call<_lambda_05b02c468eda432e9e6db40beed076d3_ &>(
        v8,
        a2,
        v11);
    }
    if ( v13 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
    }
    if ( v10 )
    {
      winrt::com_ptr<winrt::impl::vector_impl<winrt::Windows::Foundation::Uri,std::vector<winrt::Windows::Foundation::Uri>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v10);
    }
  }
  return a2;
}
