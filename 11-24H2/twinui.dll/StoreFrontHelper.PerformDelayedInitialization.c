/*
 * XREFs of ?PerformDelayedInitialization@StoreFrontHelper@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 */

__int64 __fastcall StoreFrontHelper::PerformDelayedInitialization(Concurrency::details::_RefCounter **this)
{
  return StoreFrontHelper::SubscribeToStoreWnfMessages(this - 3);
}
