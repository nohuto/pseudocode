/*
 * XREFs of ??$box_value@_J$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_J@Z
 * Callers:
 *     ?InvokeSystemComposer@CopilotHotkeyManager@@QEAAXPEBG@Z
 *     ?ShowStorePrompt@CopilotHotkeyManager@@AEAAXPEBGV?$function@$$A6AXW4StorePromptResult@@_N@Z@std@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_31c76cf67978e40e190b18794b9e9852_@@@?$factory_cache_entry@UPropertyValue@Foundation@Windows@winrt@@UIPropertyValueStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_31c76cf67978e40e190b18794b9e9852_@@@Z
 *     ??R_lambda_31c76cf67978e40e190b18794b9e9852_@@QEBA@AEBUIPropertyValueStatics@Foundation@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::box_value<__int64,0>(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+18h]

  v4 = a1;
  v5 = *a2;
  v4 = &v5;
  v6 = &qword_18095BA88;
  _InterlockedIncrement64(&qword_18095BA88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics> )
  {
    _lambda_31c76cf67978e40e190b18794b9e9852_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>);
    _InterlockedDecrement64(&qword_18095BA88);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095BA88);
    winrt::impl::factory_cache_entry<winrt::Windows::Foundation::PropertyValue,winrt::Windows::Foundation::IPropertyValueStatics>::call<_lambda_31c76cf67978e40e190b18794b9e9852_ &>(
      a1,
      a1,
      &v4);
  }
  return a1;
}
