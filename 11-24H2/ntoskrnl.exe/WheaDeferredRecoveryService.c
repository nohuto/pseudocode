/*
 * XREFs of WheaDeferredRecoveryService
 * Callers:
 *     HalpInterruptDeferredRecoveryService
 * Callees:
 *     KeInsertQueueDpc
 */

char WheaDeferredRecoveryService()
{
  __int32 v0; // eax

  v0 = _InterlockedExchange(&WheaPendingDrsInterrupt, 0);
  if ( v0 == 1 )
  {
    LOBYTE(v0) = KeInsertQueueDpc(&WheaDrsDpc, 0LL, 0LL);
  }
  return v0;
}
