/*
 * XREFs of MiLockWorkingSetForLargeMapping
 * Callers:
 *     MiCommitExistingVad
 *     MiMapUserLargePages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

unsigned __int8 __fastcall MiLockWorkingSetForLargeMapping(__int64 a1, __int64 a2, int a3)
{
  void *v4; // rbx
  volatile _KAFFINITY_EX *ActiveProcessors; // rbp
  void *PoolMm; // rax
  unsigned __int8 v7; // al
  unsigned __int8 v8; // si

  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    return MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
  }
  v4 = 0LL;
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( !ActiveProcessors[5].StaticBitmap[7] )
  {
    PoolMm = (void *)ExAllocatePoolMm(0x40uLL, 0x800uLL, 1817405773, a3 | 0x80000000);
    v4 = PoolMm;
    if ( PoolMm )
    {
      memset_0(PoolMm, 0, 0x800uLL);
    }
  }
  v7 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
  v8 = v7;
  if ( v4 )
  {
    if ( ActiveProcessors[5].StaticBitmap[7] )
    {
      MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)a1, v7);
      ExFreePoolWithTag(v4, 0);
      MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)a1);
    }
    else
    {
      ActiveProcessors[5].StaticBitmap[7] = (unsigned __int64)v4;
    }
  }
  return v8;
}
