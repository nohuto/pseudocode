/*
 * XREFs of HalpMcUpdatePostUpdate
 * Callers:
 *     HalpLoadMicrocode
 *     HalpProcInitSystem
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     MicrocodeLogRegistry
 */

__int64 HalpMcUpdatePostUpdate()
{
  if ( MicrocodeRecordType == 1
    || MicrocodeRecordType == 2
    || MicrocodeRecordType == 13 && (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
  {
    return MicrocodeLogRegistry();
  }
  else
  {
    return 3221225659LL;
  }
}
