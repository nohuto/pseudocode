/*
 * XREFs of EditionzzzUpdateCursorSizes
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 */

void __fastcall EditionzzzUpdateCursorSizes(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 37536) )
  {
    UserSessionState = W32GetUserSessionState(v1);
    CCursorSizes::zzzRefreshSizes(*(CCursorSizes **)(UserSessionState + 37536));
  }
}
