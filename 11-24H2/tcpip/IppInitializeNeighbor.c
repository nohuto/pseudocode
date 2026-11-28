/*
 * XREFs of IppInitializeNeighbor @ 0x14000E1E8
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1400D6F44 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x140014A90 (IppDereferenceSubInterface.c)
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppMapNeighbor @ 0x140099A84 (IppMapNeighbor.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

_QWORD **__fastcall IppInitializeNeighbor(_QWORD **P, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  _QWORD *v10; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*P[1] + 40LL) + 16LL) + 6LL);
  P[12] = (_QWORD *)2;
  v8 = MEMORY[0xFFFFF78000000008];
  *((_DWORD *)P + 6) = a4;
  *((_DWORD *)P + 8) = v8 / 0x2710 / 0x1F4 - 1;
  memmove(P + 21, a3, v7);
  *((_BYTE *)P + 81) |= 0x80u;
  v9 = IppMapNeighbor(P);
  if ( (a2 || (a2 = v9) != 0) && !*(_QWORD *)(a2 + 48) )
  {
    v10 = P[2];
    if ( v10 != (_QWORD *)a2 )
    {
      if ( v10 )
        IppDereferenceSubInterface(v10);
      P[2] = (_QWORD *)a2;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 64)) <= 1 )
        __fastfail(0xEu);
    }
    IppInsertNeighbor(P, a3);
    return P;
  }
  else
  {
    IppDereferenceNeighbor(P);
    return 0LL;
  }
}
