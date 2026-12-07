/*
 * XREFs of _dynamic_initializer_for__c_bootModeTypeQueryParam__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     atexit
 */

int dynamic_initializer_for__c_bootModeTypeQueryParam__()
{
  winrt::hstring::hstring((winrt::hstring *)&c_bootModeTypeQueryParam, L"bootModeType", 0xCu);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_bootModeTypeQueryParam__);
}
