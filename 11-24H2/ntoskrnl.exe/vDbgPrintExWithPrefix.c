/*
 * XREFs of vDbgPrintExWithPrefix
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG __stdcall vDbgPrintExWithPrefix(PCCH Prefix, ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  return vDbgPrintExWithPrefixInternal((int)Prefix, ComponentId, Level, (int)Format, arglist, 1);
}
