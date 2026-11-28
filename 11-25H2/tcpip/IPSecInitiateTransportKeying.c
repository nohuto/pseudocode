/*
 * XREFs of IPSecInitiateTransportKeying @ 0x140134C78
 * Callers:
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x140272DA4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 * Callees:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x140169C7C (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecInitiatorNegotiateSa @ 0x140278CCC (IPSecInitiatorNegotiateSa.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x14027C588 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x14027CC3C (IPsecGetIndexingFilterFromOutboundContext.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecGetClassifyFlagsFromEndpoint @ 0x14027E2A4 (IPSecGetClassifyFlagsFromEndpoint.c)
 *     IPSecIsOutboundContextConnectionFailureIndication @ 0x14027E328 (IPSecIsOutboundContextConnectionFailureIndication.c)
 *     IPSecAcquireWriteLockHashTable @ 0x14027EFD8 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecGetFilterInReverseDirection @ 0x14027F184 (IPSecGetFilterInReverseDirection.c)
 *     IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x14027FC14 (IPSecGetFilterIdFromOutboundSessionSecurityCOntext.c)
 */

__int64 __fastcall IPSecInitiateTransportKeying(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 IndexingIdInfoFromAleEndpt; // rbx
  int v9; // eax
  __int64 v10; // rcx
  __int16 v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+32h] [rbp-CEh]
  _BYTE v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v15[21]; // [rsp+80h] [rbp-80h] BYREF

  memset(v14, 0, sizeof(v14));
  v12 = 0;
  v13 = 0;
  memset(v15, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a2);
  if ( IndexingIdInfoFromAleEndpt )
    goto LABEL_16;
  IPsecGetIndexingFilterFromOutboundContext(a1, v14, (char *)&v15[11] + 8);
  IPSecGetFilterInReverseDirection(v14, v15);
  IPSecGetFilterIdFromOutboundSessionSecurityCOntext(a1, &v15[4]);
  v9 = IPSecGetClassifyFlagsFromEndpoint(a2) | 0x100000;
  HIDWORD(v15[4]) = v9;
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 40) != 6 )
    {
LABEL_8:
      HIDWORD(v15[4]) = v9 | 0x20000;
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(a2 + 48) & 0x10) != 0
      || (unsigned int)IPSecIsOutboundContextConnectionFailureIndication(a1)
      && (unsigned __int8)AleIpsecIsTcpPeerLivenessProbeNeeded(a2, 1LL) )
    {
      v9 = HIDWORD(v15[4]);
      goto LABEL_8;
    }
  }
LABEL_9:
  LODWORD(v15[16]) = 1;
  v15[10] = *(_OWORD *)(a1 + 424);
  if ( !a2 )
    goto LABEL_12;
  IndexingIdInfoFromAleEndpt = WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v15[15]);
  if ( IndexingIdInfoFromAleEndpt )
    goto LABEL_16;
  if ( (*(_DWORD *)(a2 + 48) & 0x100000) != 0 )
LABEL_12:
    DWORD2(v15[4]) = 1;
  IPSecAcquireWriteLockHashTable(&v12);
  IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa((unsigned int)v15, 0, (int)a1 + 8, a3, (__int64)a4);
  if ( !IndexingIdInfoFromAleEndpt )
    IPSecRefOffloadParams(v10, *a4);
  IPSecReleaseWriteLockHashTable(&v12);
LABEL_16:
  IPSecReleaseOwnerShipKeyModuleBlob((char *)&v15[5] + 8);
  if ( *((_QWORD *)&v15[15] + 1) )
    ExFreePoolWithTag(*((PVOID *)&v15[15] + 1), 0x52537049u);
  *((_QWORD *)&v15[15] + 1) = 0LL;
  LODWORD(v15[15]) = 0;
  if ( IndexingIdInfoFromAleEndpt )
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTransportKeying", 4837LL);
  return IndexingIdInfoFromAleEndpt;
}
