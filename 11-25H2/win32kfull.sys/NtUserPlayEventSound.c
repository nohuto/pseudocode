/*
 * XREFs of NtUserPlayEventSound
 * Callers:
 *     <none>
 * Callees:
 *     xxxPlayEventSound
 */

LOGICAL NtUserPlayEventSound(ULONG idSound)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = xxxPlayEventSound(idSound);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
