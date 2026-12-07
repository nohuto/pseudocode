/*
 * XREFs of ?ClassifyDesktop@@YA?AW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 * Callers:
 *     ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassifyDesktop(__int64 a1)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned int v6; // ecx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( a1 == *(_QWORD *)(W32GetUserSessionState(a1) + 50488) )
  {
    return 2LL;
  }
  if ( a1 == *(_QWORD *)(W32GetUserSessionState(v3) + 50496) )
  {
    return 3LL;
  }
  UserSessionState = W32GetUserSessionState(v4);
  v6 = 4;
  if ( a1 == *(_QWORD *)(UserSessionState + 50352) )
  {
    return 1;
  }
  return v6;
}
