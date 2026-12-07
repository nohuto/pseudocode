/*
 * XREFs of UserPostWinLogonMessage
 * Callers:
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UserPostWinLogonMessage(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi

  v3 = a1;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 51056) )
  {
    return PostWinlogonMessage(v3, a2);
  }
  else
  {
    return 3221226025LL;
  }
}
