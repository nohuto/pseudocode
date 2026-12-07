/*
 * XREFs of _ReassociateQueueEventCompletionPacket
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserReassociateQueueEventCompletionPacket
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall ReassociateQueueEventCompletionPacket(__int64 a1, __int64 a2)
{
  HANDLE *v2; // rax

  v2 = (HANDLE *)PtiCurrent(a1, a2);
  ZwAssociateWaitCompletionPacket(v2[217], v2[214], v2[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
  return 1LL;
}
