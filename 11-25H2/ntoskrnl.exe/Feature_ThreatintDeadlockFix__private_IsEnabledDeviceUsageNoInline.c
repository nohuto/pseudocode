/*
 * XREFs of Feature_ThreatintDeadlockFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EtwpTimLogMitigationForProcess
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 * Callees:
 *     Feature_ThreatintDeadlockFix__private_IsEnabledFallback
 */

__int64 Feature_ThreatintDeadlockFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ThreatintDeadlockFix__private_featureState & 0x10) != 0 )
  {
    return Feature_ThreatintDeadlockFix__private_featureState & 1;
  }
  else
  {
    return Feature_ThreatintDeadlockFix__private_IsEnabledFallback(
             (unsigned int)Feature_ThreatintDeadlockFix__private_featureState,
             3LL);
  }
}
