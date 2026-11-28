/*
 * XREFs of _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$1 @ 0x1803B8AB3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowManagementEvents::RegisterShellHotkey_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::~pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(a2 + 56);
}
