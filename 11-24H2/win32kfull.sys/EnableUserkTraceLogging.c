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
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BEC98, 0LL, 0LL);
  TlgRegisterAggregateProviderEx();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_1403BEC60,
    (__int64)InputCoreProviderCallback,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BECD0, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BED08, 0LL, 0LL);
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403BEBF0, 0LL, 0LL);
}
