/*
 * XREFs of Sleep_0 @ 0x1400675F3
 * Callers:
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400ABF84 (-AicpStartAIS@@YAKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Sleep_0(DWORD dwMilliseconds)
{
  Sleep(dwMilliseconds);
}
