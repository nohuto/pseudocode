/*
 * XREFs of IPSecSetNsConnectionEntryAleOwned
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryAleOwned(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 4u;
}
