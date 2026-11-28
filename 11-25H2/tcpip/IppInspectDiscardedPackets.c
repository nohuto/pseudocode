/*
 * XREFs of IppInspectDiscardedPackets @ 0x1400EBE60
 * Callers:
 *     IppDiscardReceivedPackets @ 0x140061590 (IppDiscardReceivedPackets.c)
 * Callees:
 *     ShimIpDiscardV6 @ 0x1400EBFEC (ShimIpDiscardV6.c)
 *     ShimIpForwardDiscard @ 0x1400EC2D8 (ShimIpForwardDiscard.c)
 *     ShimIpDiscardV4 @ 0x1400EC6A0 (ShimIpDiscardV4.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1401069A8 (IppInspectForwardedvSwitchPacket.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppInspectDiscardedPackets(
        unsigned int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12,
        int a13)
{
  unsigned int v13; // edi
  int v18; // r9d
  unsigned int v19; // eax
  __int64 v21; // rax
  int v22; // eax
  _QWORD v23[12]; // [rsp+60h] [rbp-78h] BYREF

  v13 = 0;
  if ( !a12 )
  {
    if ( a13 >= 127 )
    {
      if ( a13 >= 255 )
        goto LABEL_6;
      v19 = ShimIpForwardDiscard(a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a13);
    }
    else
    {
      v18 = *(_DWORD *)(a4 + 8);
      if ( a1 )
        v19 = ShimIpDiscardV6(a6, a2, a7, v18, a3, a11, a8, a9, a10, a13);
      else
        v19 = ShimIpDiscardV4(a6, a2, a7, v18, a3, a11, a8, a9, a10, a13);
    }
    v13 = v19;
LABEL_6:
    if ( a10 )
      *(_DWORD *)(a10 + 136) &= ~0x800000u;
    return v13;
  }
  memset(v23, 0, 0x58uLL);
  v21 = FwppGetvSwitchNblContext(*(_QWORD *)(a9 + 8));
  if ( (*(_DWORD *)(a10 + 136) & 0x1000000) == 0 )
    *(_BYTE *)(v21 + 72) = 1;
  v23[10] = v21;
  LODWORD(v23[3]) = a5;
  v23[4] = a6;
  BYTE1(v23[9]) = 1;
  v23[0] = a2;
  LODWORD(v23[1]) = a3;
  BYTE4(v23[1]) = 0;
  v23[2] = a4;
  BYTE4(v23[3]) = 0;
  if ( a7 )
  {
    v22 = *(_DWORD *)(a7 + 24);
    v23[5] = **(_QWORD **)(a7 + 16);
    LODWORD(v23[6]) = v22;
  }
  else
  {
    v23[5] = 0LL;
    LODWORD(v23[6]) = 0;
  }
  v23[7] = 0LL;
  v23[8] = a10;
  LOBYTE(v13) = (unsigned int)IppInspectForwardedvSwitchPacket(a1, v23) == 3;
  return v13 + 1;
}
