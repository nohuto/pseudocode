/*
 * XREFs of Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledNoReportingNoInline
 * Callers:
 *     EtwTraceAutoBoostClearFloor
 *     EtwTraceAutoBoostEntryExhaustion
 *     Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledWithReporting
 * Callees:
 *     Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledFallback
 */

__int64 Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_Servicing_AutoBoostEtwEventingFixes__private_featureState & 2) != 0 )
  {
    return Feature_Servicing_AutoBoostEtwEventingFixes__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_AutoBoostEtwEventingFixes__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_AutoBoostEtwEventingFixes__private_featureState,
             0LL);
  }
}
