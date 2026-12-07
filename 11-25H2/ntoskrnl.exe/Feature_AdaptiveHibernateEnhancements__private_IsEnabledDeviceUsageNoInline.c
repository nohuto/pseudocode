/*
 * XREFs of Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbyCheckRestrictedStandbyBudgetAction
 *     PopAdaptiveStandbyHandleBatteryUpdate
 *     PopAdaptiveStandbyInitialize
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAdaptiveStandbySessionStart
 *     PopAdaptiveStandbySessionStop
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PopAdaptiveStandbyWnfCallback
 *     PopDelayedPdcRegistrationWorker
 *     PopPowerAggregatorHandleModernStandbyIntent
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorTriggerAdaptiveAction
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledFallback
 */

__int64 Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AdaptiveHibernateEnhancements__private_featureState & 0x10) != 0 )
  {
    return Feature_AdaptiveHibernateEnhancements__private_featureState & 1;
  }
  else
  {
    return Feature_AdaptiveHibernateEnhancements__private_IsEnabledFallback(
             (unsigned int)Feature_AdaptiveHibernateEnhancements__private_featureState,
             3LL);
  }
}
