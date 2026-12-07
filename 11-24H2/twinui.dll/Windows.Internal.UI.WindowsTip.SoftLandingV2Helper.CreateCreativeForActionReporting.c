/*
 * XREFs of ?CreateCreativeForActionReporting@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIrisCreative@Iris@Services@WindowsUdk@winrt@@PEBG000@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
IUnknownVtbl *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateCreativeForActionReporting(
        IUnknownVtbl *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  __int64 *StringValue; // rbx
  __int64 *v10; // rbx
  __int64 *v11; // rbx
  __int64 *v12; // rbx
  IUnknownVtbl *lpVtbl; // rcx
  __int64 v15; // [rsp+28h] [rbp-31h] BYREF
  __int64 v16; // [rsp+30h] [rbp-29h] BYREF
  struct IUnknown v17; // [rsp+38h] [rbp-21h] BYREF
  struct IUnknown v18; // [rsp+40h] [rbp-19h] BYREF
  struct IUnknown v19; // [rsp+48h] [rbp-11h] BYREF
  __int64 v20[5]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v21[4]; // [rsp+78h] [rbp+1Fh] BYREF
  struct IUnknown v22; // [rsp+B8h] [rbp+5Fh] BYREF

  v22.lpVtbl = a1;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, a2);
  StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                             (const struct winrt::param::hstring *)&v15,
                             v21);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"_id");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v17,
    v20,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, a3);
  v10 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)&v15,
                     v20);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"_imp");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v17,
    v21,
    v10);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, a5);
  v11 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)&v15,
                     v20);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"_flight");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v17,
    v21,
    v11);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, a4);
  v12 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)&v15,
                     v20);
  winrt::param::hstring::hstring((winrt::param::hstring *)v21, L"baseUri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v18,
    v21,
    v12);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v15);
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v22);
  lpVtbl = winrt::Windows::Data::Json::JsonObject::JsonObject(&v19)->lpVtbl;
  if ( lpVtbl )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, __int64 *))lpVtbl->QueryInterface)(
      lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v15);
    v16 = v15;
  }
  else
  {
    v16 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"ad");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v22,
    v20,
    &v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v19);
  if ( v17.lpVtbl )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, __int64 *))v17.lpVtbl->QueryInterface)(
      v17.lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v15);
    v16 = v15;
  }
  else
  {
    v16 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"prm");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v22,
    v20,
    &v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v16);
  if ( v18.lpVtbl )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, __int64 *))v18.lpVtbl->QueryInterface)(
      v18.lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      &v15);
    v16 = v15;
  }
  else
  {
    v16 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"tracking");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v22,
    v20,
    &v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v16);
  v20[0] = *winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
              &v22,
              &v19);
  winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative(
    (winrt::WindowsUdk::Services::Iris::IrisCreative *)a1,
    (const struct winrt::param::hstring *)v20);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v22);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v18);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v17);
  return a1;
}
