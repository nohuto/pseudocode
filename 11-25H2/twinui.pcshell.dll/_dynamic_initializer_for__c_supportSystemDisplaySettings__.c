/*
 * XREFs of _dynamic_initializer_for__c_supportSystemDisplaySettings__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     atexit
 */

int dynamic_initializer_for__c_supportSystemDisplaySettings__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[1] = 28LL;
  v1[0] = L"supportSystemDisplaySettings";
  winrt::hstring::hstring(&c_supportSystemDisplaySettings, (__int64)v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_supportSystemDisplaySettings__);
}
