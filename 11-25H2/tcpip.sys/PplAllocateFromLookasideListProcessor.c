/*
 * XREFs of PplAllocateFromLookasideListProcessor
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     TcpRequestReceive
 *     UdpCreateMessageIndication
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

PVOID __fastcall PplAllocateFromLookasideListProcessor(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx

  v2 = a1 + ((unsigned __int64)(unsigned int)(a2 + 1) << 7);
  if ( !*(_BYTE *)(v2 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v2 + 64);
  }
  return ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
}
