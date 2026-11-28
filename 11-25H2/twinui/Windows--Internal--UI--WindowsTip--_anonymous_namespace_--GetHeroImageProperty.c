/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty @ 0x18034346C
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x180342A24 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325AD8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325B3C (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803264E4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 *v4; // r8
  __int64 v6[4]; // [rsp+28h] [rbp-11h] BYREF
  _QWORD v7[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v8[5]; // [rsp+68h] [rbp+2Fh] BYREF
  __int64 *v9; // [rsp+B0h] [rbp+77h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"hero");
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
         v6) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"hero");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v9,
      v6);
    winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"image");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v9,
           v7) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"image");
      v4 = v8;
    }
    else
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"imagePath");
      if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v9,
              v8) )
      {
        *a1 = 0LL;
        *a1 = 0LL;
        goto LABEL_9;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"imagePath");
      v4 = v7;
    }
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
      &v9,
      a1,
      v4);
LABEL_9:
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
    return a1;
  }
  *a1 = 0LL;
  *a1 = 0LL;
  return a1;
}
