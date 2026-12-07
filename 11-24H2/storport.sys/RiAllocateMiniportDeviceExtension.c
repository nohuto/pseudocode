/*
 * XREFs of RiAllocateMiniportDeviceExtension
 * Callers:
 *     InitializeNvmeAdapter
 *     RaidInitializeAdapter
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RiAllocateMiniportDeviceExtension(__int64 a1)
{
  unsigned int v2; // ecx
  _QWORD *Pool; // rax

  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 64LL);
  if ( v2 >= 0xFFFFFFF0 )
  {
    return 3221225495LL;
  }
  if ( v2 + 16 < v2 )
  {
    return 3221225495LL;
  }
  Pool = RaidAllocatePool(
           POOL_FLAG_NON_PAGED,
           v2 + 16,
           (*(_BYTE *)(a1 + 248) & 1) != 0 ? 1447977298 : 1162699090,
           *(void **)(*(_QWORD *)a1 + 8LL));
  *(_QWORD *)(a1 + 240) = Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  *Pool = a1;
  *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL) = a1;
  return 0LL;
}
