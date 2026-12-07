/*
 * XREFs of CmpRegisterTraceLoggingProvider
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     TlgRegisterAggregateProviderEx
 */

__int64 CmpRegisterTraceLoggingProvider()
{
  return TlgRegisterAggregateProviderEx((__int64)&dword_140E09FD8, 0LL, 0LL);
}
