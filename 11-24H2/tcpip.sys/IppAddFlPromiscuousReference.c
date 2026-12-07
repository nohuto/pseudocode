/*
 * XREFs of IppAddFlPromiscuousReference
 * Callers:
 *     IpFlcAddInterface
 *     IppAddPromiscuousReference
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     IppUpdateFlPacketFilter
 */

__int64 __fastcall IppAddFlPromiscuousReference(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 420);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 420) == 1 )
  {
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3, 0LL);
  }
  return v3;
}
