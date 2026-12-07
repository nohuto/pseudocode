/*
 * XREFs of PostWinlogonMessage
 * Callers:
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     DestroyProcessInfo
 *     PowerOffMonitor
 *     xxxDwmControl
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     ?TraceLoggingLockMessagePosted@@YAXXZ
 *     ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     IsSetTimerCoalescingToleranceSupported
 *     SetTimerCoalescingTolerance
 *     WmsgpPostMessage
 */

__int64 __fastcall PostWinlogonMessage(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  _EX_RUNDOWN_REF *v23; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 56704) )
  {
    return 0LL;
  }
  UserSessionState = (struct _EX_RUNDOWN_REF *)W32GetUserSessionState(v5, v4);
  CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection(
    (CAcquireReleaseRundownProtection *)&v23,
    UserSessionState + 7089);
  if ( !v23 )
  {
    CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v23);
    return 0LL;
  }
  v10 = W32GetUserSessionState(v9, v8);
  v11 = WmsgpPostMessage(*(RPC_BINDING_HANDLE *)(v10 + 56704), v3, v2);
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v23);
  if ( v11 >= 0 && v3 == 1027 )
  {
    TraceLoggingLockMessagePosted(v12);
    v15 = W32GetUserSessionState(v14, v13);
    CInputGlobals::UpdateGlobalTickCount(*(unsigned __int64 **)(v15 + 3056), 1);
    if ( (int)IsSetTimerCoalescingToleranceSupported(v17, v16, v18, v19) >= 0 )
    {
      SetTimerCoalescingTolerance(3LL, v20, v21, v22);
    }
  }
  return (unsigned int)v11;
}
