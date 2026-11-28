/*
 * XREFs of FseWskSendIrpCompletionRoutine @ 0x1401B16B0
 * Callers:
 *     <none>
 * Callees:
 *     OnSendComplete @ 0x1401B2C2C (OnSendComplete.c)
 */

__int64 __fastcall FseWskSendIrpCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  OnSendComplete(a3);
  return 3221225494LL;
}
