/*
 * XREFs of IPSecInitiateTransportKeying
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent
 * Callees:
 *     __security_check_cookie
 *     AleIpsecIsTcpPeerLivenessProbeNeeded
 *     IPSecAcquireWriteLockHashTable
 *     IPSecGetClassifyFlagsFromEndpoint
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext
 *     IPSecGetFilterInReverseDirection
 *     IPsecGetIndexingFilterFromOutboundContext
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsOutboundContextConnectionFailureIndication
 *     IPSecRefOffloadParams
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     IPSecReleaseWriteLockHashTable
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, const GUID *a3, volatile signed __int32 **a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int v9; // eax
  __int64 v10; // rcx
  _LOCK_STATE_EX v12[5]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v13[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v14[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v13, 0, sizeof(v13));
  *(_WORD *)&v12[0].OldIrql = 0;
  v12[0].Flags = 0;
  memset(v14, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2, 1, (__int64)v14);
  if ( IndexingIdInfoFromAleEndpt )
  {
    goto LABEL_16;
  }
  IPsecGetIndexingFilterFromOutboundContext(a1, v13, (_DWORD *)&v14[11] + 2);
  IPSecGetFilterInReverseDirection((__int64)v13, (__int64)v14);
  IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v14[4]);
  v9 = IPSecGetClassifyFlagsFromEndpoint(a2) | 0x100000;
  HIDWORD(v14[4]) = v9;
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 40) != 6 )
    {
LABEL_8:
      HIDWORD(v14[4]) = v9 | 0x20000;
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(a2 + 48) & 0x10) != 0
      || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication((_DWORD *)a1)
      && AleIpsecIsTcpPeerLivenessProbeNeeded((_DWORD *)a2, 1) )
    {
      v9 = HIDWORD(v14[4]);
      goto LABEL_8;
    }
  }
LABEL_9:
  LODWORD(v14[16]) = 1;
  v14[10] = *(_OWORD *)(a1 + 424);
  if ( !a2 )
  {
    goto LABEL_12;
  }
  IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v14[15]);
  if ( IndexingIdInfoFromAleEndpt )
  {
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(a2 + 48) & 0x100000) != 0 )
  {
LABEL_12:
    DWORD2(v14[4]) = 1;
  }
  IPSecAcquireWriteLockHashTable(v12);
  IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa(v14, 0, (_OWORD *)(a1 + 8), a3, a4);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    IPSecRefOffloadParams(v10, *a4);
  }
  IPSecReleaseWriteLockHashTable(v12);
LABEL_16:
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v14[5] + 1);
  if ( *((_QWORD *)&v14[15] + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&v14[15] + 1), 'RSpI');
  }
  *((_QWORD *)&v14[15] + 1) = 0LL;
  LODWORD(v14[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying", 4837LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
