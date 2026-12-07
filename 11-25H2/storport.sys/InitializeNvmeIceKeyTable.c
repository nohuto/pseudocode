/*
 * XREFs of InitializeNvmeIceKeyTable
 * Callers:
 *     AddNvmeIceInterfaceToList
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall InitializeNvmeIceKeyTable(unsigned int *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  PVOID Pool; // rax

  *((_BYTE *)a1 + 8) &= ~1u;
  v2 = 0;
  *a1 = a2;
  v4 = *a1;
  a1[6] = 0;
  a1[7] = 0;
  *((_QWORD *)a1 + 4) = 0LL;
  if ( (unsigned __int64)(72 * v4) > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(72 * v4), 0x72436152u, 0LL);
  *((_QWORD *)a1 + 2) = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  if ( *a1 )
  {
    do
    {
      *(_DWORD *)(*((_QWORD *)a1 + 2) + 72LL * v2) = v2;
      ++v2;
    }
    while ( v2 < *a1 );
  }
  return 0LL;
}
