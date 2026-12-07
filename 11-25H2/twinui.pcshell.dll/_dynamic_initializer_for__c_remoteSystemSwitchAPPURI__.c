/*
 * XREFs of _dynamic_initializer_for__c_remoteSystemSwitchAPPURI__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     atexit
 */

int dynamic_initializer_for__c_remoteSystemSwitchAPPURI__()
{
  winrt::hstring::hstring((winrt::hstring *)&c_remoteSystemSwitchAPPURI, L"ms-remotedesktop:switch", 0x17u);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__c_remoteSystemSwitchAPPURI__);
}
