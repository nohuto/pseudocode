/*
 * XREFs of IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x14027F124
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported @ 0x140113CC0 (IPsecIsChecksumOffloadCoexistenceSupported.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 80) == 2 && *(_BYTE *)(a1 + 121) != 0;
}
