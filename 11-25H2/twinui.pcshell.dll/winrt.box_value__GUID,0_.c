/*
 * XREFs of ??$box_value@U_GUID@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBU_GUID@@@Z
 * Callers:
 *     ?InvokeSystemComposer@CopilotHotkeyManager@@QEAAXPEBG@Z
 * Callees:
 *     ??$call@AEAV_lambda_8af339ae7842640c8965974f3ecc97ea_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_8af339ae7842640c8965974f3ecc97ea_@@@Z
 *     ??R_lambda_8af339ae7842640c8965974f3ecc97ea_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 */

__int64 *__fastcall winrt::box_value<_GUID,0>(__int64 *a1, __int128 *a2)
{
  __int128 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_18095BA88;
  _InterlockedIncrement64(&qword_18095BA88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_8af339ae7842640c8965974f3ecc97ea_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_18095BA88);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095BA88);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_8af339ae7842640c8965974f3ecc97ea_ &>(
      a1,
      a1,
      &v4);
  }
  return a1;
}
