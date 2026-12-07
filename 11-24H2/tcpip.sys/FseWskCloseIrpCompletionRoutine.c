/*
 * XREFs of FseWskCloseIrpCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     OnCloseSocketComplete
 */

__int64 __fastcall FseWskCloseIrpCompletionRoutine(__int64 a1, __int64 a2, _QWORD *a3)
{
  OnCloseSocketComplete(a3, a2);
  return 3221225494LL;
}
