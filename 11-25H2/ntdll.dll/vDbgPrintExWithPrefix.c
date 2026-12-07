/*
 * XREFs of vDbgPrintExWithPrefix
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG vDbgPrintExWithPrefix(PCCH Prefix, ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  return vDbgPrintExWithPrefixInternal(
           ($EF18B3990124643333D61E7C2EBA16EF *)Prefix,
           ComponentId,
           Level,
           Format,
           arglist,
           1);
}
