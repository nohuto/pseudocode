/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1401774C8
 * Callers:
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x140103AD8 (IppUpdateInterface.c)
 *     IppAddAllMulticastReference @ 0x140177434 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1401784E8 (IppUpdateFlPacketFilter.c)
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
