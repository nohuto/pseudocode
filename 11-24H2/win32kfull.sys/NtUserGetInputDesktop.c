/*
 * XREFs of NtUserGetInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _GetInputDesktop
 */

HDESK NtUserGetInputDesktop(void)
{
  __int64 v0; // rcx
  HDESK InputDesktop; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  InputDesktop = (HDESK)GetInputDesktop(v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return InputDesktop;
}
