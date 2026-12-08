/*
 * XREFs of IPSecInitiateTunnelKeying
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent
 * Callees:
 *     __security_check_cookie
 *     IPSecAcquireWriteLockHashTable
 *     IPSecGetFilterInReverseDirection
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext
 *     IPSecGetTunnelFilterIdFromOutboundContext
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsOutboundContextFwdPath
 *     IPSecIsOutboundContextNonRasTunnel
 *     IPSecIsOutboundContextPointToSiteTunnel
 *     IPSecRefOffloadParams
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     IPSecReleaseWriteLockHashTable
 *     memset
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitiateTunnelKeying(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4,
        volatile signed __int32 **a5)
{
  int v9; // r14d
  __int64 IndexingIdInfoFromAleEndpt; // rdi
  __int64 v11; // rcx
  _OWORD *v12; // rax
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  _LOCK_STATE_EX v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v20[21]; // [rsp+50h] [rbp-B0h] BYREF

  v18 = 0LL;
  *(_WORD *)&v17.OldIrql = 0;
  v17.Flags = 0;
  memset(v20, 0, 0x148uLL);
  v9 = 1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3, 0, (__int64)v20);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v11 = *(_QWORD *)(a1 + 600);
    if ( v11 )
    {
      IPsecGetRemoteTokensFromFwdState(v11, &v20[12], &v20[6]);
      v12 = &v20[12];
      if ( !LODWORD(v20[6]) )
      {
        v12 = (_OWORD *)*((_QWORD *)&v20[6] + 1);
      }
      *((_QWORD *)&v20[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v18, &v19);
    IPSecGetFilterInReverseDirection(v18, (__int64)v20);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v20[4]);
    v20[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsOutboundContextNonRasTunnel(v13) )
    {
      if ( (unsigned int)IPSecIsOutboundContextPointToSiteTunnel((_DWORD *)a1) )
      {
        LODWORD(v20[5]) |= 0x800u;
      }
      else
      {
        LODWORD(v20[5]) |= 0x80u;
      }
      v9 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v20[16]) = v9;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)a1)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(
                                         v14,
                                         a2,
                                         (unsigned __int16 *)&v20[10] + 4)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 48) & 0x100000) != 0 )
      {
        DWORD2(v20[4]) = 1;
      }
      if ( (unsigned int)IPSecIsOutboundContextFwdPath((_DWORD *)a1) )
      {
        LODWORD(v20[5]) |= 1u;
      }
      IPSecAcquireWriteLockHashTable(&v17);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa(v20, 0, (_OWORD *)(a1 + 8), a4, a5);
      if ( !IndexingIdInfoFromAleEndpt )
      {
        IPSecRefOffloadParams(v15, *a5);
      }
      IPSecReleaseWriteLockHashTable(&v17);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v20[5] + 1);
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying", 5049LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
