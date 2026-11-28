/*
 * XREFs of SetConsoleNumberOfCommandsW @ 0x1801251B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsW(DWORD Number, LPWSTR ExeName)
{
  char v2; // r8

  v2 = 1;
  return SetConsoleNumberOfCommandsInternal(Number, ExeName, v2);
}
