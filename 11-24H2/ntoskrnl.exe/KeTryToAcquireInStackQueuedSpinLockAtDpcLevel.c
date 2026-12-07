/*
 * XREFs of KeTryToAcquireInStackQueuedSpinLockAtDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     KxTryToAcquireQueuedSpinLock
 */

__int64 __fastcall KeTryToAcquireInStackQueuedSpinLockAtDpcLevel(_DWORD *a1, _QWORD *a2)
{
  *a2 = 0LL;
  a2[1] = a1;
  return KxTryToAcquireQueuedSpinLock((signed __int64)a2, a1);
}
