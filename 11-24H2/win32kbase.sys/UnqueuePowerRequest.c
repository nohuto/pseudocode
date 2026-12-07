/*
 * XREFs of ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 * Callers:
 *     CleanupPowerRequestList
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     EnterPowerCrit
 *     LeavePowerCrit
 *     McTemplateK0pd_EtwWriteTransfer
 */

struct tagPOWERREQUEST *__fastcall UnqueuePowerRequest(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rax
  int v12; // [rsp+20h] [rbp-18h]

  v2 = 0LL;
  EnterPowerCrit(a1, a2);
  UserSessionState = W32GetUserSessionState(v4, v3);
  if ( *(_QWORD *)(UserSessionState + 488) != UserSessionState + 488 )
  {
    v8 = W32GetUserSessionState(v7, v6);
    v7 = v8 + 488;
    v2 = *(_QWORD **)(v8 + 496);
    if ( *v2 != v8 + 488 || (v10 = (__int64 *)v2[1], (_QWORD *)*v10 != v2) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v7 + 8) = v10;
    *v10 = v7;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v12 = -1;
      McTemplateK0pd_EtwWriteTransfer(v7, &RemovePowerRequestFromQueue, v9, v2, v12);
    }
  }
  LeavePowerCrit(v7, v6);
  return (struct tagPOWERREQUEST *)v2;
}
