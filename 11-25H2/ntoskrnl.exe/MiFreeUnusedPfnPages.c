/*
 * XREFs of MiFreeUnusedPfnPages
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KeGenericCallDpcEx
 *     MiLockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryExclusive
 */

_QWORD *__fastcall MiFreeUnusedPfnPages(ULONG *a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  ULONG *v2; // rsi
  _BYTE *v4; // rdi

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
  if ( !a1 )
  {
    v2 = &MiSystemPartition;
  }
  MiLockDynamicMemoryExclusive((__int64)v2, (__int64)CurrentThread);
  v4 = v2 + 51;
  if ( a1 )
  {
    goto LABEL_6;
  }
  if ( !*v4 )
  {
    *v4 = 1;
LABEL_6:
    KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiFreeUnusedPfnPagesDpc, 0LL);
    *((_QWORD *)v2 + 9) = 0LL;
    *v4 = 0;
  }
  return MiUnlockDynamicMemoryExclusive((__int64)v2, (__int64)CurrentThread);
}
