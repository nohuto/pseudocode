/*
 * XREFs of IPsecPacketStateCloneInbound @ 0x140274170
 * Callers:
 *     IPsecPacketStateClone @ 0x1400E4050 (IPsecPacketStateClone.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     ReferenceAdd @ 0x140112A60 (ReferenceAdd.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecPacketStateCloneInbound(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rbx
  __int64 v4; // r14
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // rdx
  __int128 v16; // xmm0
  PVOID Entry; // [rsp+50h] [rbp+18h] BYREF

  SecurityContext = IpSecGetSecurityContext(a1);
  Entry = 0LL;
  v4 = 4LL;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022D8F0, &Entry);
    if ( !v5 )
    {
      v6 = Entry;
      memset(Entry, 0, 0x238uLL);
      v7 = 9;
      *(_DWORD *)v6 = 8;
      goto LABEL_4;
    }
LABEL_17:
    WfpReportErrorIPSec(v5, "IPSecCreateInboundPacketContext", 328LL);
    v6 = Entry;
    goto LABEL_13;
  }
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_14022D8E0, &Entry);
  if ( v5 )
    goto LABEL_17;
  v6 = Entry;
  memset(Entry, 0, 0x1D8uLL);
  v7 = 5;
  *(_DWORD *)v6 = 4;
LABEL_4:
  *(_DWORD *)v6 = v7;
  v8 = (__int64)v6;
  v9 = SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    do
    {
      v8 += 128LL;
      v10 = *(_OWORD *)v9;
      v9 += 128LL;
      *(_OWORD *)(v8 - 128) = v10;
      *(_OWORD *)(v8 - 112) = *(_OWORD *)(v9 - 112);
      *(_OWORD *)(v8 - 96) = *(_OWORD *)(v9 - 96);
      *(_OWORD *)(v8 - 80) = *(_OWORD *)(v9 - 80);
      *(_OWORD *)(v8 - 64) = *(_OWORD *)(v9 - 64);
      *(_OWORD *)(v8 - 48) = *(_OWORD *)(v9 - 48);
      *(_OWORD *)(v8 - 32) = *(_OWORD *)(v9 - 32);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)(v9 - 16);
      --v4;
    }
    while ( v4 );
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(v9 + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(v9 + 32);
    *(_QWORD *)(v8 + 48) = *(_QWORD *)(v9 + 48);
    v11 = *(_QWORD *)(SecurityContext + 560);
    if ( v11 )
      IPSecRefOffloadParams(v8, v11);
  }
  else
  {
    v15 = 3LL;
    do
    {
      v8 += 128LL;
      v16 = *(_OWORD *)v9;
      v9 += 128LL;
      *(_OWORD *)(v8 - 128) = v16;
      *(_OWORD *)(v8 - 112) = *(_OWORD *)(v9 - 112);
      *(_OWORD *)(v8 - 96) = *(_OWORD *)(v9 - 96);
      *(_OWORD *)(v8 - 80) = *(_OWORD *)(v9 - 80);
      *(_OWORD *)(v8 - 64) = *(_OWORD *)(v9 - 64);
      *(_OWORD *)(v8 - 48) = *(_OWORD *)(v9 - 48);
      *(_OWORD *)(v8 - 32) = *(_OWORD *)(v9 - 32);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)(v9 - 16);
      --v15;
    }
    while ( v15 );
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(v9 + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(v9 + 32);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(v9 + 48);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)(v9 + 64);
    *(_QWORD *)(v8 + 80) = *(_QWORD *)(v9 + 80);
  }
  v12 = v6[1];
  if ( v12 )
    IPSecRefOffloadParams(v8, v12);
  v13 = v6[2];
  if ( v13 )
    ReferenceAdd(v8, (volatile signed __int32 *)(v13 + 80));
  *(_OWORD *)(SecurityContext + 256) = 0LL;
  *(_QWORD *)(SecurityContext + 272) = 0LL;
  memset((void *)(SecurityContext + 32), 0, 0xD8uLL);
  result = IpSecSetSecurityContext(a2, (__int64)v6);
  v5 = result;
  if ( !result )
  {
    *(_DWORD *)v6 &= 0xFF8FFFFF;
    return result;
  }
LABEL_13:
  if ( !v6 || (IPSecDestroyInboundPacketContext(v6), v5) )
    WfpReportErrorIPSec(v5, "IPsecPacketStateCloneInbound", 3083LL);
  return v5;
}
