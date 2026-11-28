/*
 * XREFs of IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable @ 0x14027EF94
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x140113CC0 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 80) == 2 && *(_BYTE *)(a1 + 120) != 0;
}
