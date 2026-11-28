/*
 * XREFs of IppCleanupMfe @ 0x140184308
 * Callers:
 *     IppDereferenceMfe @ 0x1400CD854 (IppDereferenceMfe.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 */

void __fastcall IppCleanupMfe(_QWORD *P)
{
  void *v1; // rbp
  _QWORD **v2; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  volatile signed __int64 *v6; // rcx

  v1 = (void *)P[6];
  v2 = (_QWORD **)(P + 12);
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 == v2 )
      break;
    if ( (_QWORD **)v4[1] != v2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v2 = v5;
    v5[1] = v2;
    v6 = (volatile signed __int64 *)v4[2];
    if ( v6 )
    {
      IppDereferenceNeighbor(v6);
      v4[2] = 0LL;
    }
    ExFreePoolWithTag(v4, 0x666D5049u);
  }
  if ( *((_DWORD *)P + 28) )
  {
    IppCompleteAndFreePacketList((_QWORD *)P[15], 0);
    *((_DWORD *)P + 34) = 0;
  }
  ExFreePoolWithTag(P, 0x666D5049u);
  if ( v1 )
    IppDereferenceCompartment(v1);
}
