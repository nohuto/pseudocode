/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement @ 0x1400D32D0
 * Callers:
 *     <none>
 * Callees:
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14000DA00 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppPktMonToArpDropReason @ 0x14000EDD0 (IppPktMonToArpDropReason.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1400D3440 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppLogArpDiscard @ 0x1400D3C50 (IppLogArpDiscard.c)
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(
        __int64 a1,
        int a2,
        __int64 a3,
        const UCHAR *a4,
        char a5,
        __int64 *a6)
{
  __int64 v8; // rsi
  __int64 *v10; // r14
  char v12; // di
  int v13; // edx
  int v14; // eax
  unsigned int v15; // [rsp+80h] [rbp+8h]
  int v16; // [rsp+98h] [rbp+20h] BYREF

  v16 = 0;
  v15 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v10 = a6;
  v12 = a5;
  if ( (*a4 & 0xF0) == 0xE0 )
  {
    v13 = 0;
    v14 = -536853953;
LABEL_6:
    IppLogArpDiscard(v12 != 0 ? 2 : 4, v8, a2, a3, (__int64)a4, 0LL, *v10, 1, v13, v14);
    return;
  }
  if ( !(unsigned __int8)IpIpsAcquireServiceChainRundownProtection(*(_QWORD *)(v8 + 96))
    || (IppIndicateArpPacketsToIpsServiceChain(a1, 0, a3, a4, 0LL, v12, v10),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v8 + 96) + 16LL), 1u),
        *v10) )
  {
    LOBYTE(v15) = ((v12 & 1) << 6) | 0x20;
    IppHandleNeighborAdvertisement(a1, a3, a4, v15, &v16);
    v13 = IppPktMonToArpDropReason(v16);
    if ( v13 != 267 )
    {
      v14 = -536853952;
      goto LABEL_6;
    }
  }
}
