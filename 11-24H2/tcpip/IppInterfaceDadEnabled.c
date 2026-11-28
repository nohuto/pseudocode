/*
 * XREFs of IppInterfaceDadEnabled @ 0x1400D4954
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x140097B38 (IppRestartDad.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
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
