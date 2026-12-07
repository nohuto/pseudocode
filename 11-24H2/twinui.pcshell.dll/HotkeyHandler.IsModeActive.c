/*
 * XREFs of ?IsModeActive@HotkeyHandler@@UEAA_NXZ
 * Callers:
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z
 * Callees:
 *     <none>
 */

bool __fastcall HotkeyHandler::IsModeActive(HotkeyHandler *this)
{
  return *((_BYTE *)this + 80);
}
