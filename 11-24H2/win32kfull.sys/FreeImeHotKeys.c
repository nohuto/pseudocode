/*
 * XREFs of FreeImeHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FreeImeHotKeys(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // rcx

  while ( 1 )
  {
    result = W32GetUserSessionState(a1);
    if ( !*(_QWORD *)(result + 13960) )
    {
      break;
    }
    v1 = *(__int64 **)(W32GetUserSessionState(v6) + 13960);
    v2 = *v1;
    UserSessionState = W32GetUserSessionState(v1);
    Win32FreePool(*(void **)(UserSessionState + 13960));
    *(_QWORD *)(W32GetUserSessionState(v4) + 13960) = v2;
  }
  return result;
}
