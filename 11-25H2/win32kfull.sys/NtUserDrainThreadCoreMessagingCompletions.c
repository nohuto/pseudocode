/*
 * XREFs of NtUserDrainThreadCoreMessagingCompletions
 * Callers:
 *     <none>
 * Callees:
 *     _DrainThreadCoreMessagingCompletions2
 */

LOGICAL NtUserDrainThreadCoreMessagingCompletions(void)
{
  __int64 v0; // rdx
  LOGICAL v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterSharedCrit(0LL, 1LL);
  v1 = DrainThreadCoreMessagingCompletions2(0LL, v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
