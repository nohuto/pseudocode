/*
 * XREFs of _ReassociateQueueEventCompletionPacket
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 *     NtUserReassociateQueueEventCompletionPacket
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 ReassociateQueueEventCompletionPacket()
{
  HANDLE *v0; // rax

  v0 = (HANDLE *)PtiCurrent();
  ZwAssociateWaitCompletionPacket(v0[217], v0[214], v0[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
  return 1LL;
}
