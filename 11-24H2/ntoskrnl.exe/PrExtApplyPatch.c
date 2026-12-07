/*
 * XREFs of PrExtApplyPatch
 * Callers:
 *     HalpMcUpdateMicrocode
 * Callees:
 *     Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline
 *     MicrocodeUpdate
 */

__int64 __fastcall PrExtApplyPatch(__int64 a1, unsigned __int64 a2)
{
  int v2; // r8d
  unsigned __int64 v3; // rbx
  _DWORD *v4; // rdi

  v2 = MicrocodeRecordType;
  v3 = a2;
  v4 = McMicrocodePatchRecord;
  if ( MicrocodeRecordType != 1 && MicrocodeRecordType != 2 )
  {
    if ( MicrocodeRecordType != 13 || !(unsigned int)Feature_Microcode_Client_CD__private_IsEnabledDeviceUsageNoInline() )
    {
      return 3221225659LL;
    }
    v2 = 13;
    a2 = v3;
  }
  return MicrocodeUpdate(v4, a2, v2);
}
