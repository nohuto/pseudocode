/*
 * XREFs of NtUserGetUnpredictedMessagePos
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

ULONG NtUserGetUnpredictedMessagePos(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  ULONG v4; // ebx
  __int64 v5; // rdx

  EnterSharedCrit(0LL, 1LL);
  v2 = PtiCurrent(v1, v0);
  v3 = *((unsigned __int16 *)v2 + 782);
  v4 = v3 | (*((unsigned __int16 *)v2 + 784) << 16);
  UserSessionSwitchLeaveCrit(v3, v5);
  return v4;
}
