/*
 * XREFs of BgkpAcquireConsole
 * Callers:
 *     BgkDisplayCharacter
 *     BgkDisplayStringEx
 *     BgkGetConsoleState
 *     BgkGetCursorState
 *     BgkSetCursor
 *     BgkSetTextColor
 *     BgkSolidColorFill
 * Callees:
 *     ExAcquireRundownProtection
 */

bool BgkpAcquireConsole()
{
  return ExAcquireRundownProtection(&stru_140E0A9B0) != 0;
}
