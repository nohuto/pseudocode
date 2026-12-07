/*
 * XREFs of UserSetTimer
 * Callers:
 *     GreStartTimers
 *     vEnableSynchronize
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     SetRITTimer
 */

__int64 __fastcall UserSetTimer(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v7);
  if ( *(_QWORD *)(W32GetUserSessionState(v1) + 45088) )
  {
    v5 = SetRITTimer(0LL, 0x32u, (__int64)GreSynchronizeTimer, 0);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !(_BYTE)v7 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v3, v2, v4);
  }
  return v5;
}
