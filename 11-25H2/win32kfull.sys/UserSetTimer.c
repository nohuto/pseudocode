/*
 * XREFs of UserSetTimer
 * Callers:
 *     GreStartTimers
 *     vEnableSynchronize
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     SetRITTimer
 */

__int64 __fastcall UserSetTimer(int a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v9, a2);
  if ( *(_QWORD *)(W32GetUserSessionState(v3, v2) + 45088) )
  {
    v7 = SetRITTimer(0LL, 0x32u, (__int64)GreSynchronizeTimer, 0);
  }
  else
  {
    v7 = 0LL;
  }
  if ( !(_BYTE)v9 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
  }
  return v7;
}
