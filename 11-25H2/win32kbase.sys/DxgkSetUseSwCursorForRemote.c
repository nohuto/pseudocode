/*
 * XREFs of ?DxgkSetUseSwCursorForRemote@@YAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkSetUseSwCursorForRemote(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 56632) = a1;
  W32GetUserSessionState(v3, v2);
  return 0LL;
}
