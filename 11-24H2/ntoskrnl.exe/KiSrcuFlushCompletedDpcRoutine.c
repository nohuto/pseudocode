/*
 * XREFs of KiSrcuFlushCompletedDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KiSrcuFlushCompleted
 */

void __fastcall KiSrcuFlushCompletedDpcRoutine(__int64 a1, __int64 a2)
{
  KiSrcuFlushCompleted(a2);
}
