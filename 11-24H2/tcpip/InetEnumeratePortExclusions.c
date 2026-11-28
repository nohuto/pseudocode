/*
 * XREFs of InetEnumeratePortExclusions @ 0x1401469D8
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1401468D0 (InetEnumerateAllPortExclusionObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetEnumeratePortExclusions(
        PERESOURCE Resource,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5)
{
  _WORD *i; // rbx
  unsigned int v10; // eax

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = Resource[1].SharedWaiters; i; i = *(_WORD **)i )
  {
    v10 = *a3;
    if ( *a3 >= a2 )
      break;
    if ( a4 )
    {
      *(_WORD *)(a4 + 4LL * v10) = i[4];
      *(_WORD *)(a4 + 4LL * *a3 + 2) = i[5] - i[4] + 1;
      v10 = *a3;
    }
    if ( a5 )
      *(_WORD *)(a5 + 2LL * v10) = i[8];
    ++*a3;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return i != 0LL ? 0x105 : 0;
}
