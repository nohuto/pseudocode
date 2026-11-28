/*
 * XREFs of ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x18033161C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F6260 (--1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F660C (--1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E54 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x18031FBBC (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z @ 0x1803245B8 (-GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325AD8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBGH@Z @ 0x180325DD4 (-GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803264E4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032A2B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ??$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@2345@@std@@YA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@0@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@3456@@Z @ 0x180342224 (--$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuide.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x180342DE0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180342EB4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours(
        __int64 a1,
        Windows::Internal::UI::WindowsTip *a2)
{
  struct winrt::Windows::Data::Json::JsonObject *v4; // r9
  int v5; // eax
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-158h] BYREF
  __int128 v8; // [rsp+28h] [rbp-150h]
  unsigned __int16 v9[8]; // [rsp+40h] [rbp-138h] BYREF
  __int64 v10; // [rsp+50h] [rbp-128h]
  char HasKey; // [rsp+58h] [rbp-120h]
  _QWORD v12[4]; // [rsp+68h] [rbp-110h] BYREF
  const winrt::hresult_error *v13; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v14[4]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v16[24]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v17[24]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v18[24]; // [rsp+F8h] [rbp-80h] BYREF
  void *v19[13]; // [rsp+110h] [rbp-68h] BYREF
  __int64 *v20; // [rsp+190h] [rbp+18h] BYREF
  struct IUnknown v21; // [rsp+198h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  HasKey = 0;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v21);
  try
  {
    Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
      a2,
      (void **)v9,
      (struct Windows::Internal::UI::WindowsTip::CreativeMetadata *)&v21,
      v4);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v7, L"properties");
    if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
            &v21,
            &v7) )
    {
      LODWORD(v7) = 0;
      v8 = 0LL;
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"Creative is missing properties object");
      winrt::hresult_error::hresult_error(
        (__int64)pExceptionObject,
        (unsigned int)winrt::impl::error_invalid_argument,
        v14);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"properties");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      (__int64 **)&v21,
      &v20,
      v14);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&v7, L"ShowAC");
      HasKey = winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                 (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v20,
                 &v7);
    }
    v5 = Windows::Internal::UI::WindowsTip::GetOptionalNumericProperty(
           &v20,
           (const struct winrt::Windows::Data::Json::JsonObject *)L"contractVersion",
           (const unsigned __int16 *)1)
       - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        LODWORD(v7) = 0;
        v8 = 0LL;
        winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"Unknown contract version");
        winrt::hresult_error::hresult_error((__int64)v16, (unsigned int)winrt::impl::error_invalid_argument, v12);
        throw (winrt::hresult_invalid_argument *)v16;
      }
      Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours(v19, &v20);
      std::make_pair<Windows::Internal::UI::WindowsTip::CreativeMetadata &,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours &>(
        a1,
        (winrt::impl **)v9,
        (const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)v19);
      Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(v19);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v20);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v21);
      Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((void **)v9);
      result = a1;
    }
    else
    {
      Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration(v19, &v20);
      std::make_pair<Windows::Internal::UI::WindowsTip::CreativeMetadata &,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours &>(
        a1,
        (winrt::impl **)v9,
        (const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)v19);
      Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(v19);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v20);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v21);
      Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata((void **)v9);
      result = a1;
    }
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( const winrt::hresult_error *v13 )
  {
    LODWORD(v7) = 0;
    v8 = 0LL;
    v12[0] = *(_QWORD *)winrt::hresult_error::message(v13, &v20);
    winrt::hresult_error::hresult_error((__int64)v17, (unsigned int)winrt::impl::error_invalid_argument, v12);
    throw (winrt::hresult_invalid_argument *)v17;
  }
  catch ( ... )
  {
    LODWORD(v7) = 0;
    v8 = 0LL;
    winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"Failed to parse creative JSON");
    winrt::hresult_error::hresult_error((__int64)v18, (unsigned int)winrt::impl::error_invalid_argument, v12);
    throw (winrt::hresult_invalid_argument *)v18;
  }
  return result;
}
