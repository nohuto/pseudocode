/*
 * XREFs of FseWskSendIrpCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     OnSendComplete
 */

__int64 __fastcall FseWskSendIrpCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  OnSendComplete(a3, a2);
  return 3221225494LL;
}
