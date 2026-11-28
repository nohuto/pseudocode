/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x140276CD4
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x14013348C (IPSecDetermineSaMatchOutbound.c)
 *     IPsecTransformClearTextPacket @ 0x140189040 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x14018B82C (IPSecDetermineSaMatchInbound.c)
 *     IPSecFindDuplicateOutboundSA @ 0x140266130 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140276F44 (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable(a1, qword_14022D980[v4]);
  if ( !v7 )
    return WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  if ( !a1 || (v8 = -40LL, (*(_DWORD *)(a1 + 188) & 4) == 0) )
    v8 = -16LL;
  *a3 = v7 + v8;
  return v5;
}
