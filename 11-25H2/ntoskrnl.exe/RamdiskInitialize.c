/*
 * XREFs of RamdiskInitialize
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     _memicmp
 *     RamdiskCreateSymbolicLink
 *     RamdiskStart
 */

__int64 __fastcall RamdiskInitialize(int a1, __int64 a2, __int64 a3)
{
  if ( a1 )
  {
    return RamdiskCreateSymbolicLink(a2, a3);
  }
  if ( memicmp(*(const void **)(a2 + 184), "ramdisk(", 8uLL) )
  {
    return 3221226021LL;
  }
  return RamdiskStart(a2, a3);
}
