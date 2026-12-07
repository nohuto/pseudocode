/*
 * XREFs of ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z
 * Callees:
 *     ??0CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z
 *     ??0CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ??1CreativeVisualData@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling@@@details@wil@@QEAA_NXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBGH@Z
 *     ?GetOptionalStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@Uhstring@winrt@@@Z
 *     ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z
 *     ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z
 *     ?ValidatePropertyExists@WindowsTip@UI@Internal@Windows@@YAXAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 */

// Hidden C++ exception states: #wind=8
Windows::Internal::UI::WindowsTip::CreativeMetadata *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData(
        Windows::Internal::UI::WindowsTip::CreativeMetadata *this,
        Windows::Internal::UI::WindowsTip *a2)
{
  struct winrt::Windows::Data::Json::JsonObject *v4; // r9
  __int64 *StringProperty; // rax
  volatile signed __int32 *v6; // rdx
  winrt::hstring *v7; // rax
  winrt::hstring *v8; // rax
  volatile signed __int32 *v9; // rdx
  __int64 *v10; // rax
  volatile signed __int32 *v11; // rdx
  __int64 *v12; // rax
  volatile signed __int32 *v13; // rdx
  __int64 *OptionalStringProperty; // rax
  volatile signed __int32 *v15; // rdx
  __int64 *v16; // rax
  volatile signed __int32 *v17; // rdx
  __int64 *v18; // rax
  volatile signed __int32 *v19; // rdx
  __int64 *v20; // rax
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 **v22; // rax
  volatile signed __int32 *v23; // rdx
  __int64 v24; // r8
  winrt::hstring *v25; // rax
  const unsigned __int16 *v26; // r8
  char OptionalBoolProperty; // bl
  winrt::hstring *v28; // rax
  int v29; // eax
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  volatile signed __int32 **v32; // rax
  volatile signed __int32 *v33; // rdx
  __int64 *v34; // rax
  volatile signed __int32 *v35; // rdx
  __int64 *ImagePathProperty; // rax
  __int64 *v37; // rax
  volatile signed __int32 *v38; // rdx
  volatile signed __int32 *v39; // rdx
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // rbx
  volatile signed __int32 **v42; // rcx
  __int64 *v43; // rax
  volatile signed __int32 *v44; // rdx
  __int64 *v45; // rax
  volatile signed __int32 *v46; // rdx
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  winrt::hstring *NumericPropertyAsString; // rax
  volatile signed __int32 *v51; // rdx
  volatile signed __int32 *v53; // [rsp+20h] [rbp-E0h] BYREF
  winrt::impl *v54; // [rsp+28h] [rbp-D8h] BYREF
  winrt::impl *v55; // [rsp+30h] [rbp-D0h] BYREF
  winrt::impl *v56; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v57; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v58; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v59; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v60; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v61; // [rsp+80h] [rbp-80h] BYREF
  int OptionalNumericProperty; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+8Ch] [rbp-74h]
  int v64; // [rsp+90h] [rbp-70h]
  char v65; // [rsp+94h] [rbp-6Ch]
  char v66; // [rsp+95h] [rbp-6Bh]
  volatile signed __int32 *v67; // [rsp+98h] [rbp-68h] BYREF
  __int128 v68; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v69; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v70; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v71; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v72[8]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v73; // [rsp+F8h] [rbp-8h]
  char HasKey; // [rsp+100h] [rbp+0h]
  __int64 v75[4]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v76[7]; // [rsp+128h] [rbp+28h] BYREF
  __int64 *v77; // [rsp+180h] [rbp+80h] BYREF
  struct IUnknown v78; // [rsp+188h] [rbp+88h] BYREF

  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  HasKey = 0;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v78);
  Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
    a2,
    (volatile signed __int32 **)v72,
    (struct Windows::Internal::UI::WindowsTip::CreativeMetadata *)&v78,
    v4);
  winrt::param::hstring::hstring((winrt::param::hstring *)v75, L"properties");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    (__int64 **)&v78,
    &v77,
    v75);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v76, L"ShowAC");
    HasKey = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
               (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v77,
               v76);
  }
  StringProperty = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v56, &v77, L"visualObject");
  if ( &v57 != (__int128 *)StringProperty )
  {
    v6 = (volatile signed __int32 *)*StringProperty;
    *StringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v57, v6);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v56);
  Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v56, &v77, L"visualFallbackObject");
  v7 = winrt::hstring::hstring((winrt::hstring *)&v54, &v56);
  v8 = Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName((winrt::hstring *)&v55, v7);
  if ( (winrt::hstring *)((char *)&v57 + 8) != v8 )
  {
    v9 = *(volatile signed __int32 **)v8;
    *(_QWORD *)v8 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v57 + 1, v9);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v55);
  v10 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v54, &v77, L"text1");
  if ( &v58 != (__int128 *)v10 )
  {
    v11 = (volatile signed __int32 *)*v10;
    *v10 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v58, v11);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  v12 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v54, &v77, L"text2");
  if ( (__int64 *)((char *)&v58 + 8) != v12 )
  {
    v13 = (volatile signed __int32 *)*v12;
    *v12 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v58 + 1, v13);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  OptionalStringProperty = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                             (__int64 *)&v54,
                             &v77,
                             L"text1Fallback");
  if ( &v59 != (__int128 *)OptionalStringProperty )
  {
    v15 = (volatile signed __int32 *)*OptionalStringProperty;
    *OptionalStringProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v59, v15);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  v16 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v54, &v77, L"text2Fallback");
  if ( (__int64 *)((char *)&v59 + 8) != v16 )
  {
    v17 = (volatile signed __int32 *)*v16;
    *v16 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v59 + 1, v17);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  v18 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v54, &v77, L"anchorText");
  if ( &v60 != (__int128 *)v18 )
  {
    v19 = (volatile signed __int32 *)*v18;
    *v18 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v60, v19);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  v20 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v54, &v77, L"text3");
  if ( (__int64 *)((char *)&v60 + 8) != v20 )
  {
    v21 = (volatile signed __int32 *)*v20;
    *v20 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v60 + 1, v21);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  v22 = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                      (__int64 *)&v54,
                                      &v77,
                                      L"backgroundColor");
  if ( &v61 != v22 )
  {
    v23 = *v22;
    *v22 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(&v61, v23);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingMissingAnchorHandling>::GetImpl'::`2'::impl) )
  {
    if ( (int)Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                &v77,
                (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                (const unsigned __int16 *)3) <= 3 )
    {
      OptionalNumericProperty = 3;
      goto LABEL_27;
    }
    v24 = 3LL;
  }
  else
  {
    v24 = 0LL;
  }
  OptionalNumericProperty = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
                              &v77,
                              (const struct winrt::Windows::Data::Json::JsonObject *)L"findAnchorRetry",
                              (const unsigned __int16 *)v24);
