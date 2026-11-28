/*
 * XREFs of IPSecProcessSendOnEndpointAndSas @ 0x140273A5C
 * Callers:
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x140117000 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x140265124 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEncryptionSa @ 0x14027DE10 (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPSecProcessSendOnEndpointAndSas(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // rdi
  _DWORD *v7; // r14
  int v12; // esi
  int IsOutboundContextTransportNegotiateDiscover; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rax
  unsigned __int8 v18; // cf
  __int64 v19; // rdx

  v6 = 0LL;
  v7 = (_DWORD *)(a4 + 200);
  if ( a4 )
    v12 = *v7 & 1;
  else
    v12 = 0;
  *a6 = 0;
  if ( a1 )
  {
    IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
    v14 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover, a4);
    v16 = v14;
    if ( v12 || v14 )
    {
      if ( a4 )
      {
        if ( !v12 )
          goto LABEL_10;
        goto LABEL_24;
      }
    }
    else if ( a4 )
    {
      v15 = *(unsigned int *)(a1 + 504);
      if ( (v15 & 0x40000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 200), 0x800u);
        goto LABEL_10;
      }
      if ( *(_BYTE *)(a3 + 516) && (v15 & 0x2000) != 0 )
        goto LABEL_10;
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
LABEL_24:
      if ( (unsigned int)IPSecIsEncryptionSa(a1) )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 200), 0x20u);
        goto LABEL_11;
      }
LABEL_10:
      _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFDF);
LABEL_11:
      if ( _bittest((const signed __int32 *)(a1 + 504), 0x1Eu) && (*(_DWORD *)(a4 + 52) & 0x80u) != 0 )
      {
        *a6 = 1;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFFF7F);
      }
      if ( _bittest((const signed __int32 *)(a1 + 504), 0x1Eu) && (*v7 & 4) != 0 && (*v7 & 0x1000) == 0 )
      {
        v17 = WfpReportSysErrorAsNtStatus(v15, (int)"IPSecProcessSendOnEndpointAndSas", -1070202877);
        v6 = v17;
        if ( v17 )
          WfpReportErrorIPSec(v17, "IPSecProcessSendOnEndpointAndSas", 6032LL);
        return v6;
      }
    }
    v18 = _bittest((const signed __int32 *)(a1 + 504), 0x1Eu);
    *a5 = v16;
    if ( v18 && !*a6 )
      *a5 = 1;
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)a3 & 8) != 0 )
    {
      v19 = *(_QWORD *)(a3 + 600);
      if ( v19 )
      {
        if ( (*(_DWORD *)(v19 + 288) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v19 + 288), 2u);
      }
    }
  }
  return v6;
}
