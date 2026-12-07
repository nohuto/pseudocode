/*
 * XREFs of ?MakeAnalyticsObject@Personalization@SystemSettings@@YA?AUJsonObject@Json@Data@Windows@winrt@@XZ
 * Callers:
 *     ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=2
struct IUnknown *__fastcall SystemSettings::Personalization::MakeAnalyticsObject(struct IUnknown *a1)
{
  __int64 *StringValue; // rbx
  __int64 *v3; // rbx
  __int64 v5[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6[5]; // [rsp+48h] [rbp-28h] BYREF
  char v7; // [rsp+88h] [rbp+18h] BYREF

  winrt::Windows::Data::Json::JsonObject::JsonObject(a1);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"lock.microsoft.com");
  StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                             (const struct winrt::param::hstring *)&v7,
                             v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"host");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)a1,
    v6,
    StringValue);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"1.0");
  v3 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                    (const struct winrt::param::hstring *)&v7,
                    v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"version");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)a1,
    v5,
    v3);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
  return a1;
}
