/*
 * XREFs of Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 *     KiCollectTriageDumpDataBlocks
 *     PopPdcRegister
 * Callees:
 *     Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledFallback
 */

__int64 Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_14FBugcheckMinidumpDiagnostics__private_featureState & 0x10) != 0 )
  {
    return Feature_14FBugcheckMinidumpDiagnostics__private_featureState & 1;
  }
  else
  {
    return Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledFallback(
             (unsigned int)Feature_14FBugcheckMinidumpDiagnostics__private_featureState,
             3);
  }
}
