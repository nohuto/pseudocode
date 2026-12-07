/*
 * XREFs of PsIsThreadTerminating
 * Callers:
 *     EtwpApcPoolThunk
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall PsIsThreadTerminating(PETHREAD Thread)
{
  return *(_DWORD *)(&Thread[1].SwapListEntry + 1) & 1;
}
