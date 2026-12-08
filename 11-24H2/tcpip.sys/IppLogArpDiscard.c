/*
 * XREFs of IppLogArpDiscard
 * Callers:
 *     IppIpsDropFailedClientChain
 *     IppIpsProviderDropPackets
 *     Ipv4FlcReceiveNeighborAdvertisement
 * Callees:
 *     IppArpToPktMonDropReason
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall IppLogArpDiscard(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        IN_ADDR *a5,
        _DWORD *a6,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  int v10; // esi
  int v12; // eax
  int v13; // edx
  unsigned int v14; // ecx
  int v15; // edx
  int v16; // edx

  v10 = 0;
  if ( (a1 & 1) != 0 )
  {
    if ( a9 == 3 )
    {
      if ( (unk_1402339CF & 2) != 0 )
      {
        if ( !a4 )
        {
          a3 = 0LL;
        }
        if ( a2 )
        {
          v13 = *(_DWORD *)(a2 + 8);
        }
        else
        {
          v13 = 0;
        }
        McTemplateK0qqbr1qqq_EtwWriteTransfer(
          a5->S_un.S_addr,
          &NOISY_ARP_REQUEST_DROP,
          a3,
          v13,
          a3,
          a4,
          a5->S_un.S_addr,
          *a6,
          3);
      }
    }
    else if ( (unk_1402339C6 & 8) != 0 )
    {
      if ( !a4 )
      {
        a3 = 0LL;
      }
      if ( a2 )
      {
        v16 = *(_DWORD *)(a2 + 8);
      }
      else
      {
        v16 = 0;
      }
      McTemplateK0qqbr1qqq_EtwWriteTransfer(
        a5->S_un.S_addr,
        &ARP_REQUEST_DROP,
        a3,
        v16,
        a3,
        a4,
        a5->S_un.S_addr,
        *a6,
        a9);
    }
  }
  else if ( (unk_1402339C6 & 8) != 0 )
  {
    v14 = (a1 >> 1) & 1;
    if ( !a4 )
    {
      a3 = 0LL;
    }
    if ( a2 )
    {
      v15 = *(_DWORD *)(a2 + 8);
    }
    else
    {
      v15 = 0;
    }
    McTemplateK0qqbr1qqq_EtwWriteTransfer(a5->S_un.S_addr, &ARP_REPLY_DROP, a3, v15, a3, a4, a5->S_un.S_addr, v14, a9);
  }
  if ( a2 && byte_14022EC10 && (*(_DWORD *)(a2 + 1080) & 2) != 0 )
  {
    v12 = IppArpToPktMonDropReason(a9);
    LOBYTE(v10) = a8 != 1;
    PktMonClientNblDrop(a2 + 1024, a7, 7, 0LL, 1, v10 + 1, v12, a10);
  }
}
