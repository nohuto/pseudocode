/*
 * XREFs of PrExtGetRecord
 * Callers:
 *     HalpGetMicrocodePatchRecord
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     MicrocodeGetRecord
 */

__int64 __fastcall PrExtGetRecord(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  __int64 *v7; // rbx
  int v8; // ecx

  v7 = a4;
  v8 = MicrocodeRecordType;
  if ( MicrocodeRecordType == 1 || MicrocodeRecordType == 2 )
  {
    return MicrocodeGetRecord(v8, a1, a2, a4, a5, a6);
  }
  if ( MicrocodeRecordType == 13 && (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
  {
    a4 = v7;
    v8 = 13;
    return MicrocodeGetRecord(v8, a1, a2, a4, a5, a6);
  }
  return 3221225659LL;
}
