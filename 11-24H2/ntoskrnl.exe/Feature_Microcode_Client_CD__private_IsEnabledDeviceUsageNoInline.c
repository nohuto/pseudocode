/*
 * XREFs of Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AMDMicrocodeGetRecordData
 *     AMDMicrocodeMetaDataCheck
 *     AMDMicrocodeRecordSizeCheck
 *     GetMicrocodePatchData
 *     HalpMcUpdatePostUpdate
 *     MicrocodeGetRecord
 *     MicrocodeUpdate
 *     PrExtApplyPatch
 *     PrExtExportRecordData
 *     PrExtGetRecord
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledFallback
 */

__int64 Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Microcode_Client_CD__private_featureState & 0x10) != 0 )
  {
    return Feature_Microcode_Client_CD__private_featureState & 1;
  }
  else
  {
    return Feature_Microcode_Client_CD__private_IsEnabledFallback(
             (unsigned int)Feature_Microcode_Client_CD__private_featureState,
             3);
  }
}
