/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x14000E620
 * Callers:
 *     <none>
 * Callees:
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14000DA00 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppPktMonToArpDropReason @ 0x14000EDD0 (IppPktMonToArpDropReason.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x1400D3DA4 (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x140114B70 (Ipv4pSendNeighborAdvertisement.c)
 *     IppArpToPktMonDropReason @ 0x14017D980 (IppArpToPktMonDropReason.c)
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        __int64 a1,
        int a2,
        __int64 a3,
        const UCHAR *a4,
        _DWORD *a5,
        __int64 *a6)
{
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 *v8; // rsi
  _DWORD *v10; // r15
  __int64 v13; // rcx
  bool v15; // zf
  const IN_ADDR *v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // r8d
  __int64 v21; // rsi
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // [rsp+90h] [rbp+8h] BYREF
  const IN_ADDR *v25; // [rsp+A0h] [rbp+18h]
  __int64 v26; // [rsp+A8h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = a6;
  v10 = a5;
  v24 = 0;
  v13 = *(_QWORD *)(v6 + 96);
  if ( !v13
    || *(_BYTE *)(v13 + 40)
    || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 16), 1u)
    || (IppIndicateArpPacketsToIpsServiceChain(a1, 1, a3, a4, v10, 0, v8),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v6 + 96) + 16LL), 1u),
        *v8) )
  {
    v15 = *(_DWORD *)a4 == *v10;
    v16 = &in4addr_any;
    if ( *(_DWORD *)a4 != *v10 )
      v16 = (const IN_ADDR *)a4;
    v25 = v16;
    if ( !v15 )
      v7 = a3;
    v17 = IppHandleNeighborSolicitation(a1, a3, a4, v10, &v24);
    v26 = v17;
    if ( v17 )
    {
      Ipv4pSendNeighborAdvertisement(a1, v7, v25, v17);
      IppDereferenceLocalAddress(v26);
    }
    else
    {
      v18 = IppPktMonToArpDropReason(v24);
      v21 = *v8;
      v22 = v18;
      if ( v18 == 3 )
      {
        if ( (byte_1402338AF & 2) != 0 )
        {
          if ( !a3 )
            a2 = 0;
          McTemplateK0qqbr1qqq_EtwWriteTransfer(
            *v10,
            (unsigned int)&NOISY_ARP_REQUEST_DROP,
            v20,
            *(_DWORD *)(v6 + 8),
            a2,
            a3,
            *(_DWORD *)a4,
            *v10,
            3);
        }
      }
      else if ( (byte_1402338A6 & 8) != 0 )
      {
        if ( !a3 )
          a2 = 0;
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          v19,
          (unsigned int)&ARP_REQUEST_DROP,
          v20,
          *(_DWORD *)(v6 + 8),
          a2,
          a3,
          *(_DWORD *)a4,
          *v10,
          v18);
      }
      if ( byte_14022EB20 )
      {
        if ( (*(_DWORD *)(v6 + 1080) & 2) != 0 )
        {
          v23 = IppArpToPktMonDropReason(v22);
          PktMonClientNblDrop(v6 + 1024, v21, 7, 0, 1, 1, v23, -536853951);
        }
      }
    }
  }
}
