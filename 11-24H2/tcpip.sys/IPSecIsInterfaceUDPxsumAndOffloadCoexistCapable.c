/*
 * XREFs of IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable
 * Callers:
 *     IPsecIsChecksumOffloadCoexistenceSupported
 * Callees:
 *     <none>
 */

bool __fastcall IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(__int64 a1)
{
  return *(_DWORD *)(a1 + 80) == 2 && *(_BYTE *)(a1 + 120) != 0;
}
