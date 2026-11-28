/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1401776D8
 * Callers:
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 *     IppAddAllMulticastReference @ 0x140177644 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1401786F8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 428);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 428) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
