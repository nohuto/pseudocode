/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180326620
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x18032567C (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z @ 0x180326B40 (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA-AUhstring@winrt@@AEBUJsonObject.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x1803433B4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataForSingleStep.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180320BD8 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803268A8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032690C (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  _BYTE v6[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+80h] [rbp+8h] BYREF

  v8 = a1;
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, a3);
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    a2,
    &v8,
    v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"image");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
    &v8,
    a1,
    v7);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
  return a1;
}
