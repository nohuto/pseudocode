/*
 * XREFs of VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_InitCoro$2
 * Callers:
 *     ?HandleKeyboardHookInputAsync@VirtualDesktopSwitcherHook@@CA?AUfire_and_forget@winrt@@G@Z
 * Callees:
 *     VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        unsigned __int64 a3,
        _WORD *a4)
{
  *(_WORD *)(a3 + 65) = *a4;
  *(_QWORD *)a3 = VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 64) = 0;
  VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1(a3);
}
