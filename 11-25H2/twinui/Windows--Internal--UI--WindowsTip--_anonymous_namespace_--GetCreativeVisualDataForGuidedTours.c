/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180342EB4
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E54 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325AD8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803264E4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x18032D0AC (--1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x180342A24 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180343694 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180343A38 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateGuidedTourStepObject.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency @ 0x180343DEC (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateStepsImageConsistency.c)
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z @ 0x180344060 (-push_back@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$all.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours(
        __int64 a1,
        __int64 **a2)
{
  __int64 v4; // rdx
  __int64 CreativeStepVisualDataFromStepObject; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-148h] BYREF
  __int128 v18; // [rsp+28h] [rbp-140h]
  int v19; // [rsp+40h] [rbp-128h]
  __int64 *v20; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-118h] BYREF
  void *v22[14]; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+E0h] [rbp-88h] BYREF
  _BYTE v24[24]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v25[24]; // [rsp+110h] [rbp-58h] BYREF
  __int64 v26[8]; // [rsp+128h] [rbp-40h] BYREF
  __int64 *v27; // [rsp+180h] [rbp+18h] BYREF
  __int64 *v28; // [rsp+188h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps(a1, a2);
  v19 = 1;
  try
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step1");
    if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
            &v17)
      || (winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step2"),
          !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
             &v17)) )
    {
      LODWORD(v17) = 0;
      v18 = 0LL;
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"step1 and step2 are required for guided tours");
      winrt::hresult_error::hresult_error((__int64)v24, (unsigned int)winrt::impl::error_invalid_argument, v21);
      throw (winrt::hresult_invalid_argument *)v24;
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step1");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v20,
      &v17);
    CreativeStepVisualDataFromStepObject = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                                             (__int64)v22,
                                             v4,
                                             &v20);
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(
      a1 + 72,
      CreativeStepVisualDataFromStepObject);
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v22);
    winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"step2");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v28,
      v26);
    v7 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
           (__int64)v22,
           v6,
           &v28);
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v7);
    Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v22);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step3");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           &v17)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 2 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step3");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v27,
        &v17);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v27) )
      {
        v9 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
               (__int64)v22,
               v8,
               &v27);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v9);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v22);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step4");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           &v17)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 3 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step4");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v27,
        &v17);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v27) )
      {
        v11 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v22,
                v10,
                &v27);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v11);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v22);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step5");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           &v17)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 4 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step5");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v27,
        &v17);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v27) )
      {
        v13 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v22,
                v12,
                &v27);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v13);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v22);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step6");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
           &v17)
      && (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) >= 5 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)&v17, L"step6");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a2,
        &v27,
        &v17);
      if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(&v27) )
      {
        v15 = Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject(
                (__int64)v22,
                v14,
                &v27);
        std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(a1 + 72, v15);
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v22);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v27);
    }
    if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 80) - *(_QWORD *)(a1 + 72)) >> 4)) < 2 )
    {
      LODWORD(v17) = 0;
      v18 = 0LL;
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"Guided tour must have at least two steps");
      winrt::hresult_error::hresult_error(
        (__int64)pExceptionObject,
        (unsigned int)winrt::impl::error_invalid_argument,
        v21);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency(a1 + 72);
  }
  catch ( winrt::hresult_invalid_argument )
  {
    throw;
  }
  catch ( ... )
  {
    LODWORD(v17) = 0;
    v18 = 0LL;
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v21,
      L"Failed to parse guided tour steps due to malformed JSON structure");
    winrt::hresult_error::hresult_error((__int64)v25, (unsigned int)winrt::impl::error_invalid_argument, v21);
    throw (winrt::hresult_invalid_argument *)v25;
  }
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v28);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v20);
  return a1;
}
