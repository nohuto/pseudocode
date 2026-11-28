/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject @ 0x180343A38
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x180342A24 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180342EB4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325AD8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325B3C (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803264E4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateTextLength @ 0x180343EB0 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateTextLength.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject(__int64 **a1)
{
  char result; // al
  __int64 *v3; // [rsp+20h] [rbp-68h] BYREF
  void *v4; // [rsp+28h] [rbp-60h] BYREF
  void *v5; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6[4]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v7[6]; // [rsp+58h] [rbp-30h] BYREF
  __int64 *v8; // [rsp+98h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+A0h] [rbp+18h] BYREF
  void *v10; // [rsp+A8h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"text1");
  try
  {
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
           v6)
      && (winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"text2"),
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
            v6))
      && (winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"visualObject"),
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
            v6)) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"text1");
      winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        a1,
        &v8,
        v6);
      winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"text");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
             v7) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"text");
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
          &v8,
          &v10,
          v7);
        if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateTextLength(&v10, 1024LL) )
        {
          winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"text2");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
            a1,
            &v9,
            v6);
          winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"text");
          if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                 (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v9,
                 v7) )
          {
            winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"text");
            winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
              &v9,
              &v4,
              v7);
            if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateTextLength(
                                    &v4,
                                    1024LL) )
            {
              winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"visualObject");
              winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
                a1,
                &v3,
                v6);
              winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"text");
              if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                     (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v3,
                     v7) )
              {
                winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"text");
                winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                  &v3,
                  &v5,
                  v7);
                if ( (unsigned __int8)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateTextLength(
                                        &v5,
                                        4096LL) )
                {
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v5);
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v3);
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
                  result = 1;
                }
                else
                {
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v5);
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v3);
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
                  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
                  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
                  result = 0;
                }
              }
              else
              {
                winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v3);
                winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
                winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
                winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
                winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
                result = 0;
              }
            }
            else
            {
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
              winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
              winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
              result = 0;
            }
          }
          else
          {
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v9);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
            result = 0;
          }
        }
        else
        {
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
          result = 0;
        }
      }
      else
      {
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
        result = 0;
      }
    }
    else
    {
      result = 0;
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
