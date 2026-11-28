/*
 * XREFs of ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ @ 0x18034A450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StoreFrontHelper::PerformDelayedInitialization(StoreFrontHelper *this)
{
  return StoreFrontHelper::SubscribeToStoreWnfMessages((StoreFrontHelper *)((char *)this - 24));
}
