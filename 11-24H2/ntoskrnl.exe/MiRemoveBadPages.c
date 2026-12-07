/*
 * XREFs of MiRemoveBadPages
 * Callers:
 *     MmRemovePhysicalMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiIsPageOnBadList
 *     MiReturnBadPagesToBadList
 *     MiSafeLockPage
 *     MiSetPfnRemovalRequested
 *     MiUnlinkPageFromBadList
 *     MiUnlockPage
 */

__int64 __fastcall MiRemoveBadPages(__int64 a1, ULONG_PTR a2, unsigned __int64 a3)
{
  ULONG_PTR v4; // rsi
  __int64 v7; // rdi
  unsigned __int64 i; // rbp
  unsigned int v9; // ebx
  _QWORD *Pool; // r14
  char v11; // r15

  v4 = a2;
  if ( (MiFlags & 0x10000000) == 0 )
  {
    return 3221225474LL;
  }
  v7 = 48 * a2 - 0x220000000000LL;
  for ( i = 0LL; ; ++i )
  {
    v9 = 0;
    if ( i >= a3 )
    {
      break;
    }
    Pool = MiAllocatePool(0x40uLL, 0x20uLL, 1816291661);
    v11 = MiSafeLockPage(v4);
    if ( v11 == 17 )
    {
      v9 = -1073741585;
      goto LABEL_15;
    }
    if ( _bittest64((const signed __int64 *)(v7 + 40), 0x35u) )
    {
      v9 = -1073741585;
LABEL_13:
      MiUnlockPage(v7, v11);
LABEL_15:
      if ( Pool )
      {
        ExFreePoolWithTag(Pool, 0);
      }
      if ( i )
      {
        MiReturnBadPagesToBadList(v4 - i, i);
      }
      return v9;
    }
    if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL)) != a1 )
    {
      v9 = -1073740277;
      goto LABEL_13;
    }
    if ( !MiIsPageOnBadList(v7) )
    {
      v9 = -1073740682;
      goto LABEL_13;
    }
    MiUnlinkPageFromBadList(v7, 0);
    MiSetPfnRemovalRequested(v7, 1, 0, Pool);
    *(_QWORD *)(v7 + 24) |= 0x4000000000000000uLL;
    MiUnlockPage(v7, v11);
    ++v4;
    v7 += 48LL;
  }
  return v9;
}
