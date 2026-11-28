/*
 * XREFs of _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$0 @ 0x1803B8AA1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowManagementEvents::RegisterShellHotkey_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::~ComPtr<ShellHotkeyRegistrationImpl>((__int64 *)(a2 + 48));
}
