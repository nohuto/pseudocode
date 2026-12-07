/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep(
        __int64 a1,
        int a2,
        __int64 **a3)
{
  __int64 *v6; // rsi
  __int64 *StringProperty; // rax
  volatile signed __int32 *v8; // rdx
  winrt::hstring *v9; // rax
  winrt::hstring *v10; // rax
  volatile signed __int32 *v11; // rdx
  __int64 *v12; // rax
  volatile signed __int32 *v13; // rdx
  __int64 *v14; // rax
  volatile signed __int32 *v15; // rdx
  __int64 *OptionalStringProperty; // rax
  volatile signed __int32 *v17; // rdx
  __int64 *v18; // rax
  volatile signed __int32 *v19; // rdx
  __int64 *v20; // rax
  volatile signed __int32 *v21; // rdx
  __int64 *v22; // rax
  volatile signed __int32 *v23; // rdx
  __int64 *v24; // rax
  volatile signed __int32 *v25; // rdx
  const unsigned __int16 *v26; // r8
  __int64 *v27; // rax
  volatile signed __int32 *v28; // rdx
  __int64 *v29; // rax
  volatile signed __int32 *v30; // rdx
  __int64 *ImagePathProperty; // rax
  __int64 *v32; // rax
  volatile signed __int32 *v33; // rdx
  volatile signed __int32 *v34; // rdx
  const unsigned __int16 *v35; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  volatile signed __int32 *v37; // rdx
  _BYTE v39[8]; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v40[2]; // [rsp+30h] [rbp-10h] BYREF
  winrt::impl *v41; // [rsp+98h] [rbp+58h] BYREF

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
  v6 = (__int64 *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v41, a3, L"visualObject");
  if ( (__int64 *)a1 != StringProperty )
  {
    v8 = (volatile signed __int32 *)*StringProperty;
    *StringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a1, v8);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
  Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v41, a3, L"visualFallbackObject");
  v9 = winrt::hstring::hstring((winrt::hstring *)v39, &v41);
  v10 = Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName((winrt::hstring *)v40, v9);
  if ( (winrt::hstring *)(a1 + 24) != v10 )
  {
    v11 = *(volatile signed __int32 **)v10;
    *(_QWORD *)v10 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 24), v11);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v12 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v40, a3, L"text1");
  if ( (__int64 *)(a1 + 8) != v12 )
  {
    v13 = (volatile signed __int32 *)*v12;
    *v12 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 8), v13);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v14 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)v40, a3, L"text2");
  if ( (__int64 *)(a1 + 16) != v14 )
  {
    v15 = (volatile signed __int32 *)*v14;
    *v14 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 16), v15);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             (__int64 *)v40,
                             a3,
                             L"text1Fallback");
  if ( (__int64 *)(a1 + 32) != OptionalStringProperty )
  {
    v17 = (volatile signed __int32 *)*OptionalStringProperty;
    *OptionalStringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 32), v17);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v18 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"text2Fallback");
  if ( (__int64 *)(a1 + 40) != v18 )
  {
    v19 = (volatile signed __int32 *)*v18;
    *v18 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 40), v19);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v20 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"anchorText");
  if ( (__int64 *)(a1 + 48) != v20 )
  {
    v21 = (volatile signed __int32 *)*v20;
    *v20 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 48), v21);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v22 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"text3");
  if ( (__int64 *)(a1 + 56) != v22 )
  {
    v23 = (volatile signed __int32 *)*v22;
    *v22 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 56), v23);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  v24 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"backgroundColor");
  if ( (__int64 *)(a1 + 88) != v24 )
  {
    v25 = (volatile signed __int32 *)*v24;
    *v24 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 88), v25);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  *(_BYTE *)(a1 + 80) = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                          (Windows::Internal::UI::WindowsTip *)a3,
                          (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
                          v26);
  v27 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"imageMargin");
  if ( (__int64 *)(a1 + 72) != v27 )
  {
    v28 = (volatile signed __int32 *)*v27;
    *v27 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 72), v28);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  if ( a2 == 1 || a2 == 4 )
  {
    v32 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"hero.alt");
    if ( v6 != v32 )
    {
      v33 = (volatile signed __int32 *)*v32;
      *v32 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 96), v33);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty((__int64 *)v40, a3, L"hero");
  }
  else
  {
    v29 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)v40, a3, L"tile.alt");
    if ( v6 != v29 )
    {
      v30 = (volatile signed __int32 *)*v29;
      *v29 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 96), v30);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty((__int64 *)v40, a3);
  }
  if ( (__int64 *)(a1 + 64) != ImagePathProperty )
  {
    v34 = (volatile signed __int32 *)*ImagePathProperty;
    *ImagePathProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 64), v34);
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
      v37 = *(volatile signed __int32 **)NumericPropertyAsString;
      *(_QWORD *)NumericPropertyAsString = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(a1 + 104), v37);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
  return a1;
}
