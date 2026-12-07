/*
 * XREFs of ?Create@LowLatencyAction@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 * Callers:
 *     ?LaunchOrToggle@CScreenClippingExperienceManager@@EEAAJW4ScreenClipInvocationType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_125aca5befc74b4b5a948ae8fd19779a_@@@?$factory_cache_entry@ULowLatencyAction@Shell@UI@WindowsUdk@winrt@@UILowLatencyActionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_125aca5befc74b4b5a948ae8fd19779a_@@@Z
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

const struct winrt::param::hstring *__fastcall winrt::WindowsUdk::UI::Shell::LowLatencyAction::Create(
        const struct winrt::param::hstring *a1,
        __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_180947568;
  _InterlockedIncrement64(&qword_180947568);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics> )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics>,
      a1,
      a2);
    _InterlockedDecrement64(&qword_180947568);
  }
  else
  {
    _InterlockedDecrement64(&qword_180947568);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::LowLatencyAction,winrt::WindowsUdk::UI::Shell::ILowLatencyActionStatics>::call<_lambda_125aca5befc74b4b5a948ae8fd19779a_ &>(
      (__int64)a1,
      a1,
      &v4);
  }
  return a1;
}
