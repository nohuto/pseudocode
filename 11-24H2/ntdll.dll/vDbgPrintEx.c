/*
 * XREFs of vDbgPrintEx
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG vDbgPrintEx(ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  return vDbgPrintExWithPrefixInternal(
           ($EF18B3990124643333D61E7C2EBA16EF *)&Flags,
           ComponentId,
           Level,
           Format,
           arglist,
           1);
}
