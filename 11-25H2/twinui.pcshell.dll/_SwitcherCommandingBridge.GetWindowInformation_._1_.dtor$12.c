/*
 * XREFs of _SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_array@Uhstring@winrt@@@winrt@@QEAA@XZ
 */

void __fastcall SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  winrt::com_array<winrt::hstring>::~com_array<winrt::hstring>(a2 + 256);
}
