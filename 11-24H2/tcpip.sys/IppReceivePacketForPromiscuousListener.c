/*
 * XREFs of IppReceivePacketForPromiscuousListener
 * Callers:
 *     IppDispatchReceivePacketHelper
 * Callees:
 *     IppCreateClonePacket
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppParseHeaderIntoPacket
 *     IppUpdateMinimumReceivedHopCountFromControl
 */

void __fastcall IppReceivePacketForPromiscuousListener(__int64 a1, __int64 a2, __int64 a3)
{
  int *v5; // rsi
  _QWORD *ClonePacket; // rax
  __int64 v7; // rbx
  volatile signed __int64 *v8; // rcx

  v5 = *(int **)(**(_QWORD **)(a2 + 8) + 40LL);
  ClonePacket = IppCreateClonePacket(a1);
  v7 = (__int64)ClonePacket;
  if ( ClonePacket )
  {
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
    IppUpdateMinimumReceivedHopCountFromControl((__int64)v5, *(_QWORD *)(a2 + 8), v7);
    **(_QWORD **)(a3 + 8) = v7;
    *(_QWORD *)(a3 + 8) = v7;
  }
  else
  {
    IppDereferenceLocalAddress(a2);
  }
}
