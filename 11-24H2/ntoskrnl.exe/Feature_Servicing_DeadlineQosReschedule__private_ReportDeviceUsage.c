/*
 * XREFs of Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage
 * Callers:
 *     KeUpdateThreadTag
 * Callees:
 *     Feature_Servicing_DeadlineQosReschedule__private_ReportUsageFallback
 */

void Feature_Servicing_DeadlineQosReschedule__private_ReportDeviceUsage()
{
  if ( (Feature_Servicing_DeadlineQosReschedule__private_featureState & 0x10) == 0 )
  {
    Feature_Servicing_DeadlineQosReschedule__private_ReportUsageFallback(
      Feature_Servicing_DeadlineQosReschedule__private_featureState,
      3);
  }
}
