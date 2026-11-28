/*
 * XREFs of IPSecInitiateTunnelKeying @ 0x1401875C8
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x140272DA4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x140187EA4 (IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x14026B458 (IPSecGetTunnelFilterFromOutboundSessionSecurityContext.c)
 *     IPSecIsOutboundContextPointToSiteTunnel @ 0x14026B5AC (IPSecIsOutboundContextPointToSiteTunnel.c)
 *     IPSecIsOutboundContextFwdPath @ 0x14026B5CC (IPSecIsOutboundContextFwdPath.c)
 *     IPSecIsOutboundContextNonRasTunnel @ 0x14026B5EC (IPSecIsOutboundContextNonRasTunnel.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026C38C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x14027C588 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x14027DDEC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireWriteLockHashTable @ 0x14027EFD8 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x14027F114 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecGetFilterInReverseDirection @ 0x14027F184 (IPSecGetFilterInReverseDirection.c)
 */

__int64 __fastcall IPSecInitiateTunnelKeying(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  int v9; // r14d
  __int64 IndexingIdInfoFromAleEndpt; // rdi
  __int64 v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+32h] [rbp-CEh]
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[21]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  v16 = 0;
  v17 = 0;
  memset(v20, 0, 0x148uLL);
  v9 = 1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v11 = *(_QWORD *)(a1 + 600);
    if ( v11 )
    {
      IPsecGetRemoteTokensFromFwdState(v11, &v20[12], &v20[6]);
      v12 = &v20[12];
      if ( !LODWORD(v20[6]) )
        v12 = (_OWORD *)*((_QWORD *)&v20[6] + 1);
      *((_QWORD *)&v20[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v18, v19);
    IPSecGetFilterInReverseDirection(v18, v20);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v20[4]);
    v20[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsOutboundContextNonRasTunnel() )
    {
      if ( (unsigned int)IPSecIsOutboundContextPointToSiteTunnel(a1) )
        LODWORD(v20[5]) |= 0x800u;
      else
        LODWORD(v20[5]) |= 0x80u;
      v9 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v20[16]) = v9;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(a1)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(v13, a2, (char *)&v20[10] + 8)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 48) & 0x100000) != 0 )
        DWORD2(v20[4]) = 1;
      if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
        LODWORD(v20[5]) |= 1u;
      IPSecAcquireWriteLockHashTable(&v16);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v20, 0, (int)a1 + 8, a4, (__int64)a5);
      if ( !IndexingIdInfoFromAleEndpt )
        IPSecRefOffloadParams(v14, *a5);
      IPSecReleaseWriteLockHashTable(&v16);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v20[5] + 8);
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying", 5049LL);
  return IndexingIdInfoFromAleEndpt;
}
