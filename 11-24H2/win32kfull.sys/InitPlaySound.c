/*
 * XREFs of InitPlaySound
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitPlaySound(__int64 a1)
{
  __int64 UserSessionState; // rbx
  _QWORD *v2; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1);
  v2 = (_QWORD *)Win32AllocPoolZInit(16LL, 1936749397LL);
  *(_QWORD *)(UserSessionState + 58032) = v2;
  result = 0LL;
  if ( !v2 )
  {
    return 3221225495LL;
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  return result;
}
