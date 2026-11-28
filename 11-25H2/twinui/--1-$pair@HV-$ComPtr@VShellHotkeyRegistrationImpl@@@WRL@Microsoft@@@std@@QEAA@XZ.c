/*
 * XREFs of ??1?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x18011021C
 * Callers:
 *     _WindowManagementEvents::RegisterShellHotkey_::_1_::dtor$1 @ 0x1803B8AB3 (_WindowManagementEvents--RegisterShellHotkey_--_1_--dtor$1.c)
 *     _WindowManagementEvents::UnregisterShellHotkey_::_1_::dtor$0 @ 0x1803C34EF (_WindowManagementEvents--UnregisterShellHotkey_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>::~pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>::InternalRelease((__int64 *)(a1 + 8));
}
