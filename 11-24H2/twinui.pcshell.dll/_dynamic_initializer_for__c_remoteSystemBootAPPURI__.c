/*
 * XREFs of _dynamic_initializer_for__c_remoteSystemBootAPPURI__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteSystemBootAPPURI__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[1] = 24LL;
  v1[0] = L"ms-remotedesktop-launch:";
  winrt::hstring::hstring(&c_remoteSystemBootAPPURI, (__int64)v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteSystemBootAPPURI__);
}
