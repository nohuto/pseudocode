/*
 * XREFs of ?MakeAnalyticsObject@Personalization@SystemSettings@@YA?AUJsonObject@Json@Data@Windows@winrt@@XZ @ 0x1801663BC
 * Callers:
 *     ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x18016D2F4 (-ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$ActivateInstance@UJsonObject@Json@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUJsonObject@Json@Data@23@XZ @ 0x18014A828 (--$ActivateInstance@UJsonObject@Json@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@.c)
 *     ??$call@P6A?AUJsonObject@Json@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UJsonObject@Json@Data@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUJsonObject@Json@Data@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x18014DEB0 (--$call@P6A-AUJsonObject@Json@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@-$fact.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18015AC2C (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18016A9DC (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 */

// Hidden C++ exception states: #wind=3
struct IUnknown *__fastcall SystemSettings::Personalization::MakeAnalyticsObject(struct IUnknown *a1)
{
  const struct winrt::param::hstring *StringValue; // rbx
  const struct winrt::param::hstring *v3; // rbx
  _BYTE v5[32]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+48h] [rbp-28h] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v7)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+88h] [rbp+18h] BYREF

  v7 = (const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64))&qword_1803A1CC8;
  _InterlockedIncrement64(&qword_1803A1CC8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Data::Json::JsonObject>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Foundation::IActivationFactory>,
      a1);
    _InterlockedDecrement64(&qword_1803A1CC8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1CC8);
    v7 = _lambda_63b666b759e740627ed77e2c1fafff5a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonObject,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Data::Json::JsonObject (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v7);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"lock.microsoft.com");
  StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                  (const struct winrt::param::hstring *)&v7,
                  (__int64)v5);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"host");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    a1,
    v6,
    StringValue);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v7);
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"1.0");
  v3 = winrt::Windows::Data::Json::JsonValue::CreateStringValue((const struct winrt::param::hstring *)&v7, (__int64)v6);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"version");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(a1, v5, v3);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v7);
  return a1;
}
