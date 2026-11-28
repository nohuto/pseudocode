/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x180342694
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x180342DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1802030A4 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020B844 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325850 (-GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Da.c)
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325C0C (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@J.c)
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180325CA8 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325D70 (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject.c)
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180325E30 (-GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Js.c)
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x1803261EC (-GetStringProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject@Json@Data@.c)
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z @ 0x180329C68 (-ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@U56@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep(
        __int64 a1,
        int a2,
        __int64 **a3)
{
  void **v6; // rsi
  __int64 *StringProperty; // rax
  void *v8; // rdx
  winrt::hstring *v9; // rax
  winrt::hstring *v10; // rax
  void *v11; // rdx
  __int64 *v12; // rax
  void *v13; // rdx
  __int64 *v14; // rax
  void *v15; // rdx
  void **OptionalStringProperty; // rax
  void *v17; // rdx
  void **v18; // rax
  void *v19; // rdx
  void **v20; // rax
  void *v21; // rdx
  void **v22; // rax
  void *v23; // rdx
  void **v24; // rax
  void *v25; // rdx
  const unsigned __int16 *v26; // r8
  void **v27; // rax
  void *v28; // rdx
  void **v29; // rax
  void *v30; // rdx
  void **ImagePathProperty; // rax
  void **v32; // rax
  void *v33; // rdx
  void *v34; // rdx
  const unsigned __int16 *v35; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  void *v37; // rdx
  _BYTE v39[8]; // [rsp+28h] [rbp-18h] BYREF
  void *v40[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v41; // [rsp+98h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v6 = (void **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v41, a3, L"visualObject");
  if ( (__int64 *)a1 != StringProperty )
  {
    v8 = (void *)*StringProperty;
    *StringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)a1, v8);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
  Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(&v41, (__int64)a3, L"visualFallbackObject");
  v9 = winrt::hstring::hstring((winrt::hstring *)v39, (winrt::impl **)&v41);
  v10 = Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName((winrt::hstring *)v40, v9);
  if ( (winrt::hstring *)(a1 + 24) != v10 )
  {
    v11 = *(void **)v10;
    *(_QWORD *)v10 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 24), v11);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v12 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v40, a3, L"text1");
  if ( (__int64 *)(a1 + 8) != v12 )
  {
    v13 = (void *)*v12;
    *v12 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 8), v13);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v14 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v40, a3, L"text2");
  if ( (__int64 *)(a1 + 16) != v14 )
  {
    v15 = (void *)*v14;
    *v14 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 16), v15);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  OptionalStringProperty = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                      v40,
                                      (__int64)a3,
                                      L"text1Fallback");
  if ( (void **)(a1 + 32) != OptionalStringProperty )
  {
    v17 = *OptionalStringProperty;
    *OptionalStringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 32), v17);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v18 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"text2Fallback");
  if ( (void **)(a1 + 40) != v18 )
  {
    v19 = *v18;
    *v18 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 40), v19);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v20 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"anchorText");
  if ( (void **)(a1 + 48) != v20 )
  {
    v21 = *v20;
    *v20 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 48), v21);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v22 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"text3");
  if ( (void **)(a1 + 56) != v22 )
  {
    v23 = *v22;
    *v22 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 56), v23);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v24 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"backgroundColor");
  if ( (void **)(a1 + 88) != v24 )
  {
    v25 = *v24;
    *v24 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 88), v25);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                          a3,
                          (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                          v26);
  v27 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"imageMargin");
  if ( (void **)(a1 + 72) != v27 )
  {
    v28 = *v27;
    *v27 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 72), v28);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  if ( a2 == 1 || a2 == 4 )
  {
    v32 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"hero.alt");
    if ( v6 != v32 )
    {
      v33 = *v32;
      *v32 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 96), v33);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    ImagePathProperty = (void **)Windows::Internal::UI::WindowsTip::GetImagePathProperty(
                                   (__int64)v40,
                                   (__int64)a3,
                                   L"hero");
  }
  else
  {
    v29 = (void **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(v40, (__int64)a3, L"tile.alt");
    if ( v6 != v29 )
    {
      v30 = *v29;
      *v29 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 96), v30);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    ImagePathProperty = (void **)Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(v40, (__int64)a3);
  }
  if ( (void **)(a1 + 64) != ImagePathProperty )
  {
    v34 = *ImagePathProperty;
    *ImagePathProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 64), v34);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  if ( a2 == 3 )
  {
    NumericPropertyAsString = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                                (winrt::hstring *)v40,
                                a3,
                                v35);
    if ( (winrt::hstring *)(a1 + 104) != NumericPropertyAsString )
    {
      v37 = *(void **)NumericPropertyAsString;
      *(_QWORD *)NumericPropertyAsString = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((void **)(a1 + 104), v37);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
  return a1;
}
