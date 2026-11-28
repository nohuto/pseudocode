/*
 * XREFs of RtlStringCbVPrintfA @ 0x1400221AC
 * Callers:
 *     PciDebugDumpHotPlugAction @ 0x1400118D8 (PciDebugDumpHotPlugAction.c)
 *     PciDebugDumpHotPlugEvent @ 0x140012404 (PciDebugDumpHotPlugEvent.c)
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbVPrintfA(
        NTSTRSAFE_PSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // eax

  v5 = 0;
  v6 = _vsnprintf(pszDest, 0x3FFuLL, pszFormat, argList);
  if ( v6 >= 0x400 )
  {
    pszDest[1023] = 0;
    return -2147483643;
  }
  else if ( v6 == 1023 )
  {
    pszDest[1023] = 0;
  }
  return v5;
}
