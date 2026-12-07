/*
 * XREFs of UserPostWinLogonMessage
 * Callers:
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UserPostWinLogonMessage(unsigned int a1, __int64 a2)
{
  if ( *(_QWORD *)(W32GetUserSessionState() + 51056) )
  {
    return PostWinlogonMessage(a1, a2);
  }
  else
  {
    return 3221226025LL;
  }
}
