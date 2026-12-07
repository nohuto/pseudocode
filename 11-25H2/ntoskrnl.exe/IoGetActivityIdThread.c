/*
 * XREFs of IoGetActivityIdThread
 * Callers:
 *     IopMountVolume
 *     IoRegisterFsRegistrationChangeMountAware
 *     PnpInsertEventInQueue
 *     PopAdaptiveStandbyActionWorker
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbyCheckHibernateReserveAction
 *     PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopAdaptiveStandbyQueryReserveConfiguration
 *     PopAdaptiveStandbySessionStart
 *     PopAdaptiveStandbySessionStop
 *     PopAdaptiveStandbyWnfCallback
 * Callees:
 *     <none>
 */

LPCGUID IoGetActivityIdThread(void)
{
  return (LPCGUID)KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
}
