/*
 * XREFs of MiSetZeroPageThreadPriority
 * Callers:
 *     MiBackgroundZeroLocalPages
 *     MiFlushZeroPageHeatBatch
 *     MiZeroPageMakeHot
 *     MiZeroThreadContextSetExiting
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetActualBasePriorityThread
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiSetZeroPageThreadPriority(__int64 a1, int a2, int a3)
{
  struct _KTHREAD *CurrentThread; // r15
  KIRQL v7; // di
  __int64 v8; // rsi
  unsigned int v9; // ebx

  CurrentThread = KeGetCurrentThread();
  v7 = 17;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 336) + 176LL) + 48LL) + 16LL)
     + 57216LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 336) + 176LL) + 56LL);
  if ( !a3 )
  {
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 15280));
  }
  if ( (*(_DWORD *)(a1 + 384) & 8) != 0 )
  {
    v9 = 32;
  }
  else
  {
    v9 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, a2);
  }
  if ( !a3 )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v8 + 15280), v7);
  }
  return v9;
}
