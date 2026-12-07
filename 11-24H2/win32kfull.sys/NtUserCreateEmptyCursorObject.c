/*
 * XREFs of NtUserCreateEmptyCursorObject
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateEmptyCursorObject@@YAPEAUHICON__@@_N@Z
 */

__int64 __fastcall NtUserCreateEmptyCursorObject(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 EmptyCursorObject; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = a1 != 0;
  EmptyCursorObject = _CreateEmptyCursorObject(v2, v3);
  UserSessionSwitchLeaveCrit(v6, v5);
  return EmptyCursorObject;
}
