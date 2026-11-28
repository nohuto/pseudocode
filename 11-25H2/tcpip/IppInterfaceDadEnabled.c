/*
 * XREFs of IppInterfaceDadEnabled @ 0x1400D1874
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppDadAnnouncementTimeout @ 0x1400466E0 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x140097EFC (IppRestartDad.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 484) )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x10) != 0;
  return v1;
}
