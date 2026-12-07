/*
 * XREFs of NtUserSoundSentry
 * Callers:
 *     <none>
 * Callees:
 *     xxxSoundSentry
 */

__int64 NtUserSoundSentry()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  v1 = (int)xxxSoundSentry(v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
