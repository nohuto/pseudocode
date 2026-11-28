/*
 * XREFs of OfferVirtualMemory @ 0x180181F00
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
    return OfferVirtualMemoryInternal((ULONG_PTR)VirtualAddress, Size, Priority, 0);
}
