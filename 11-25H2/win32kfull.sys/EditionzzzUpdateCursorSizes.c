/*
 * XREFs of EditionzzzUpdateCursorSizes
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 */

void __fastcall EditionzzzUpdateCursorSizes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37536) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(UserSessionState + 37536));
  }
}
