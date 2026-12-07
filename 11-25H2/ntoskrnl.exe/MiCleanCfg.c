/*
 * XREFs of MiCleanCfg
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiLockVadShared
 *     MiUnlockAndDereferenceVadShared
 */

void MiCleanCfg()
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 v1; // rbx
  __int64 v2; // rsi
  volatile _KAFFINITY_EX *ActiveProcessors; // rdi
  ULONG_PTR v4; // rbp

  CurrentThread = KeGetCurrentThread();
  v1 = 52LL;
  v2 = 2LL;
  ActiveProcessors = CurrentThread->ApcState.Process[2].ActiveProcessors;
  do
  {
    v4 = ActiveProcessors[2].StaticBitmap[v1 + 31];
    if ( v4 )
    {
      MiLockVadShared((__int64)CurrentThread, ActiveProcessors[2].StaticBitmap[v1 + 31]);
      MiUnlockAndDereferenceVadShared(v4);
      ActiveProcessors[2].StaticBitmap[v1 + 31] = 0LL;
    }
    v1 += 4LL;
    --v2;
  }
  while ( v2 );
}
