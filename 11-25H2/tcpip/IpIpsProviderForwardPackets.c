/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1400E8D50
 * Callers:
 *     <none>
 * Callees:
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppAllocateIpsPacketChain @ 0x1400E8FF0 (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1400E90E4 (IppInjectIpsPackets.c)
 *     IppIpsProviderDropPackets @ 0x1400E9814 (IppIpsProviderDropPackets.c)
 *     WPP_SF_S @ 0x14012DE44 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // r14d
  __int64 IpsPacketChain; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char v12; // dl
  PDEVICE_OBJECT *result; // rax

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    LOBYTE(a4) = 1;
    return (PDEVICE_OBJECT *)IppInjectIpsPackets(a1, a2, a3, a4, v5, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v10 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_DWORD *)(IpsPacketChain + 48) = 1;
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 52) = 0;
      if ( a5 && (v5 & 4) == 0 )
      {
        if ( *(_DWORD *)a5 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
        }
        else if ( *(_DWORD *)a5 == 1701736521 )
        {
          IppReferenceNeighborEx(a5, 1);
        }
      }
      v11 = *(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32);
      v12 = *(_BYTE *)(v10 + 52) & 0xFE ^ (*(_BYTE *)(v11 + 52) | v5) & 1;
      *(_BYTE *)(v10 + 52) = v12;
      *(_BYTE *)(v10 + 52) = v5 & 4 | v12 & 0xF9 ^ (*(_BYTE *)(v11 + 52) | v5) & 2;
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_S(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   49LL,
                                   &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
                                   a1 + 28);
      }
    }
    else
    {
      return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 3, -536854158);
    }
  }
  return result;
}
