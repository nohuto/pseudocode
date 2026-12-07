/*
 * XREFs of FreeAllSpbs
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     xxxRealizePalette
 *     xxxSwitchDesktop
 * Callees:
 *     FreeSpb
 */

__int64 __fastcall FreeAllSpbs(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 UserSessionState; // rax

  while ( 1 )
  {
    v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 44480);
    if ( !*(_QWORD *)(v1 + 40) )
    {
      break;
    }
    UserSessionState = W32GetUserSessionState(v1);
    FreeSpb(*(char **)(*(_QWORD *)(UserSessionState + 44480) + 40LL));
  }
  result = W32GetUserSessionState(v1);
  *(_QWORD *)(*(_QWORD *)(result + 44480) + 40LL) = 0LL;
  return result;
}
