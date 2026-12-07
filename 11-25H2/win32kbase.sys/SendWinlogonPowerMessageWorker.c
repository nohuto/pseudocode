/*
 * XREFs of SendWinlogonPowerMessageWorker
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     xxxSendWinlogonPowerMessage
 * Callees:
 *     ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     WmsgpSendPSPMessage
 */

__int64 __fastcall SendWinlogonPowerMessageWorker(__int64 a1, __int128 *a2)
{
  unsigned __int32 v2; // ebx
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // xmm6
  __int64 v12; // rax
  RPC_STATUS v13; // eax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int32 v15; // [rsp+60h] [rbp+18h] BYREF
  _EX_RUNDOWN_REF *v16; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v15 = 0;
  v4 = a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 56704) )
  {
    return 0LL;
  }
  UserSessionState = (struct _EX_RUNDOWN_REF *)W32GetUserSessionState(v6, v5);
  CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection(
    (CAcquireReleaseRundownProtection *)&v16,
    UserSessionState + 7089);
  if ( v16 )
  {
    v11 = *a2;
    v12 = W32GetUserSessionState(v10, v9);
    v14 = v11;
    v13 = WmsgpSendPSPMessage(*(_QWORD *)(v12 + 56704), v4, &v14, (RPC_STATUS *)&v15, v11);
    v2 = v15;
    if ( v13 < 0 )
    {
      v2 = v13;
    }
  }
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v16);
  return v2;
}
