/*
 * XREFs of IppReceivePacketForPromiscuousListener @ 0x1400D11A0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1400D1250 (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppParseHeaderIntoPacket @ 0x1400D12F8 (IppParseHeaderIntoPacket.c)
 */

__int64 *__fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 ClonePacket; // rax
  __int64 v7; // rbx
  volatile signed __int64 *v8; // rcx
  __int64 *result; // rax

  v5 = *(_QWORD *)(**(_QWORD **)(a2 + 8) + 40LL);
  ClonePacket = IppCreateClonePacket(a1);
  v7 = ClonePacket;
  if ( !ClonePacket )
    return (__int64 *)IppDereferenceLocalAddress(a2);
  IppParseHeaderIntoPacket(v5, ClonePacket);
  v8 = *(volatile signed __int64 **)(v7 + 216);
  if ( *(_DWORD *)v8 == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)v8);
  }
  else if ( *(_DWORD *)v8 == 1701736521 )
  {
    IppDereferenceNeighbor(v8);
  }
  *(_BYTE *)(v7 + 184) |= 4u;
  *(_QWORD *)(v7 + 216) = a2;
  IppUpdateMinimumReceivedHopCountFromControl(v5, *(_QWORD *)(a2 + 8), v7);
  result = *(__int64 **)(a3 + 8);
  *result = v7;
  *(_QWORD *)(a3 + 8) = v7;
  return result;
}
