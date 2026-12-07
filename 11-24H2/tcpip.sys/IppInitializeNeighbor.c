/*
 * XREFs of IppInitializeNeighbor
 * Callers:
 *     IppCreateAndInitializeNeighbor
 *     IppDispatchSendPacketHelper
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborAtDpc
 *     IppFindOrCreateNeighborUnderLock
 * Callees:
 *     IppDereferenceNeighbor
 *     IppDereferenceSubInterface
 *     IppInsertNeighbor
 *     IppMapNeighbor
 *     memmove
 */

_QWORD **__fastcall IppInitializeNeighbor(_QWORD **P, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  __int64 v8; // rax
  _QWORD *v9; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*P[1] + 40LL) + 16LL) + 6LL);
  P[12] = (_QWORD *)2;
  *((_DWORD *)P + 6) = a4;
  *((_DWORD *)P + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - 1;
  memmove(P + 21, a3, v7);
  *((_BYTE *)P + 81) |= 0x80u;
  v8 = IppMapNeighbor((__int64)P);
  if ( (a2 || (a2 = v8) != 0) && !*(_QWORD *)(a2 + 48) )
  {
    v9 = P[2];
    if ( v9 != (_QWORD *)a2 )
    {
      if ( v9 )
      {
        IppDereferenceSubInterface(v9);
      }
      P[2] = (_QWORD *)a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 64)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    IppInsertNeighbor((__int64)P, (__int64)a3);
    return P;
  }
  else
  {
    IppDereferenceNeighbor((volatile signed __int64 *)P);
    return 0LL;
  }
}
