/*
 * XREFs of RtlpFcEnsureSubscriptionManagerStarted
 * Callers:
 *     RtlRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlpFcStartSubscriptionManager
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceComplete
 */

__int64 RtlpFcEnsureSubscriptionManagerStarted()
{
  NTSTATUS started; // ebx

  started = RtlRunOnceBeginInitialize(&stru_1801D8D90, 0, 0LL);
  if ( started )
  {
    started = RtlpFcStartSubscriptionManager();
    RtlRunOnceComplete(&stru_1801D8D90, (started >> 31) & 4, 0LL);
  }
  return (unsigned int)started;
}
