/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x180342A24
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180342EB4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E54 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020B844 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325C0C (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@J.c)
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180325CA8 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325E30 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Js.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803264E4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty @ 0x18034338C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetHeroAltProperty.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty @ 0x18034346C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetHeroImageProperty.c)
 *     ?GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x18034358C (-GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@D.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180343A38 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateGuidedTourStepObject.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  void **v5; // r14
  void **v6; // rsi
  void **StringPropertySafe; // rax
  void *v8; // rdx
  void **v9; // rax
  void *v10; // rdx
  void **v11; // rax
  void *v12; // rdx
  void **HeroImageProperty; // rax
  void *v14; // rdx
  void **HeroAltProperty; // rax
  void *v16; // rdx
  void **OptionalStringProperty; // rax
  void *v18; // rdx
  void **v19; // rax
  void *v20; // rdx
  void **v21; // rax
  void *v22; // rdx
  const unsigned __int16 *v23; // r8
  void **v24; // rax
  void *v25; // rdx
  const unsigned __int16 *v26; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  void *v28; // rdx
  _QWORD v30[4]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v32[24]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v33[32]; // [rsp+90h] [rbp-48h] BYREF
  void *v34; // [rsp+F8h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *(_QWORD *)a1 = 0LL;
  v5 = (void **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  v6 = (void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( !(unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(a3) )
  {
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v30,
      L"Step object is missing required fields (text1, text2, visualObject)");
    winrt::hresult_error::hresult_error(
      (__int64)pExceptionObject,
      (unsigned int)winrt::impl::error_invalid_argument,
      v30);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  try
  {
    StringPropertySafe = (void **)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v34, a3, L"visualObject");
    if ( (void **)a1 != StringPropertySafe )
    {
      v8 = *StringPropertySafe;
      *StringPropertySafe = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)a1, v8);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    v9 = (void **)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v34, a3, L"text1");
    if ( v5 != v9 )
    {
      v10 = *v9;
      *v9 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 8), v10);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    v11 = (void **)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v34, a3, L"text2");
    if ( v6 != v11 )
    {
      v12 = *v11;
      *v11 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 16), v12);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    if ( !*(_QWORD *)a1 || !*v5 || !*v6 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"Step object has empty required fields");
      winrt::hresult_error::hresult_error((__int64)v32, (unsigned int)winrt::impl::error_invalid_argument, v30);
      throw (winrt::hresult_invalid_argument *)v32;
    }
    HeroImageProperty = (void **)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty(
                                   &v34,
                                   a3);
    if ( (void **)(a1 + 64) != HeroImageProperty )
    {
      v14 = *HeroImageProperty;
      *HeroImageProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 64), v14);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    HeroAltProperty = (void **)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty(&v34, a3);
    if ( (void **)(a1 + 96) != HeroAltProperty )
    {
      v16 = *HeroAltProperty;
      *HeroAltProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 96), v16);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    OptionalStringProperty = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                        &v34,
                                        (__int64)a3,
                                        L"anchorText");
    if ( (void **)(a1 + 48) != OptionalStringProperty )
    {
      v18 = *OptionalStringProperty;
      *OptionalStringProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 48), v18);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    v19 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v34, (__int64)a3, L"text3");
    if ( (void **)(a1 + 56) != v19 )
    {
      v20 = *v19;
      *v19 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 56), v20);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    v21 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v34, (__int64)a3, L"backgroundColor");
    if ( (void **)(a1 + 88) != v21 )
    {
      v22 = *v21;
      *v21 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 88), v22);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                            a3,
                            (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                            v23);
    v24 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v34, (__int64)a3, L"imageMargin");
    if ( (void **)(a1 + 72) != v24 )
    {
      v25 = *v24;
      *v24 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 72), v25);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"rating");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3,
           v30) )
    {
      NumericPropertyAsString = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                                  (winrt::hstring *)&v34,
                                  a3,
                                  v26);
      if ( (winrt::hstring *)(a1 + 104) != NumericPropertyAsString )
      {
        v28 = *(void **)NumericPropertyAsString;
        *(_QWORD *)NumericPropertyAsString = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 104), v28);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v30,
      L"Failed to parse step object due to malformed JSON structure");
    winrt::hresult_error::hresult_error((__int64)v33, (unsigned int)winrt::impl::error_invalid_argument, v30);
    throw (winrt::hresult_invalid_argument *)v33;
  }
  return a1;
}
