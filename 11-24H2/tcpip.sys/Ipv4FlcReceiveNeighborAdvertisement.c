/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppHandleNeighborAdvertisement
 *     IppIndicateArpPacketsToIpsServiceChain
 *     IppLogArpDiscard
 *     IppPktMonToArpDropReason
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(
        _LIST_ENTRY *a1,
        unsigned int a2,
        _BYTE *a3,
        IN_ADDR *a4,
        char a5,
        __int64 *a6)
{
  __int64 Blink; // rsi
  __int64 *v10; // r14
  char v12; // di
  int v13; // edx
  int v14; // eax
  int v15; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0;
  Blink = (__int64)a1->Blink;
  v10 = a6;
  v12 = a5;
  if ( (a4->S_un.S_un_b.s_b1 & 0xF0) == 0xE0 )
  {
    v13 = 0;
    v14 = -536853953;
LABEL_6:
    IppLogArpDiscard(v12 != 0 ? 2 : 4, Blink, a2, (__int64)a3, a4, 0LL, *v10, 1, v13, v14);
    return;
  }
  if ( !IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(Blink + 96))
    || (IppIndicateArpPacketsToIpsServiceChain((__int64)a1, 0, (__int64)a3, &a4->S_un.S_un_b.s_b1, 0LL, v12, v10),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(Blink + 96) + 16LL), 1u),
        *v10) )
  {
    IppHandleNeighborAdvertisement(a1, a3, a4, ((v12 & 1) << 6) | 0x20, &v15);
    v13 = IppPktMonToArpDropReason(v15);
    if ( v13 != 267 )
    {
      v14 = -536853952;
      goto LABEL_6;
    }
  }
}
