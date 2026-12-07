/*
 * XREFs of CmpIsWriteQueueActive
 * Callers:
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGenerateFlushControlData
 *     HvGetHiveLogFileStatus
 *     NtCompressKey
 * Callees:
 *     <none>
 */

bool __fastcall CmpIsWriteQueueActive(_QWORD *a1)
{
  return *a1 != 0LL;
}
