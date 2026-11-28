/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty @ 0x1803440AC
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x180343744 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180320BD8 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803268A8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032690C (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803272B4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 v5[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v7; // [rsp+90h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"hero.alt");
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
         v5) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"hero.alt");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v7,
      v5);
    winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"text");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v7,
           v6) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"text");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
        &v7,
        a1,
        v6);
    }
    else
    {
      *a1 = 0LL;
      *a1 = 0LL;
    }
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v7);
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
