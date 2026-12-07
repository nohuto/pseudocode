/*
 * XREFs of UpdatePointerDeviceCount
 * Callers:
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePointerDeviceCount(int a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rax

  v1 = (unsigned int)(a1 - 1);
  if ( (_DWORD)v1 )
  {
    if ( (_DWORD)v1 == 1 )
    {
      UserSessionState = W32GetUserSessionState(v1);
      --*(_DWORD *)(UserSessionState + 17736);
    }
  }
  else
  {
    v3 = W32GetUserSessionState(v1);
    ++*(_DWORD *)(v3 + 17736);
  }
  return *(unsigned int *)(W32GetUserSessionState(v1) + 17736);
}
