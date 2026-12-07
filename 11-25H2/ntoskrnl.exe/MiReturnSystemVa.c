/*
 * XREFs of MiReturnSystemVa
 * Callers:
 *     MiDeleteBootRange
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiGetPageTablesForLargeMap
 *     MiObtainSystemCacheView
 *     MiReleaseDriverPtes
 *     MiReleaseLargePdeMappings
 *     MiReleasePteMappings
 *     MiRemoveFromSystemSpace
 *     MiReserveDriverPtes
 *     MiReturnSystemCacheRegionsToKva
 *     MiReturnSystemPtes
 *     MiUnmapLargePages
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     MiDecommitSystemPageTables
 *     MiMakeSystemRangeAvailable
 */

__int64 __fastcall MiReturnSystemVa(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // esi
  unsigned __int64 v4; // rdi
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx

  v3 = a3;
  v4 = (((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x97FFFFFF001LL) & 0xFFFFFFFFFFFFF000uLL;
  result = 0xFFFFF68000000000uLL;
  v6 = (((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 0xFFFFFFFFFFFFF000uLL;
  if ( v4 < v6 )
  {
    v7 = (__int64)(v4 << 25) >> 16;
    v8 = (__int64)(v6 << 25) >> 16;
    MiDecommitSystemPageTables(v7, v8, a3);
    return MiMakeSystemRangeAvailable(v7, v8 - v7, v3);
  }
  return result;
}
