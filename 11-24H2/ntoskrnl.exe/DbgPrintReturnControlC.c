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
  return vDbgPrintExWithPrefixInternal((int)&File, 101, 0, (int)Format, va, 0);
}
