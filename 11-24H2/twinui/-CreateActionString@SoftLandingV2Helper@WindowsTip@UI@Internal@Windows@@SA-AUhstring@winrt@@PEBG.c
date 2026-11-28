/*
 * XREFs of ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z @ 0x180322428
 * Callers:
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@@Z @ 0x1803330B0 (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x180333768 (-SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z @ 0x180336158 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x1803367D8 (-UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@D.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180320B60 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180320BD8 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x180323DA0 (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18032ABCC (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18032ADE0 (-ToString@-$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@wi.c)
 */

// Hidden C++ exception states: #wind=2
IUnknown_vtbl *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(
        IUnknown_vtbl *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 StringValue; // rbx
  __int64 v7; // rbx
  _BYTE v9[32]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+48h] [rbp-28h] BYREF
  struct IUnknown v11; // [rsp+90h] [rbp+20h] BYREF
  char v12; // [rsp+A8h] [rbp+38h] BYREF

  v11.__vftable = a1;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v11);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, a2);
  StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"cId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v11,
    v10,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, a3);
  v7 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"path");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    &v11,
    v9,
    v7);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v12);
  winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(&v11, a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
  return a1;
}
