/*
 * XREFs of IppLogArpDiscard @ 0x1400D6D30
 * Callers:
 *     IppIpsDropFailedClientChain @ 0x1400C2228 (IppIpsDropFailedClientChain.c)
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x1400D63B0 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     IppIpsProviderDropPackets @ 0x1400E9AD4 (IppIpsProviderDropPackets.c)
 * Callees:
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x1400D6E84 (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     IppArpToPktMonDropReason @ 0x14017DB90 (IppArpToPktMonDropReason.c)
 */

void __fastcall IppLogArpDiscard(
        unsigned int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7,
        int a8,
        unsigned int a9,
        int a10)
{
  int v10; // esi
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // edx

  v10 = 0;
  if ( (a1 & 1) != 0 )
  {
    if ( a9 == 3 )
    {
      if ( (byte_1402339CF & 2) != 0 )
      {
        if ( !a4 )
          a3 = 0;
        if ( a2 )
          v13 = *(_DWORD *)(a2 + 8);
        else
          v13 = 0;
        McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&NOISY_ARP_REQUEST_DROP, a3, v13, a3, a4, *a5, *a6, 3);
      }
    }
    else if ( (byte_1402339C6 & 8) != 0 )
    {
      if ( !a4 )
        a3 = 0;
      if ( a2 )
        v16 = *(_DWORD *)(a2 + 8);
      else
        v16 = 0;
      McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&ARP_REQUEST_DROP, a3, v16, a3, a4, *a5, *a6, a9);
    }
  }
  else if ( (byte_1402339C6 & 8) != 0 )
  {
    v14 = (a1 >> 1) & 1;
    if ( !a4 )
      a3 = 0;
    if ( a2 )
      v15 = *(_DWORD *)(a2 + 8);
    else
      v15 = 0;
    McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&ARP_REPLY_DROP, a3, v15, a3, a4, *a5, v14, a9);
  }
  if ( a2 && byte_14022EC10 && (*(_DWORD *)(a2 + 1080) & 2) != 0 )
  {
    v12 = IppArpToPktMonDropReason(a9);
    LOBYTE(v10) = a8 != 1;
    PktMonClientNblDrop(a2 + 1024, a7, 7, 0LL, 1, v10 + 1, v12, a10);
  }
}
