/*
 * XREFs of IPSecLookupInboundSaBySPI @ 0x140276C6C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E9A4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x14026A660 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x14026F598 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x14026F684 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x14026FDE4 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecLookupSaInbound @ 0x140276AE0 (IPSecLookupSaInbound.c)
 *     IPSecNotifyStatusHndlr @ 0x1402781A4 (IPSecNotifyStatusHndlr.c)
 *     IPSecNegotiateSa @ 0x140278E5C (IPSecNegotiateSa.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x140278F7C (IPSecGenerateUniqueRandomSPI.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable(&v7, qword_14022DA00);
  v5 = (v4 - 88) & -(__int64)(v4 != 0);
  *a2 = v5;
  if ( !v5 )
    return WfpReportSysErrorAsNtStatus(v4 - 88, (int)"IPSecLookupInboundSaBySPI", -1070202879);
  return v3;
}
