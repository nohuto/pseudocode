/*
 * XREFs of HMChangeOwnerProcessWorker
 * Callers:
 *     HMChangeOwnerProcess
 * Callees:
 *     _HMPheFromObjectWorker
 *     HMChangeOwnerPheProcessWorker
 */

__int64 __fastcall HMChangeOwnerProcessWorker(int *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8

  v3 = HMPheFromObjectWorker(a1);
  return HMChangeOwnerPheProcessWorker(v3, a2, v4);
}
