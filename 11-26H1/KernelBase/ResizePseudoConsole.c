/*
 * XREFs of ResizePseudoConsole @ 0x180160660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __cdecl ResizePseudoConsole(HPCON hPC, COORD size)
{
  if ( hPC )
    return ResizePseudoConsole(hPC, size);
  else
    return -2147024809;
}
