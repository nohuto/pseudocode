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
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  _LOCK_STATE_EX v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v21[21]; // [rsp+50h] [rbp-B0h] BYREF

  v19 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  memset(v21, 0, 0x148uLL);
  v9 = 1;
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3, 0, (__int64)v21);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v11 = *(_QWORD *)(a1 + 600);
    if ( v11 )
    {
      IPsecGetRemoteTokensFromFwdState(v11, &v21[12], &v21[6]);
      v12 = &v21[12];
      if ( !LODWORD(v21[6]) )
      {
        v12 = (_OWORD *)*((_QWORD *)&v21[6] + 1);
      }
      *((_QWORD *)&v21[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v19, &v20);
    IPSecGetFilterInReverseDirection(v19, (__int64)v21);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v21[4]);
    v21[10] = *(_OWORD *)(a1 + 424);
    if ( (unsigned int)IPSecIsOutboundContextNonRasTunnel(v13) )
    {
      if ( (unsigned int)IPSecIsOutboundContextPointToSiteTunnel((_DWORD *)a1) )
      {
        LODWORD(v21[5]) |= 0x800u;
      }
      else
      {
        LODWORD(v21[5]) |= 0x80u;
      }
      v9 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v21[16]) = v9;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)a1)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(
                                         v15,
                                         a2,
                                         (unsigned __int16 *)&v21[10] + 4)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 48) & 0x100000) != 0 )
      {
        DWORD2(v21[4]) = 1;
      }
      if ( (unsigned int)IPSecIsOutboundContextFwdPath((_DWORD *)a1, v14) )
      {
        LODWORD(v21[5]) |= 1u;
      }
      IPSecAcquireWriteLockHashTable(&v18);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa(v21, 0, (_OWORD *)(a1 + 8), a4, a5);
      if ( !IndexingIdInfoFromAleEndpt )
      {
        IPSecRefOffloadParams(v16, *a5);
      }
      IPSecReleaseWriteLockHashTable(&v18);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v21[5] + 1);
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying", 5049LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
