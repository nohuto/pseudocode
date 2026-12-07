/*
 * XREFs of MiFreeCacheSlice
 * Callers:
 *     MiFreeLargeProcessPagesToCache
 *     MiFreeProcessLargePageCache
 * Callees:
 *     MiCoalesceActivePagesIntoFree
 *     MiFreeLargeZeroPages
 */

__int64 __fastcall MiFreeCacheSlice(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 64) != 32LL )
  {
    return MiFreeLargeZeroPages(a1, a2, 1);
  }
  result = MiCoalesceActivePagesIntoFree(
             a1,
             0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 48) + 0x220000000000LL) >> 4),
             1u);
  if ( !(_DWORD)result )
  {
    return MiFreeLargeZeroPages(a1, a2, 1);
  }
  return result;
}
