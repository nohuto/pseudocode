/*
 * XREFs of IPsecPacketStateCloneOutbound @ 0x140273F20
 * Callers:
 *     IPsecPacketStateClone @ 0x1400E4760 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14005F234 (IPSecPacketIsContextSendPass2.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecPacketStateCloneOutbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rsi
  __int64 v4; // rbp
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int64 v16; // rdx
  __int64 v17; // rax
  PVOID Entry; // [rsp+60h] [rbp+18h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  Entry = 0LL;
  v4 = 4LL;
  if ( (*(_DWORD *)SecurityContext & 8) == 0 )
  {
    v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022DBC0, &Entry);
    if ( !v5 )
    {
      v6 = Entry;
      memset(Entry, 0, 0x208uLL);
      v7 = 6;
      *(_DWORD *)v6 = 4;
      goto LABEL_4;
    }
LABEL_20:
    WfpReportErrorIPSec(v5, "IPSecCreateOutboundSessionContext", 198LL);
    v6 = Entry;
    goto LABEL_13;
  }
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022DBD0, &Entry);
  if ( v5 )
    goto LABEL_20;
  v6 = Entry;
  memset(Entry, 0, 0x278uLL);
  v7 = 10;
  *(_DWORD *)v6 = 8;
LABEL_4:
  *(_DWORD *)v6 = v7;
  v8 = v6;
  v9 = SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    do
    {
      v8 += 16;
      v15 = *(_OWORD *)v9;
      v9 += 128LL;
      *((_OWORD *)v8 - 8) = v15;
      *((_OWORD *)v8 - 7) = *(_OWORD *)(v9 - 112);
      *((_OWORD *)v8 - 6) = *(_OWORD *)(v9 - 96);
      *((_OWORD *)v8 - 5) = *(_OWORD *)(v9 - 80);
      *((_OWORD *)v8 - 4) = *(_OWORD *)(v9 - 64);
      *((_OWORD *)v8 - 3) = *(_OWORD *)(v9 - 48);
      *((_OWORD *)v8 - 2) = *(_OWORD *)(v9 - 32);
      *((_OWORD *)v8 - 1) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *((_OWORD *)v8 + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)v8 + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)v8 + 3) = *(_OWORD *)(v9 + 48);
    *((_OWORD *)v8 + 4) = *(_OWORD *)(v9 + 64);
    *((_OWORD *)v8 + 5) = *(_OWORD *)(v9 + 80);
    *((_OWORD *)v8 + 6) = *(_OWORD *)(v9 + 96);
    v8[14] = *(_QWORD *)(v9 + 112);
    v16 = v6[77];
    if ( v16 )
      IPSecRefOffloadParams(v8, v16);
    v17 = v6[75];
    if ( v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 212));
      v6 = Entry;
    }
    if ( !IPSecPacketIsContextSendPass2(SecurityContext) && (*(_DWORD *)SecurityContext & 0x8000000) != 0 )
      *(_DWORD *)v6 |= 0x8000000u;
  }
  else
  {
    do
    {
      v8 += 16;
      v10 = *(_OWORD *)v9;
      v9 += 128LL;
      *((_OWORD *)v8 - 8) = v10;
      *((_OWORD *)v8 - 7) = *(_OWORD *)(v9 - 112);
      *((_OWORD *)v8 - 6) = *(_OWORD *)(v9 - 96);
      *((_OWORD *)v8 - 5) = *(_OWORD *)(v9 - 80);
      *((_OWORD *)v8 - 4) = *(_OWORD *)(v9 - 64);
      *((_OWORD *)v8 - 3) = *(_OWORD *)(v9 - 48);
      *((_OWORD *)v8 - 2) = *(_OWORD *)(v9 - 32);
      *((_OWORD *)v8 - 1) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *v8 = *(_QWORD *)v9;
  }
  v11 = v6[11];
  if ( v11 )
    IPSecRefOffloadParams(v8, v11);
  *(_OWORD *)(SecurityContext + 328) = 0LL;
  *(_QWORD *)(SecurityContext + 344) = 0LL;
  memset((void *)(SecurityContext + 104), 0, 0xD8uLL);
  if ( *(_QWORD *)(SecurityContext + 504) )
  {
    *(_QWORD *)(SecurityContext + 504) = 0LL;
    *(_DWORD *)(SecurityContext + 512) = 0;
  }
  v12 = v6[12];
  if ( v12 && !WfpAleReferenceEndpoint(v12, 8) )
  {
    v6[12] = 0LL;
    v5 = WfpReportSysErrorAsNtStatus(v14, (int)"IPsecPacketStateCloneOutbound", -1073741738);
    if ( !v5 )
    {
LABEL_17:
      if ( v5 )
        WfpReportErrorIPSec(v5, "IPsecPacketStateCloneOutbound", 2999LL);
      return v5;
    }
LABEL_13:
    if ( v6 )
      IPSecDestroyOutboundSessionContextEx((char *)v6, 1);
    goto LABEL_17;
  }
  result = IpSecSetSecurityContext(a2, (__int64)v6);
  v5 = result;
  if ( result )
    goto LABEL_13;
  if ( (*(_DWORD *)SecurityContext & 0x8000000) == 0 )
    *(_DWORD *)v6 &= ~0x200000u;
  *(_DWORD *)v6 &= 0xFFAFFFFF;
  return result;
}
