/*
 * XREFs of IPSecIsNsConnectionEntryDeleted
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryDeleted(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 3) & 1;
}
