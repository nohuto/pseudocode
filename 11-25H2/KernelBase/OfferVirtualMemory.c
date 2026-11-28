/*
 * XREFs of OfferVirtualMemory @ 0x180182440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __cdecl OfferVirtualMemory(PVOID VirtualAddress, SIZE_T Size, OFFER_PRIORITY Priority)
{
  if ( (unsigned int)(Priority - 1) > 3 )
    return 87;
  else
    return OfferVirtualMemoryInternal((unsigned __int64)VirtualAddress, Size, Priority, 0);
}
