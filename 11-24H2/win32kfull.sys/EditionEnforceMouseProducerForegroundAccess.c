/*
 * XREFs of EditionEnforceMouseProducerForegroundAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionEnforceMouseProducerForegroundAccess(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20064) || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a1) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    MSGLUA_GPQFOREGROUND(v5, v4);
  }
  return 0LL;
}
