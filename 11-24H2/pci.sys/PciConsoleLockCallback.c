/*
 * XREFs of PciConsoleLockCallback
 * Callers:
 *     <none>
 * Callees:
 *     PciSetConsoleState
 */

void __fastcall PciConsoleLockCallback(PVOID CallbackContext, _BYTE *Argument1, PVOID Argument2)
{
  PciSetConsoleState(2 - (*Argument1 != 0));
}
