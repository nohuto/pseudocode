/*
 * XREFs of EnableUserkTraceLogging
 * Callers:
 *     <none>
 * Callees:
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EnableUserkTraceLogging()
{
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BFC98, 0LL, 0LL);
  TlgRegisterAggregateProviderEx();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_1403BFC60,
    (__int64)InputCoreProviderCallback,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BFD08, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BFCD0, 0LL, 0LL);
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BFC28, 0LL, 0LL);
}
