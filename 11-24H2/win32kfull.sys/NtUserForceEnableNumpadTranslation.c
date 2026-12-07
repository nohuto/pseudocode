/*
 * XREFs of NtUserForceEnableNumpadTranslation
 * Callers:
 *     <none>
 * Callees:
 *     _ForceEnableNumpadTranslation
 */

UINT_PTR NtUserForceEnableNumpadTranslation(LOGICAL ForceNumlockTranslation)
{
  __int64 v2; // rdx
  UINT_PTR v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = ForceEnableNumpadTranslation(ForceNumlockTranslation, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
