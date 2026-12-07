/*
 * XREFs of Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 * Callees:
 *     Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledFallback
 */

__int64 Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_featureState & 1;
  }
  else
  {
    return Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_IsEnabledFallback(
             (unsigned int)Feature_Dispdiag_AdvancedColorDiagnosticsLockInversionFix__private_featureState,
             3);
  }
}
