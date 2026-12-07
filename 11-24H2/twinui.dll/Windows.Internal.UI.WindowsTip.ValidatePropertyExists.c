/*
 * XREFs of ?ValidatePropertyExists@WindowsTip@UI@Internal@Windows@@YAXAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _CxxThrowException_0
 */

void __fastcall Windows::Internal::UI::WindowsTip::ValidatePropertyExists(
        Windows::Internal::UI::WindowsTip *this,
        const struct winrt::Windows::Data::Json::JsonObject *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+28h] [rbp-40h]
  _QWORD pExceptionObject[6]; // [rsp+38h] [rbp-30h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, (const unsigned __int16 *)a2);
  if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this,
          pExceptionObject) )
  {
    v4 = 0;
    v5 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument, &v4);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
}
