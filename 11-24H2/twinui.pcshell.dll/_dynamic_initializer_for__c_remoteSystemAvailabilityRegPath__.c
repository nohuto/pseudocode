/*
 * XREFs of _dynamic_initializer_for__c_remoteSystemAvailabilityRegPath__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteSystemAvailabilityRegPath__()
{
  _QWORD v1[3]; // [rsp+20h] [rbp-18h] BYREF

  v1[1] = 73LL;
  v1[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RemoteSystemProviders\\";
  winrt::hstring::hstring(&c_remoteSystemAvailabilityRegPath, (__int64)v1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteSystemAvailabilityRegPath__);
}
