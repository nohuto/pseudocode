/*
 * XREFs of ??1?$com_array@_K@winrt@@QEAA@XZ
 * Callers:
 *     _SwitcherCommandingBridge::GetWindowInformation_::_1_::dtor$16
 *     _winrt::get_interfaces_::_1_::dtor$0
 * Callees:
 *     ??1?$com_array@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall winrt::com_array<unsigned __int64>::~com_array<unsigned __int64>(__int64 a1)
{
  winrt::com_array<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::~com_array<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(a1);
}
