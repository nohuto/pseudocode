/*
 * XREFs of KiSetPriorityBoost
 * Callers:
 *     ExpApplyPriorityBoost
 *     KeSetPriorityBoost
 *     KiDeferredReadySingleThread
 *     KiNormalPriorityReadyScan
 *     KiPrepareReadyThreadForRescheduling
 *     KiQuantumEnd
 *     KiScanSharedReadyThreads
 *     KiVpBackingThreadYieldExecution
 * Callees:
 *     KiSetPriorityThread
 *     KiThreadSetUnusualBoost
 *     KiUpdateThreadPriority
 */

unsigned __int64 __fastcall KiSetPriorityBoost(__int64 a1, __int64 a2, int a3, unsigned __int64 a4, unsigned int a5)
{
  int v7; // edx
  __int64 v8; // rcx
  unsigned int v9; // r9d
  __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned __int64 result; // rax

  KiThreadSetUnusualBoost(a2, a3);
  if ( v10 )
  {
    KiSetPriorityThread(v8, v10, v9);
  }
  else
  {
    KiUpdateThreadPriority(0, v7, a2, v9, 0);
  }
  v11 = *(_QWORD *)(a2 + 32);
  if ( a4 > v11 || (result = v11 - a4, result < a5) )
  {
    result = a5 + a4;
    *(_QWORD *)(a2 + 32) = result;
  }
  return result;
}
