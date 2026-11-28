/*
 * XREFs of IPSecSetNsConnectionEntryAleOwned @ 0x140269624
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryAleOwned(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 4u;
}
