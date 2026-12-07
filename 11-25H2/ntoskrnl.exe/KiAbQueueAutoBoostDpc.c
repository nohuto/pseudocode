/*
 * XREFs of KiAbQueueAutoBoostDpc
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExpAcquireResourceSharedLite
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     KeAbProcessBaseIoPriorityChangeInternal
 *     KeAbProcessEffectiveIoPriorityChange
 *     KeSetActualBasePriorityThread
 *     KiAbCpuBoostOwners
 *     KiAbIoBoostOwners
 *     KiAbSetMinimumThreadPriority
 *     KiDirectSwitchThread
 *     KiSetBasePriorityAndClearDecrement
 *     KiWakePriQueueWaiter
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 *     PsEnterPriorityRegion
 * Callees:
 *     KeInsertQueueDpc
 */

BOOLEAN __fastcall KiAbQueueAutoBoostDpc(_KDPC *SystemArgument1)
{
  BOOLEAN result; // al

  if ( !SystemArgument1[582].DeferredContext )
  {
    result = KeInsertQueueDpc(SystemArgument1 + 582, SystemArgument1, 0LL);
    SystemArgument1[582].DeferredContext = (PVOID)1;
  }
  return result;
}
