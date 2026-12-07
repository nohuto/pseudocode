/*
 * XREFs of CmpAcquireWriteQueue
 * Callers:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFlushHive
 * Callees:
 *     KeAbPreAcquire
 */

__int64 *__fastcall CmpAcquireWriteQueue(_QWORD *a1)
{
  __int64 *result; // rax

  result = KeAbPreAcquire((__int64)a1, 0LL, 0LL);
  *a1 = KeGetCurrentThread();
  if ( result )
  {
    *((_BYTE *)result + 10) = 1;
  }
  return result;
}
