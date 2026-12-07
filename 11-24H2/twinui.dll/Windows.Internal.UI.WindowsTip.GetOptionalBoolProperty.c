/*
 * XREFs of ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::UI::WindowsTip::GetOptionalBoolProperty(
        Windows::Internal::UI::WindowsTip *this,
        const struct winrt::Windows::Data::Json::JsonObject *a2,
        const unsigned __int16 *a3)
{
  signed int v5; // eax
  char v6; // bl
  __int64 v8; // [rsp+20h] [rbp-19h] BYREF
  __int64 v9; // [rsp+28h] [rbp-11h] BYREF
  __int128 v10; // [rsp+30h] [rbp-9h]
  __int64 v11[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v12[5]; // [rsp+68h] [rbp+2Fh] BYREF
  char v13; // [rsp+B0h] [rbp+77h] BYREF
  signed int v14; // [rsp+B8h] [rbp+7Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)&v9, (const unsigned __int16 *)a2);
  if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this,
          &v9) )
  {
    return 0;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, (const unsigned __int16 *)a2);
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    (__int64 **)this,
    &v8,
    v11);
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"bool");
  v13 = 0;
  LODWORD(v9) = 0;
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 96LL))(v8, v12[0], &v13);
  winrt::check_hresult(&v14, v5, (unsigned int *)&v9);
  v6 = v13;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
  return v6;
}
