/*
 * XREFs of NtUserMapDesktopObject
 * Callers:
 *     <none>
 * Callees:
 *     _MapDesktopObject
 */

PVOID NtUserMapDesktopObject(HANDLE h)
{
  __int64 v2; // rdx
  void *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = (void *)MapDesktopObject((__int64)h, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
