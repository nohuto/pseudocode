/*
 * XREFs of IppAddFlPromiscuousReference @ 0x1401774F8
 * Callers:
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppAddPromiscuousReference @ 0x140112064 (IppAddPromiscuousReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1401784E8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlPromiscuousReference(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 420);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 420) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
