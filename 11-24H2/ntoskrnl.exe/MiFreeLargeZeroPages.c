/*
 * XREFs of MiFreeLargeZeroPages
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateFastLargePagesForMdl
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCleanupPageTablePages
 *     MiCommitExistingVad
 *     MiCreateLargePfnList
 *     MiCreatePagingFileMap
 *     MiFreeCacheSlice
 *     MiPfnRangeIsZero
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiConvertBaseLargePage
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiLockPageInline
 *     MiReleaseFreshPage
 *     MiSetPfnModified
 *     MiUnlockPage
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFreeLargeZeroPages(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  unsigned __int8 v5; // si
  char v6; // r13
  __int64 v7; // rdi
  BOOL v8; // r15d
  __int64 v9; // rbp
  __int64 *v10; // rcx
  __int64 v11; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // r12
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v3 = a2;
  v4 = a1;
  v5 = 2;
  v6 = 6;
  if ( KeGetCurrentIrql() != 2 )
  {
    v6 = 2;
  }
  v7 = 0LL;
  v8 = a3 != 0;
  v9 = 0LL;
  do
  {
    while ( 1 )
    {
      v10 = (__int64 *)(v3 + 24 * v9);
      v11 = *v10;
      if ( (__int64 *)*v10 == v10 )
      {
        break;
      }
      if ( *(__int64 **)(v11 + 8) != v10 || (v13 = *(_QWORD *)v11, *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11) )
      {
        __fastfail(3u);
      }
      *v10 = v13;
      *(_QWORD *)(v13 + 8) = v10;
      if ( (_DWORD)v9 == 3 )
      {
        MiReleaseFreshPage(v11);
        v3 = a2;
        ++v7;
        v4 = a1;
      }
      else
      {
        v14 = MiPageSizes[v9];
        MiUpdateLargePageBitMap(v4, 0xAAAAAAAAAAAAAAABuLL * ((v11 + 0x220000000000LL) >> 4), v14, v6);
        if ( (v6 & 4) != 0 )
        {
          v19 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v19);
            }
            while ( *(__int64 *)(v11 + 24) < 0 );
          }
        }
        else
        {
          v5 = MiLockPageInline(v11);
        }
        if ( (*(_BYTE *)(v11 + 34) & 0x10) != 0 )
        {
          MiSetPfnModified(v11, 0);
        }
        MiConvertBaseLargePage(v11, 0);
        v15 = 0xAAAAAAAAAAAAAAABuLL * ((v11 + 0x220000000000LL) >> 4);
        if ( (*(_QWORD *)(v11 + 40) & 0x20000000000LL) != 0 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiInsertPossiblyBadPage(v15, v8 + 1);
          if ( v5 < 2u )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(v16) = v5;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
            }
            __writecr8(v5);
          }
        }
        else
        {
          MiInsertPageInFreeOrZeroedList(v15);
          MiUnlockPage(v11, v5);
        }
        v3 = a2;
        v7 += v14;
        v4 = a1;
        v5 = 2;
      }
    }
    v9 = (unsigned int)(v9 + 1);
  }
  while ( (unsigned int)v9 < 4 );
  return v7;
}
