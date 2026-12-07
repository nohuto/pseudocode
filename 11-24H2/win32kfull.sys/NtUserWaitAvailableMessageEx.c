/*
 * XREFs of NtUserWaitAvailableMessageEx
 * Callers:
 *     <none>
 * Callees:
 *     xxxSleepThread
 */

__int64 __fastcall NtUserWaitAvailableMessageEx(unsigned int a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = (int)xxxSleepThread(a1, a2, 1, 1);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
