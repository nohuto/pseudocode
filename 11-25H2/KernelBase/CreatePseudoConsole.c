/*
 * XREFs of CreatePseudoConsole @ 0x180124DA0
 * Callers:
 *     <none>
 * Callees:
 *     CreatePseudoConsoleAsUser @ 0x180124DD0 (CreatePseudoConsoleAsUser.c)
 */

HRESULT __cdecl CreatePseudoConsole(COORD size, HANDLE hInput, HANDLE hOutput, DWORD dwFlags, HPCON *phPC)
{
  return CreatePseudoConsoleAsUser(-1LL, *(unsigned int *)&size, hInput, hOutput, dwFlags, phPC);
}
