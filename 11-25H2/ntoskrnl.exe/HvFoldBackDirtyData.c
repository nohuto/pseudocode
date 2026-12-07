/*
 * XREFs of HvFoldBackDirtyData
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     HvFreeDirtyData
 *     HvLockHiveWriter
 *     HvMarkDirtyForFlush
 *     HvUnlockHiveWriter
 */

void __fastcall HvFoldBackDirtyData(ULONG_PTR a1)
{
  unsigned __int64 v1; // rdi
  __int64 v3; // rbp
  int v4; // esi

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 1696) )
  {
    v3 = *(unsigned int *)(a1 + 1688);
    HvLockHiveWriter(a1);
    if ( (_DWORD)v3 )
    {
      v4 = 8;
      do
      {
        if ( _bittest64(*(const signed __int64 **)(a1 + 1696), v1) == 1 )
        {
          HvMarkDirtyForFlush(a1, v4, 1);
        }
        ++v1;
        v4 += 512;
        --v3;
      }
      while ( v3 );
    }
    HvUnlockHiveWriter(a1);
  }
  HvFreeDirtyData(a1);
}
