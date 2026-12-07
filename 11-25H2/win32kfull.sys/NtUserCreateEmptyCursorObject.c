/*
 * XREFs of NtUserCreateEmptyCursorObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 */

__int64 __fastcall NtUserCreateEmptyCursorObject(int a1)
{
  __int64 EmptyCursorObject; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  EmptyCursorObject = _CreateEmptyCursorObject(a1 != 0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return EmptyCursorObject;
}
