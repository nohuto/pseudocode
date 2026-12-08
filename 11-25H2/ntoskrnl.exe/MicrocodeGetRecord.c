/*
 * XREFs of MicrocodeGetRecord
 * Callers:
 *     PrExtGetRecord
 * Callees:
 *     AMDMicrocodeMetaDataCheck
 *     AMDMicrocodeRecordSizeCheck
 *     DrpGetRecord
 *     DrpGetRecordCount
 *     DrpGetSectionAtIndex
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     IntelMicrocodeMetaDataCheck
 */

__int64 __fastcall MicrocodeGetRecord(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  if ( !a2 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    *a6 = 0;
    return 3221226021LL;
  }
  if ( (int)DrpGetRecordCount(a2, a3) >= 0 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    *a6 = 0;
    return 3221226021LL;
  }
  return 3221225485LL;
}
