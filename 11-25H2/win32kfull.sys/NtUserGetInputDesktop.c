/*
 * XREFs of NtUserGetInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _GetInputDesktop
 */

HDESK NtUserGetInputDesktop(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  HDESK InputDesktop; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  InputDesktop = (HDESK)GetInputDesktop(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return InputDesktop;
}
