/*
 * XREFs of IppRemoveFlAllMulticastReferenceUnderLock @ 0x1401781BC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 *     IppRemoveAllMulticastReference @ 0x140178128 (IppRemoveAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1401786F8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_DWORD *)(a1 + 428))-- == 1 )
    return IppUpdateFlPacketFilter(a1, a2, a3);
  return result;
}
