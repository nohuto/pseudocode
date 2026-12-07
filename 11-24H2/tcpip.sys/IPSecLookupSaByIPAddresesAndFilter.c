/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter
 * Callers:
 *     IPSecDetermineSaMatchInbound
 *     IPSecDetermineSaMatchOutbound
 *     IPSecFindDuplicateOutboundSA
 *     IPsecTransformClearTextPacket
 * Callees:
 *     IPSecLookupInHashTable
 *     IPSecTraceFilterFromIndexingInfo
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(_DWORD *a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  WfpTraceEnterFunction("IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable(a1, (int *)qword_14022DA10[v4]);
  if ( !v7 )
  {
    return WfpReportSysErrorAsNtStatus(0LL, "IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  }
  if ( !a1 || (v8 = -40LL, (a1[47] & 4) == 0) )
  {
    v8 = -16LL;
  }
  *a3 = v7 + v8;
  return v5;
}
