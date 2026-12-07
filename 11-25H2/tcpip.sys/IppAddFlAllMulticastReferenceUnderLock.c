/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock
 * Callers:
 *     IpFlcAddInterface
 *     IppAddAllMulticastReference
 *     IppCommitSetAllInterfaceParameters
 *     IppUpdateInterface
 * Callees:
 *     IppUpdateFlPacketFilter
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 428);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 428) == 1 )
  {
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3, 0LL);
  }
  return v3;
}
