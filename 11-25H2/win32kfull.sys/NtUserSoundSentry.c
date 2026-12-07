/*
 * XREFs of NtUserSoundSentry
 * Callers:
 *     <none>
 * Callees:
 *     xxxSoundSentry
 */

__int64 NtUserSoundSentry()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = (int)xxxSoundSentry(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
