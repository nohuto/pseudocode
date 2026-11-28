/*
 * XREFs of IppUpdateNeighborReachability @ 0x1400D4410
 * Callers:
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1400AB6B0 (IppConfirmNeighborReachability.c)
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x140042264 (IppNotifyNeighborChange.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 */

void __fastcall IppUpdateNeighborReachability(__int64 a1, char a2, char a3)
{
  char v4; // al
  bool *v5; // rdi
  bool v6; // al
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]

  if ( a2 )
    *(_BYTE *)(a1 + 81) |= 4u;
  v4 = *(_BYTE *)(a1 + 81);
  v5 = (bool *)(a1 + 80);
  if ( *(_BYTE *)(a1 + 80) == a2 )
  {
    *(_BYTE *)(a1 + 81) = v4 | 0x80;
    *v5 = a2 == 0;
  }
  else if ( !a3 )
  {
    goto LABEL_6;
  }
  IppInvalidateDestinationCache(**(_QWORD **)(a1 + 8));
  *(_BYTE *)(a1 + 81) &= ~0x40u;
  v4 = *(_BYTE *)(a1 + 81);
LABEL_6:
  if ( v4 < 0 )
  {
    v6 = *v5;
    v9 = 9;
    v7[0] = 1LL;
    v8 = 1;
    v7[1] = a1 + 80;
    IppNotifyNeighborChange(a1, 0, (__int64)v7, 3 - v6);
    *(_BYTE *)(a1 + 81) &= ~0x80u;
  }
}
