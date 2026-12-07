/*
 * XREFs of NtUserEmptyClipboard
 * Callers:
 *     <none>
 * Callees:
 *     xxxEmptyClipboard
 */

__int64 NtUserEmptyClipboard()
{
  __int64 v0; // rdx
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  v1 = (int)xxxEmptyClipboard(0LL, v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
