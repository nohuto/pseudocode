/*
 * XREFs of TtmInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExInitializeResourceLite
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     TtmiInitQueues
 *     TtmiInitTerminals
 */

__int64 TtmInit()
{
  TtmiInitQueues();
  ExInitializeResourceLite(&TtmpSessionLock);
  TtmpSession = 0LL;
  TtmiInitTerminals();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (__int64)&dword_140FD98C8,
    (__int64)TtmpTraceLoggingCallback,
    0LL);
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140FD9890, 0LL, 0LL);
}
