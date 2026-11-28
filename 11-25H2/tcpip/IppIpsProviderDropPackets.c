/*
 * XREFs of IppIpsProviderDropPackets @ 0x1400E9814
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 *     IpIpsProviderForwardPackets @ 0x1400E8D50 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1400E8EE0 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderDropPackets @ 0x1400E97B0 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderInjectPackets @ 0x140181EA0 (IpIpsProviderInjectPackets.c)
 * Callees:
 *     IppDiscardReceivedPackets @ 0x140061590 (IppDiscardReceivedPackets.c)
 *     IppLogArpDiscard @ 0x1400D3C50 (IppLogArpDiscard.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x140134BA8 (IppIpsPktMonToIpDiscardReason.c)
 *     IppIpsPktMonToArpDropReason @ 0x140182F40 (IppIpsPktMonToArpDropReason.c)
 */

__int64 __fastcall IppIpsProviderDropPackets(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 i; // rbx
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // eax

  for ( i = *(_QWORD *)(a3 + 8); i; i = *(_QWORD *)i )
  {
    if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
    {
      v10 = IppIpsPktMonToArpDropReason(a4);
      IppLogArpDiscard(
        *(_DWORD *)(a2 + 44),
        v11,
        *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 2LL),
        *(_QWORD *)(a2 + 944),
        *(_DWORD **)(a2 + 952),
        *(_DWORD **)(a2 + 960),
        i,
        1,
        v10,
        a5);
    }
    else
    {
      v12 = IppIpsPktMonToIpDiscardReason(a4, a2);
      IppDiscardReceivedPackets(*(_QWORD *)(a1 + 16), v12, 0LL, *(_QWORD *)(a2 + 8), i, 3, a5);
    }
    *(_DWORD *)(i + 140) = -1073741285;
  }
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a3 + 8), 0LL);
}
