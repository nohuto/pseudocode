/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180343694
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x180342DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180342EB4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E54 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1802030A4 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ @ 0x18020B63C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020B844 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1803201BC (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180325CA8 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBGH@Z @ 0x180325DD4 (-GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@.c)
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325E30 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Js.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x1803261EC (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Data@.c)
 *     ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@Uhstring@winrt@@@Z @ 0x180329BDC (-ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA-AW4SoftLandingOptions@SoftLanding@2.c)
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z @ 0x180329D3C (-ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA-AW4SoftLandingTemplateType@SoftLandi.c)
 *     ?ValidatePropertyExists@WindowsTip@UI@Internal@Windows@@YAXAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032A118 (-ValidatePropertyExists@WindowsTip@UI@Internal@Windows@@YAXAEBUJsonObject@Json@Data@4winrt@@PEBG.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps(
        __int64 a1,
        __int64 **a2)
{
  int OptionalNumericProperty; // eax
  winrt::hstring *v5; // rax
  int v6; // eax
  const unsigned __int16 *v7; // r8
  char OptionalBoolProperty; // si
  winrt::hstring *v9; // rax
  int v10; // eax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  char v13; // al
  const unsigned __int16 *v14; // r8
  __int64 *StringProperty; // rax
  void *v16; // rdx
  __int64 *v17; // rax
  void *v18; // rdx
  __int64 *v19; // rax
  void *v20; // rdx
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // r8
  void *v24; // [rsp+20h] [rbp-C8h] BYREF
  int v25; // [rsp+28h] [rbp-C0h]
  int v26; // [rsp+30h] [rbp-B8h]
  __int128 v27; // [rsp+38h] [rbp-B0h]
  _QWORD v28[4]; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v30[24]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v31[24]; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v32[56]; // [rsp+B0h] [rbp-38h] BYREF
  void *v33; // [rsp+100h] [rbp+18h] BYREF
  void *v34; // [rsp+108h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v25 = 1;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl) )
    {
      if ( (int)Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                  a2,
                  (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                  (const unsigned __int16 *)3) <= 3 )
        OptionalNumericProperty = 3;
      else
        OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                                    a2,
                                    (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                                    (const unsigned __int16 *)3);
    }
    else
    {
      OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                                  a2,
                                  (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                                  0LL);
    }
    *(_DWORD *)(a1 + 4) = OptionalNumericProperty;
    Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v34, a2, L"templateName");
    v5 = winrt::hstring::hstring((winrt::hstring *)&v24, (winrt::impl **)&v34);
    v6 = Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(v5);
    *(_DWORD *)(a1 + 8) = v6;
    if ( v6 == 3 )
    {
      v26 = 0;
      v27 = 0LL;
      winrt::param::hstring::hstring((winrt::param::hstring *)v28, L"Rating template has been deprecated");
      winrt::hresult_error::hresult_error(
        (__int64)pExceptionObject,
        (unsigned int)winrt::impl::error_invalid_argument,
        v28);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v33, (__int64)a2, L"alignment");
    OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                             a2,
                             (const struct winrt::Windows::Data::Json::JsonObject *)L"useRawTreeWalker",
                             v7);
    v9 = winrt::hstring::hstring((winrt::hstring *)&v24, (winrt::impl **)&v33);
    v10 = Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(v9);
    if ( OptionalBoolProperty )
      v10 |= 0x200u;
    *(_DWORD *)(a1 + 12) = v10;
    *(_BYTE *)(a1 + 16) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                            a2,
                            (const struct winrt::Windows::Data::Json::JsonObject *)L"isUserInteractionRequiredForDismissal",
                            v11);
    v13 = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
            a2,
            (const struct winrt::Windows::Data::Json::JsonObject *)L"isGuidedTour",
            v12);
    *(_BYTE *)a1 = v13;
    if ( v13 )
    {
      if ( *(_DWORD *)(a1 + 8) != 2 && *(_DWORD *)(a1 + 8) != 4 )
      {
        v26 = 0;
        v27 = 0LL;
        winrt::param::hstring::hstring(
          (winrt::param::hstring *)v28,
          L"For guided tours, the template must be one with buttons");
        winrt::hresult_error::hresult_error((__int64)v30, (unsigned int)winrt::impl::error_invalid_argument, v28);
        throw (winrt::hresult_invalid_argument *)v30;
      }
      StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v24, a2, L"finalButton_content");
      if ( (__int64 *)(a1 + 64) != StringProperty )
      {
        v16 = (void *)*StringProperty;
        *StringProperty = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 64), v16);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
      if ( !*(_QWORD *)(a1 + 64) )
      {
        v26 = 0;
        v27 = 0LL;
        winrt::param::hstring::hstring(
          (winrt::param::hstring *)v28,
          L"finalButtonText is required for guided tours and cannot be empty");
        winrt::hresult_error::hresult_error((__int64)v31, (unsigned int)winrt::impl::error_invalid_argument, v28);
        throw (winrt::hresult_invalid_argument *)v31;
      }
    }
    if ( ((*(_DWORD *)(a1 + 8) - 2) & 0xFFFFFFFD) != 0 )
    {
      Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
        (Windows::Internal::UI::WindowsTip *)a2,
        (const struct winrt::Windows::Data::Json::JsonObject *)L"onClick",
        v14);
      winrt::hstring::operator=((void **)(a1 + 40), L"onClick");
    }
    else
    {
      v17 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v24, a2, L"button1_content");
      if ( (__int64 *)(a1 + 48) != v17 )
      {
        v18 = (void *)*v17;
        *v17 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 48), v18);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
      v19 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v24, a2, L"button2_content");
      if ( (__int64 *)(a1 + 56) != v19 )
      {
        v20 = (void *)*v19;
        *v19 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 56), v20);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
      if ( !*(_BYTE *)a1 )
      {
        Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
          (Windows::Internal::UI::WindowsTip *)a2,
          (const struct winrt::Windows::Data::Json::JsonObject *)L"onButton1Click",
          v21);
        Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
          (Windows::Internal::UI::WindowsTip *)a2,
          (const struct winrt::Windows::Data::Json::JsonObject *)L"onButton2Click",
          v22);
        winrt::hstring::operator=((void **)(a1 + 24), L"onButton1Click");
        winrt::hstring::operator=((void **)(a1 + 32), L"onButton2Click");
      }
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    v26 = 0;
    v27 = 0LL;
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v28,
      L"Failed to parse creative properties due to malformed JSON structure");
    winrt::hresult_error::hresult_error((__int64)v32, (unsigned int)winrt::impl::error_invalid_argument, v28);
    throw (winrt::hresult_invalid_argument *)v32;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
  return a1;
}
