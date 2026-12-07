/*
 * XREFs of KeRevertToUserAffinityThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 */

void KeRevertToUserAffinityThread(void)
{
  _GROUP_AFFINITY PreviousAffinity; // [rsp+20h] [rbp-28h] BYREF

  PreviousAffinity = 0LL;
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
