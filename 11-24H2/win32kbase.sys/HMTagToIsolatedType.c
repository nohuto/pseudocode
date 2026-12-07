/*
 * XREFs of ?HMTagToIsolatedType@@YA?AW4UserTypeIsolationCountedType@@E@Z
 * Callers:
 *     ?HMAllocateIsolatedType@@YAPEAXE@Z
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HMTagToIsolatedType(unsigned __int8 a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  if ( a1 > 0x19u )
  {
    KeBugCheckEx(0x164u, 0x20uLL, 0LL, 0LL, 0LL);
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return 2LL;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return 1LL;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 3LL;
  }
  if ( v3 == 21 )
  {
    return 6LL;
  }
  return 7LL;
}
