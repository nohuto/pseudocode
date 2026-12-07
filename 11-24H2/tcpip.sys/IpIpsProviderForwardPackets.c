/*
 * XREFs of IpIpsProviderForwardPackets
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppAllocateIpsPacketChain
 *     IppInjectIpsPackets
 *     IppIpsProviderDropPackets
 *     IppReferenceNeighborEx
 *     WPP_SF_S
 */

void __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 IpsPacketChain; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char v12; // dl

  if ( *(_DWORD *)a2 == 1767067721 )
  {
    IppInjectIpsPackets(a1, a2, a3, 1, a4, a5);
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
      if ( a5 && (a4 & 4) == 0 )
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
      v12 = *(_BYTE *)(v10 + 52) & 0xFE ^ (*(_BYTE *)(v11 + 52) | a4) & 1;
      *(_BYTE *)(v10 + 52) = v12;
      *(_BYTE *)(v10 + 52) = a4 & 4 | v12 & 0xF9 ^ (*(_BYTE *)(v11 + 52) | a4) & 2;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0x31u,
          (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
          (const wchar_t *)(a1 + 28));
      }
    }
    else
    {
      IppIpsProviderDropPackets(a1, a2, a3, 3, -536854158);
    }
  }
}
