/*
 * XREFs of SdbCloseDatabaseRead
 * Callers:
 *     SdbInitDatabaseInMemory
 *     SdbpCloseLocalDatabaseEx
 *     SdbpOpenCompressedDatabase
 *     SdbReleaseDatabase
 * Callees:
 *     AslFileMappingDelete
 *     AslFree
 *     AslHashFree
 */

void __fastcall SdbCloseDatabaseRead(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rcx
  void *v4; // rdx
  void *v5; // rdx

  v1 = *(_QWORD *)(a1 + 2640);
  v2 = a1;
  if ( v1 && *(_DWORD *)(v1 + 16) == 1 )
  {
    v4 = *(void **)(v1 + 8);
    if ( v4 )
    {
      AslFree(a1, v4);
    }
    AslFree(a1, *(void **)(v2 + 2640));
    a1 = *(_QWORD *)(v2 + 2648);
    *(_QWORD *)(v2 + 2640) = 0LL;
    if ( a1 )
    {
      AslHashFree(a1);
      *(_QWORD *)(v2 + 2648) = 0LL;
    }
  }
  if ( (*(_BYTE *)(v2 + 24) & 9) == 9 )
  {
    v5 = *(void **)(v2 + 8);
    if ( v5 )
    {
      AslFree(a1, v5);
      *(_QWORD *)(v2 + 8) = 0LL;
      *(_DWORD *)(v2 + 20) = 0;
    }
  }
  AslFileMappingDelete(*(_QWORD *)v2);
  AslFree(v3, (void *)v2);
}
