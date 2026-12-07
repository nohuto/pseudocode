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
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  v1 = Flags;
  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  if ( (v1 & 1) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v2 + 134, 0x40u);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return 1;
}
