/*
 * XREFs of Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     GetHwDebugRegisters
 *     GetHwDebugRegistersV1
 *     PctGetIntelEsuType
 *     QueryPPMForRegisterList
 * Callees:
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledFallback
 */

__int64 Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_IntelPpmWclDiagnostics__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_IntelPpmWclDiagnostics__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_IntelPpmWclDiagnostics__private_featureState,
             3);
  }
}
