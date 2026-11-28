/*
 * XREFs of ??$call@AEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_3146bb45523abf006cbc7b7c6db096b7_@@@Z @ 0x18047B714
 * Callers:
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x18047B4A4 (--$box_value@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA-AUIInspectable.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015B7D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180235984 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIPropertyValueStatics@Foundation@Windows@winrt@@@winrt@@YA?AUIPropertyValueStatics@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18047C090 (--$get_activation_factory@UIPropertyValueStatics@Foundation@Windows@winrt@@@winrt@@YA-AUIPropert.c)
 *     ??R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z @ 0x18047E9DC (--R_lambda_3146bb45523abf006cbc7b7c6db096b7_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_3146bb45523abf006cbc7b7c6db096b7_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF

  v7 = a2;
  v8[0] = L"Windows.Foundation.PropertyValue";
  v8[1] = 32LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  winrt::get_activation_factory<winrt::Windows::Foundation::IPropertyValueStatics>(&v6, v9);
  if ( v6 && (v10 = 0LL, (**v6)(v6, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10), (v7 = v10) != 0) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v7);
    v8[2] = &qword_18075F6F8;
    _InterlockedIncrement64(&qword_18075F6F8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>,
            (signed __int64)v6,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18075F700);
    }
    _lambda_3146bb45523abf006cbc7b7c6db096b7_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_18075F6F8);
  }
  else
  {
    _lambda_3146bb45523abf006cbc7b7c6db096b7_::operator()(a3, a2, &v6);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return a2;
}
