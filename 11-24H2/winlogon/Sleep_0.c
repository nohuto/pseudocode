/*
 * XREFs of Sleep_0 @ 0x140067373
 * Callers:
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400AC584 (-AicpStartAIS@@YAKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Sleep_0(DWORD dwMilliseconds)
{
  Sleep(dwMilliseconds);
}
