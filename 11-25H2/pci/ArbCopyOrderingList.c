/*
 * XREFs of ArbCopyOrderingList @ 0x14006A610
 * Callers:
 *     PciInitializeMemoryOrderingLists @ 0x140082200 (PciInitializeMemoryOrderingLists.c)
 * Callees:
 *     memmove @ 0x140034480 (memmove.c)
 */

__int64 __fastcall ArbCopyOrderingList(__int64 a1, unsigned __int16 *a2)
{
  void *Pool2; // rax

  Pool2 = (void *)ExAllocatePool2(256LL, 16LL * a2[1], 1281520193LL);
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_WORD *)a1 = *a2;
  *(_WORD *)(a1 + 2) = a2[1];
  if ( *a2 )
    memmove(Pool2, *((const void **)a2 + 1), 16LL * *a2);
  return 0LL;
}
