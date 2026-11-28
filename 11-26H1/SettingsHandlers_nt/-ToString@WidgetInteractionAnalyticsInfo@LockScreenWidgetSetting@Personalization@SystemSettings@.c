/*
 * XREFs of ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x18016D2F4
 * Callers:
 *     ?ToString@?$produce@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIStringable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18016D2A0 (-ToString@-$produce@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@Syst.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180156D7C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18015AC2C (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?MakeAnalyticsObject@Personalization@SystemSettings@@YA?AUJsonObject@Json@Data@Windows@winrt@@XZ @ 0x1801663BC (-MakeAnalyticsObject@Personalization@SystemSettings@@YA-AUJsonObject@Json@Data@Windows@winrt@@XZ.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18016A9DC (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18016D0B0 (-Stringify@-$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@wi.c)
 */

// Hidden C++ exception states: #wind=3
IUnknown_vtbl *__fastcall SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::ToString(
        __int64 a1,
        IUnknown_vtbl *a2)
{
  __int64 *StringValue; // rbx
  __int64 *v5; // rbx
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 v9[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+90h] [rbp+20h] BYREF
  struct IUnknown v12; // [rsp+98h] [rbp+28h] BYREF
  char v13; // [rsp+A0h] [rbp+30h] BYREF

  v12.__vftable = a2;
  SystemSettings::Personalization::MakeAnalyticsObject(&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"interaction");
  StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                             (const struct winrt::param::hstring *)&v11,
                             (__int64)v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"eventKind");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v12,
    v10,
    StringValue);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
  v10[0] = *(_QWORD *)(a1 + 32);
  v5 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                    (const struct winrt::param::hstring *)&v11,
                    (__int64)v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"interactionKind");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v12,
    v9,
    v5);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
  v6 = **(__int64 ***)(a1 + 40);
  v11 = v6;
  while ( !*((_BYTE *)v6 + 25) )
  {
    v10[0] = v6[5];
    v7 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                      (const struct winrt::param::hstring *)&v13,
                      (__int64)v10);
    v9[0] = v6[4];
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v12,
      v9,
      v7);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v13);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v11);
    v6 = v11;
  }
  winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(&v12, a2);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
  return a2;
}
