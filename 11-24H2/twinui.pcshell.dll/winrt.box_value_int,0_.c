/*
 * XREFs of ??$box_value@H$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBH@Z
 * Callers:
 *     ?MarshalObjectToPropertySet@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAXAEBUPropertySet@Collections@Foundation@Windows@6@@Z
 * Callees:
 *     ??$call@AEAV_lambda_df12a01b87dd988dada7818cd16bb49c_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_df12a01b87dd988dada7818cd16bb49c_@@@Z
 *     ??R_lambda_df12a01b87dd988dada7818cd16bb49c_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 */

__int64 *__fastcall winrt::box_value<int,0>(__int64 *a1, _DWORD *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 **v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v4 = a1;
  LODWORD(v4) = *a2;
  v5 = &v4;
  v6 = &qword_1809458D8;
  _InterlockedIncrement64(&qword_1809458D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_df12a01b87dd988dada7818cd16bb49c_::operator()(
      (unsigned int **)&v5,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_1809458D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809458D8);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_df12a01b87dd988dada7818cd16bb49c_ &>(
      a1,
      a1,
      (unsigned int **)&v5);
  }
  return a1;
}
