/*
 * XREFs of DbgPrintReturnControlC
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG DbgPrintReturnControlC(PCCH Format, ...)
{
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, Format);
  return vDbgPrintExWithPrefixInternal(($EF18B3990124643333D61E7C2EBA16EF *)&Flags, 0x65u, 0, Format, va, 0);
}
