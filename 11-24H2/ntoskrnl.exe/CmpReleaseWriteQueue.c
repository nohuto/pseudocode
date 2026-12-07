/*
 * XREFs of CmpReleaseWriteQueue
 * Callers:
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpReleaseWriteQueue(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = a2[1];
  a2[1] = 0LL;
  *a2 = 0LL;
  return result;
}
