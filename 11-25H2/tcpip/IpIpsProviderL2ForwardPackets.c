/*
 * XREFs of IpIpsProviderL2ForwardPackets @ 0x1400E8EE0
 * Callers:
 *     <none>
 * Callees:
 *     IppAllocateIpsPacketChain @ 0x1400E8FF0 (IppAllocateIpsPacketChain.c)
 *     IppIpsProviderDropPackets @ 0x1400E9814 (IppIpsProviderDropPackets.c)
 *     WPP_SF_S @ 0x14012DE44 (WPP_SF_S.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderL2ForwardPackets(__int64 a1, __int64 a2, __int64 a3, char a4, __int128 *a5)
{
  __int64 IpsPacketChain; // rax
  char v10; // r10
  __int128 v11; // xmm0
  PDEVICE_OBJECT *result; // rax

  IpsPacketChain = IppAllocateIpsPacketChain(a2);
  v10 = 0;
  if ( !IpsPacketChain )
    return (PDEVICE_OBJECT *)IppIpsProviderDropPackets(a1, a2, a3, 3, -536854157);
  *(_BYTE *)IpsPacketChain = 0;
  *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(IpsPacketChain + 24) = a1;
  *(_DWORD *)(IpsPacketChain + 48) = 2;
  v11 = *a5;
  *(_BYTE *)(IpsPacketChain + 52) = 0;
  *(_OWORD *)(IpsPacketChain + 32) = v11;
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 24) + 56LL * *(unsigned __int16 *)(a2 + 32) + 52) & 2) != 0 || (a4 & 2) != 0 )
    v10 = 2;
  *(_BYTE *)(IpsPacketChain + 52) = v10 | a4 & 4 | (2 * (a4 & 8));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_S(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               50LL,
                               &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
                               a1 + 28);
  }
  return result;
}
