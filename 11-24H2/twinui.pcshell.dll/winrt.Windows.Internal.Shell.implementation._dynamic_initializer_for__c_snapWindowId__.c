/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::_dynamic_initializer_for__c_snapWindowId__
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBGI@Z
 *     atexit
 */

int winrt::Windows::Internal::Shell::implementation::_dynamic_initializer_for__c_snapWindowId__()
{
  winrt::hstring::hstring((winrt::hstring *)&qword_180946108, L"SnapWindow.Id", 0xDu);
  return atexit((void (__cdecl *)())winrt::Windows::Internal::Shell::implementation::_dynamic_atexit_destructor_for__c_snapWindowId__);
}
