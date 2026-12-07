/*
 * XREFs of _dynamic_initializer_for__c_hostSystemId__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     atexit
 */

int dynamic_initializer_for__c_hostSystemId__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[1] = 13LL;
  v1[0] = L"SystemId_host";
  winrt::hstring::hstring(&c_hostSystemId, (__int64)v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_hostSystemId__);
}
