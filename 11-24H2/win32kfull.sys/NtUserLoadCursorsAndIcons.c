/*
 * XREFs of NtUserLoadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 */

LOGICAL NtUserLoadCursorsAndIcons(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  LOGICAL CursorsAndIcons; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  CursorsAndIcons = _LoadCursorsAndIcons(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return CursorsAndIcons;
}
