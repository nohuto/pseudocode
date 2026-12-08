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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v8);
  if ( *(_QWORD *)(W32GetUserSessionState(v2, v1) + 45088) )
  {
    v6 = SetRITTimer(0LL, 0x32u, (__int64)GreSynchronizeTimer, 0);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !(_BYTE)v8 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v4, v3, v5);
  }
  return v6;
}
