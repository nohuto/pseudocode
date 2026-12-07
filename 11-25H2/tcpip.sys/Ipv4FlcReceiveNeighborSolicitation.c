/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation
 * Callers:
 *     <none>
 * Callees:
 *     IppArpToPktMonDropReason
 *     IppDereferenceLocalAddress
 *     IppHandleNeighborSolicitation
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppPktMonToArpDropReason
 *     Ipv4pSendNeighborAdvertisement
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        _LIST_ENTRY *a1,
        int a2,
        UCHAR *a3,
        const UCHAR *a4,
        IN_ADDR *a5,
        __int64 *a6)
{
  _LIST_ENTRY *Blink; // rdi
  __int64 v7; // r13
  __int64 *v8; // rsi
  IN_ADDR *v10; // r15
  _LIST_ENTRY *Flink; // rcx
  bool v15; // zf
  const IN_ADDR *v16; // rdx
  void *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  int v22; // ebx
  int v23; // eax
  int v24; // [rsp+90h] [rbp+8h] BYREF
  const IN_ADDR *v25; // [rsp+A0h] [rbp+18h]
  __int64 v26; // [rsp+A8h] [rbp+20h]

  Blink = a1->Blink;
  v7 = 0LL;
  v8 = a6;
  v10 = a5;
  v24 = 0;
  Flink = Blink[6].Flink;
  if ( !Flink
    || LOBYTE(Flink[2].Blink)
    || !ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Flink[1].Flink, 1u)
    || (IppIndicateArpPacketsToIpsServiceChain((__int64)a1, 1, (__int64)a3, a4, v10, 0, v8),
        ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)Blink[6].Flink[1].Flink, 1u),
        *v8) )
  {
    v15 = *(_DWORD *)a4 == v10->S_un.S_addr;
    v16 = &in4addr_any;
    if ( *(_DWORD *)a4 != v10->S_un.S_addr )
    {
      v16 = (const IN_ADDR *)a4;
    }
    v25 = v16;
    if ( !v15 )
    {
      v7 = (__int64)a3;
    }
    v17 = IppHandleNeighborSolicitation(a1, a3, a4, v10, &v24);
    v26 = (__int64)v17;
    if ( v17 )
    {
      Ipv4pSendNeighborAdvertisement((__int64)a1, v7, (__int64)v25, (__int64)v17);
      IppDereferenceLocalAddress(v26);
    }
    else
    {
      v18 = IppPktMonToArpDropReason(v24);
      v21 = *v8;
      v22 = v18;
      if ( v18 == 3 )
      {
        if ( (unk_1402338AF & 2) != 0 )
        {
          if ( !a3 )
          {
            a2 = 0;
          }
          McTemplateK0qqbr1qqq_EtwWriteTransfer(
            v10->S_un.S_addr,
            &NOISY_ARP_REQUEST_DROP,
            v20,
            (int)Blink->Blink,
            a2,
            (__int64)a3,
            *(_DWORD *)a4,
            v10->S_un.S_addr,
            3);
        }
      }
      else if ( (unk_1402338A6 & 8) != 0 )
      {
        if ( !a3 )
        {
          a2 = 0;
        }
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          v19,
          &ARP_REQUEST_DROP,
          v20,
          (int)Blink->Blink,
          a2,
          (__int64)a3,
          *(_DWORD *)a4,
          v10->S_un.S_addr,
          v18);
      }
      if ( byte_14022EB20 )
      {
        if ( ((__int64)Blink[67].Blink & 2) != 0 )
        {
          v23 = IppArpToPktMonDropReason(v22);
          PktMonClientNblDrop((__int64)&Blink[64], v21, 7, 0LL, 1, 1, v23, -536853951);
        }
      }
    }
  }
}
