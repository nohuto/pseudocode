/*
 * XREFs of EnforceColorDependentSettings
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     GreGetDeviceCaps
 */

__int64 __fastcall EnforceColorDependentSettings(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 UserSessionState; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  if ( (*(_DWORD *)(v3 + 140) & 2) != 0
    || (UserSessionState = W32GetUserSessionState(v3, v2),
        (unsigned int)GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(UserSessionState + 44480) + 64LL), 0x18u) != -1) )
  {
    result = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(result + 44456) = 1;
  }
  else
  {
    result = W32GetUserSessionState(v3, v2);
    *(_DWORD *)(result + 44456) = 0;
  }
  return result;
}
