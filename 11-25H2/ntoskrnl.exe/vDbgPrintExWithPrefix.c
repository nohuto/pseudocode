/*
 * XREFs of vDbgPrintExWithPrefix
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG __stdcall vDbgPrintExWithPrefix(PCCH Prefix, ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  return vDbgPrintExWithPrefixInternal(Prefix, ComponentId, Level, (char *)Format, arglist, 1);
}
