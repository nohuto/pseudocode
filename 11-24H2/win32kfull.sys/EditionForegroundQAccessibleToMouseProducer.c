/*
 * XREFs of EditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?WakeInjectedFlushWaiter@@YAXXZ
 */

__int64 __fastcall EditionForegroundQAccessibleToMouseProducer(__int64 a1, int a2, int a3)
{
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20064) )
  {
    return 1LL;
  }
  UserSessionState = W32GetUserSessionState(v6);
  if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a1, *(_QWORD *)(UserSessionState + 20064), 0LL) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    MSGLUA_GPQFOREGROUND(v9, v8);
  }
  if ( a3 )
  {
    WakeInjectedFlushWaiter(v9, v8, v10);
  }
  return 0LL;
}
