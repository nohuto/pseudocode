/*
 * XREFs of IPSecLookupInboundSaBySPI
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPSecGenerateUniqueRandomSPI
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecLookupSaInbound
 *     IPSecNegotiateSa
 *     IPSecNotifyStatusHndlr
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     IPSecLookupInHashTable
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecLookupInboundSaBySPI(int a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v7 = a1 & 0xFFFFFFFE;
  v4 = IPSecLookupInHashTable(&v7, (int *)qword_14022D868);
  v5 = (v4 - 88) & -(__int64)(v4 != 0);
  *a2 = v5;
  if ( !v5 )
  {
    return WfpReportSysErrorAsNtStatus(v4 - 88, "IPSecLookupInboundSaBySPI", -1070202879);
  }
  return v3;
}
