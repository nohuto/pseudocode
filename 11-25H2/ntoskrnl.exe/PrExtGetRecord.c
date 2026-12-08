/*
 * XREFs of PrExtGetRecord
 * Callers:
 *     HalpGetMicrocodePatchRecord
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     MicrocodeGetRecord
 */

__int64 __fastcall PrExtGetRecord(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  _QWORD *v7; // rbx
  __int64 v8; // rcx

  v7 = a4;
  v8 = (unsigned int)MicrocodeRecordType;
  if ( MicrocodeRecordType == 1 || MicrocodeRecordType == 2 )
  {
    return MicrocodeGetRecord(v8, a1, a2, a4, a5, a6);
  }
  if ( MicrocodeRecordType == 13 && (unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
  {
    a4 = v7;
    v8 = 13LL;
    return MicrocodeGetRecord(v8, a1, a2, a4, a5, a6);
  }
  return 3221225659LL;
}
