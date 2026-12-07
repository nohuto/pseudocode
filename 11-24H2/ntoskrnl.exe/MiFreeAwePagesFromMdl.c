/*
 * XREFs of MiFreeAwePagesFromMdl
 * Callers:
 *     MiAllocateUserPhysicalPages
 * Callees:
 *     MiFreeContiguousLargePageRun
 *     MiFreePagesFromMdl
 *     MiFreePhysicalRange
 *     MiReadyLargeAwePageForFree
 */

char __fastcall MiFreeAwePagesFromMdl(__int64 a1, ULONG_PTR a2)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v5; // rdi
  unsigned __int64 i; // rbx
  unsigned __int64 v7; // r14
  char result; // al

  v3 = *(_QWORD *)(a1 + 16);
  v5 = (unsigned __int64)*(unsigned int *)(a2 + 40) >> 12;
  if ( v3 == 1 )
  {
    return MiFreePagesFromMdl(a2, 0, 0, (_KPROCESS *)a1);
  }
  for ( i = 0LL; i < v5; ++i )
  {
    v7 = *(_QWORD *)(a2 + 8 * i + 48);
    if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
    {
      result = MiFreePhysicalRange(a1, *(_QWORD *)(a2 + 8 * i + 48));
    }
    else
    {
      MiReadyLargeAwePageForFree(48 * v7 - 0x220000000000LL);
      result = MiFreeContiguousLargePageRun(a1, v7, v3);
    }
  }
  return result;
}
