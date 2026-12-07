/*
 * XREFs of HMChangeOwnerProcessWorker
 * Callers:
 *     HMChangeOwnerProcess
 * Callees:
 *     _HMPheFromObjectWorker
 *     HMChangeOwnerPheProcessWorker
 */

__int64 __fastcall HMChangeOwnerProcessWorker(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax

  v4 = HMPheFromObjectWorker(a1, a2, a3);
  return HMChangeOwnerPheProcessWorker(v4, a2);
}