LABEL_27:
  Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v54, &v77, L"templateName");
  v25 = winrt::hstring::hstring((winrt::hstring *)&v55, &v54);
  v63 = Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(v25);
  Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v55, &v77, L"alignment");
  OptionalBoolProperty = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
                           (Windows::Internal::UI::WindowsTip *)&v77,
                           (const struct winrt::Windows::Data::Json::JsonObject *)L"useRawTreeWalker",
                           v26);
  v28 = winrt::hstring::hstring((winrt::hstring *)&v53, &v55);
  v29 = Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(v28);
  if ( OptionalBoolProperty )
  {
    v29 |= 0x200u;
  }
  v64 = v29;
  v65 = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
          (Windows::Internal::UI::WindowsTip *)&v77,
          (const struct winrt::Windows::Data::Json::JsonObject *)L"isUserInteractionRequiredForDismissal",
          v30);
  v66 = Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
          (Windows::Internal::UI::WindowsTip *)&v77,
          (const struct winrt::Windows::Data::Json::JsonObject *)L"isImageQualifiedForLightTheme",
          v31);
  v32 = (volatile signed __int32 **)Windows::Internal::UI::WindowsTip::GetOptionalStringProperty(
                                      (__int64 *)&v53,
                                      &v77,
                                      L"imageMargin");
  if ( &v67 != v32 )
  {
    v33 = *v32;
    *v32 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(&v67, v33);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
  if ( v63 == 1 || v63 == 4 )
  {
    v37 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v53, &v77, L"hero.alt");
    if ( &v68 != (__int128 *)v37 )
    {
      v38 = (volatile signed __int32 *)*v37;
      *v37 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v68, v38);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetImagePathProperty((__int64 *)&v53, &v77, L"hero");
  }
  else
  {
    v34 = Windows::Internal::UI::WindowsTip::GetOptionalStringProperty((__int64 *)&v53, &v77, L"tile.alt");
    if ( &v68 != (__int128 *)v34 )
    {
      v35 = (volatile signed __int32 *)*v34;
      *v34 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v68, v35);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    ImagePathProperty = Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty((__int64 *)&v53, &v77);
  }
  if ( (__int64 *)((char *)&v68 + 8) != ImagePathProperty )
  {
    v39 = (volatile signed __int32 *)*ImagePathProperty;
    *ImagePathProperty = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v68 + 1, v39);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
  if ( (unsigned int)(v63 - 2) <= 2 )
  {
    v43 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v53, &v77, L"button1_content");
    if ( &v69 != (__int128 *)v43 )
    {
      v44 = (volatile signed __int32 *)*v43;
      *v43 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v69, v44);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    v45 = Windows::Internal::UI::WindowsTip::GetStringProperty((__int64 *)&v53, &v77, L"button2_content");
    if ( (__int64 *)((char *)&v69 + 8) != v45 )
    {
      v46 = (volatile signed __int32 *)*v45;
      *v45 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v69 + 1, v46);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
      (Windows::Internal::UI::WindowsTip *)&v77,
      (const struct winrt::Windows::Data::Json::JsonObject *)L"onButton1Click",
      v47);
    v41 = L"onButton2Click";
    Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
      (Windows::Internal::UI::WindowsTip *)&v77,
      (const struct winrt::Windows::Data::Json::JsonObject *)L"onButton2Click",
      v48);
    winrt::hstring::operator=((volatile signed __int32 **)&v70, L"onButton1Click");
    v42 = (volatile signed __int32 **)&v70 + 1;
  }
  else
  {
    v41 = L"onClick";
    Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
      (Windows::Internal::UI::WindowsTip *)&v77,
      (const struct winrt::Windows::Data::Json::JsonObject *)L"onClick",
      v40);
    v42 = (volatile signed __int32 **)&v71;
  }
  winrt::hstring::operator=(v42, v41);
  if ( v63 == 3 )
  {
    NumericPropertyAsString = Windows::Internal::UI::WindowsTip::GetNumericPropertyAsString(
                                (winrt::hstring *)&v53,
                                &v77,
                                v49);
    if ( (winrt::hstring *)((char *)&v71 + 8) != NumericPropertyAsString )
    {
      v51 = *(volatile signed __int32 **)NumericPropertyAsString;
      *(_QWORD *)NumericPropertyAsString = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v71 + 1, v51);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
  }
  Windows::Internal::UI::WindowsTip::CreativeMetadata::CreativeMetadata(this, (winrt::impl **)v72);
  Windows::Internal::UI::WindowsTip::CreativeVisualData::CreativeVisualData(
    (Windows::Internal::UI::WindowsTip::CreativeMetadata *)((char *)this + 32),
    (winrt::impl **)&v57);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v55);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v56);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v77);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v78);
  Windows::Internal::UI::WindowsTip::CreativeVisualData::~CreativeVisualData((volatile signed __int32 **)&v57);
  Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((volatile signed __int32 **)v72);
  return this;
}
