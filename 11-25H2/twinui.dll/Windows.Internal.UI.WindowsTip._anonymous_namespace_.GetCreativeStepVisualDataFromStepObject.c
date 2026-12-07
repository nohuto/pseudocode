/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _CxxThrowException_0
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  volatile signed __int32 **v5; // r14
  volatile signed __int32 **v6; // rsi
  volatile signed __int32 **StringPropertySafe; // rax
  volatile signed __int32 *v8; // rdx
  volatile signed __int32 **v9; // rax
  volatile signed __int32 *v10; // rdx
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  volatile signed __int32 **HeroImageProperty; // rax
  volatile signed __int32 *v14; // rdx
  volatile signed __int32 **HeroAltProperty; // rax
  volatile signed __int32 *v16; // rdx
  __int64 *OptionalStringProperty; // rax
  volatile signed __int32 *v18; // rdx
  __int64 *v19; // rax
  volatile signed __int32 *v20; // rdx
  __int64 *v21; // rax
  volatile signed __int32 *v22; // rdx
  const unsigned __int16 *v23; // r8
  __int64 *v24; // rax
  volatile signed __int32 *v25; // rdx
  const unsigned __int16 *v26; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  volatile signed __int32 *v28; // rdx
  unsigned int v30; // [rsp+28h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+30h] [rbp-A8h]
  __int64 v32[4]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+60h] [rbp-78h] BYREF
  _BYTE v34[24]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v35[32]; // [rsp+90h] [rbp-48h] BYREF
  volatile signed __int32 *v36; // [rsp+F8h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *(_QWORD *)a1 = 0LL;
  v5 = (volatile signed __int32 **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  v6 = (volatile signed __int32 **)(a1 + 16);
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
  if ( !Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(a3) )
  {
    v30 = 0;
    v31 = 0LL;
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v32,
      L"Step object is missing required fields (text1, text2, visualObject)");
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument, v32, &v30);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  try
  {
    StringPropertySafe = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(
                                                       &v36,
                                                       a3,
                                                       L"visualObject");
    if ( (volatile signed __int32 **)a1 != StringPropertySafe )
    {
      v8 = *StringPropertySafe;
      *StringPropertySafe = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a1, v8);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    v9 = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v36, a3, L"text1");
    if ( v5 != v9 )
    {
      v10 = *v9;
      *v9 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 8), v10);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    v11 = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::GetStringPropertySafe(&v36, a3, L"text2");
    if ( v6 != v11 )
    {
      v12 = *v11;
      *v11 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 16), v12);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    if ( !*(_QWORD *)a1 || !*v5 || !*v6 )
    {
      v30 = 0;
      v31 = 0LL;
      winrt::param::hstring::hstring((winrt::param::hstring *)v32, L"Step object has empty required fields");
      winrt::hresult_error::hresult_error((__int64)v34, winrt::impl::error_invalid_argument, v32, &v30);
      throw (winrt::hresult_invalid_argument *)v34;
    }
    HeroImageProperty = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty(
                                                      &v36,
                                                      a3);
    if ( (volatile signed __int32 **)(a1 + 64) != HeroImageProperty )
    {
      v14 = *HeroImageProperty;
      *HeroImageProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 64), v14);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    HeroAltProperty = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty(
                                                    &v36,
                                                    a3);
    if ( (volatile signed __int32 **)(a1 + 96) != HeroAltProperty )
    {
      v16 = *HeroAltProperty;
      *HeroAltProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 96), v16);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                               (__int64 *)&v36,
                               a3,
                               L"anchorText");
    if ( (__int64 *)(a1 + 48) != OptionalStringProperty )
    {
      v18 = (volatile signed __int32 *)*OptionalStringProperty;
      *OptionalStringProperty = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 48), v18);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    v19 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v36, a3, L"text3");
    if ( (__int64 *)(a1 + 56) != v19 )
    {
      v20 = (volatile signed __int32 *)*v19;
      *v19 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 56), v20);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    v21 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v36, a3, L"backgroundColor");
    if ( (__int64 *)(a1 + 88) != v21 )
    {
      v22 = (volatile signed __int32 *)*v21;
      *v21 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 88), v22);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                            (Windows::Internal::UI::WindowsTip *)a3,
                            (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                            v23);
    v24 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v36, a3, L"imageMargin");
    if ( (__int64 *)(a1 + 72) != v24 )
    {
      v25 = (volatile signed __int32 *)*v24;
      *v24 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 72), v25);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    winrt::param::hstring::hstring((winrt::param::hstring *)v32, L"rating");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3,
           v32) )
    {
      NumericPropertyAsString = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                                  (winrt::hstring *)&v36,
                                  a3,
                                  v26);
      if ( (winrt::hstring *)(a1 + 104) != NumericPropertyAsString )
      {
        v28 = *(volatile signed __int32 **)NumericPropertyAsString;
        *(_QWORD *)NumericPropertyAsString = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 104), v28);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    v30 = 0;
    v31 = 0LL;
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v32,
      L"Failed to parse step object due to malformed JSON structure");
    winrt::hresult_error::hresult_error((__int64)v35, winrt::impl::error_invalid_argument, v32, &v30);
    throw (winrt::hresult_invalid_argument *)v35;
  }
  return a1;
}
