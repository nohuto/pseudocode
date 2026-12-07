/*
 * XREFs of IPSecIsNsConnectionEntryAleOwned
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryAleOwned(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 2) & 1;
}
