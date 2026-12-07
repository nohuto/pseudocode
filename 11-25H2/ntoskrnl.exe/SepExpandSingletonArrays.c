/*
 * XREFs of SepExpandSingletonArrays
 * Callers:
 *     SepAddLuidToIndexEntry
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     memmove
 *     memset_0
 */

__int64 SepExpandSingletonArrays()
{
  PVOID Pool2; // rax
  void *v1; // rbx
  KIRQL v2; // si
  _QWORD *v3; // rax
  _QWORD *v4; // r14
  PEX_SPIN_LOCK v5; // rdi
  void *v6; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x600uLL, 'tDeS');
  v1 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x600uLL);
    v2 = ExAcquireSpinLockExclusive(SepSingletonGlobal);
    v3 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(SepSingletonGlobal[1] + 1), 'tDeS');
    v4 = v3;
    if ( v3 )
    {
      v5 = SepSingletonGlobal;
      memmove(v3, *((const void **)SepSingletonGlobal + 1), 8LL * (unsigned int)SepSingletonGlobal[1]);
      v4[v5[1]] = v1;
      v6 = (void *)*((_QWORD *)v5 + 1);
      ++v5[1];
      *((_QWORD *)v5 + 1) = v4;
      ExReleaseSpinLockExclusive(v5, v2);
      ExFreePoolWithTag(v6, 'tDeS');
      return 0LL;
    }
    ExReleaseSpinLockExclusive(SepSingletonGlobal, v2);
    ExFreePoolWithTag(v1, 'tDeS');
  }
  return 3221225495LL;
}
