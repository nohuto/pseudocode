/*
 * XREFs of IppInterfaceDadEnabled
 * Callers:
 *     IppAddressSetTimeout
 *     IppDadAnnouncementTimeout
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppRestartDad
 * Callees:
 *     <none>
 */

bool __fastcall IppInterfaceDadEnabled(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_DWORD *)(a1 + 484) )
  {
    return (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x10) != 0;
  }
  return v1;
}
