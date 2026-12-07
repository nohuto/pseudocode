/*
 * XREFs of NtUserRegisterSystemThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LOGICAL NtUserRegisterSystemThread(ULONG Flags)
{
  char v1; // bl
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = Flags;
  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent(v3, v2);
  if ( (v1 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v4 + 134, 0x40u);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return 1;
}
