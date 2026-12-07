/*
 * XREFs of FreeAllSpbs
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     xxxRealizePalette
 *     xxxSwitchDesktop
 * Callees:
 *     FreeSpb
 */

__int64 __fastcall FreeAllSpbs(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 UserSessionState; // rax
  __int64 v6; // rdx

  while ( 1 )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
    if ( !*(_QWORD *)(v3 + 40) )
    {
      break;
    }
    UserSessionState = W32GetUserSessionState(v3, v2);
    FreeSpb(*(char **)(*(_QWORD *)(UserSessionState + 44480) + 40LL), v6);
  }
  result = W32GetUserSessionState(v3, v2);
  *(_QWORD *)(*(_QWORD *)(result + 44480) + 40LL) = 0LL;
  return result;
}
