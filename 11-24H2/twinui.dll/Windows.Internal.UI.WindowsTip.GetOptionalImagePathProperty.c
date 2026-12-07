/*
 * XREFs of ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

__int64 *__fastcall Windows::Internal::UI::WindowsTip::GetOptionalImagePathProperty(__int64 *a1, __int64 **a2)
{
  _QWORD v5[6]; // [rsp+28h] [rbp-30h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"tile");
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
         v5) )
  {
    Windows::Internal::UI::WindowsTip::GetImagePathProperty(a1, a2, L"tile");
  }
  else
  {
    *a1 = 0LL;
    *a1 = 0LL;
  }
  return a1;
}
