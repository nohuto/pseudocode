/*
 * XREFs of RemoteRedrawScreen
 * Callers:
 *     NtUserRemoteRedrawScreen
 *     RemotePassthruDisable
 *     RemoteShadowCleanup
 *     RemoteShadowStart
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??4?$SGRDPgbFreezeScreenUpdates@H@@QEAAAEAHAEBH@Z
 *     __security_check_cookie
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxSwitchDesktop
 */

__int64 __fastcall RemoteRedrawScreen(void **a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // si
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]

  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xDu,
      (GUID *)&WPP_b6eb8d185923347b1ecbc0ceaf3cc5d3_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v2) + 56436) )
  {
    v16 = 0;
    SGRDPgbFreezeScreenUpdates<int>::operator=(v6, &v16);
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v17) = 0;
      ActivityId = 0LL;
      EtwActivityIdControl(3u, &ActivityId);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 66LL, 0LL, (__int64)v18, (__int64)&v17);
      v8 = v18[0];
      v10 = W32GetUserSessionState(v9);
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 16LL), 1LL, 0LL, v8);
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v17);
    }
    else
    {
      v12 = W32GetUserSessionState(v7);
      KeSetEvent(*(PRKEVENT *)(v12 + 56008), 1, 0);
    }
    if ( *a1 )
    {
      *(_DWORD *)(W32GetUserSessionState(v11) + 50344) = 0;
      v13 = *((_QWORD *)*a1 + 5);
      if ( (*((_DWORD *)*a1 + 12) & 8) == 0 )
      {
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(&v17, *((void **)*a1 + 5));
        Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(&ActivityId, *a1);
        xxxSwitchDesktop(v13, (__int64)*a1, 2, 0);
        if ( v20 != -1 )
        {
          PopAndFreeW32ThreadLock(&ActivityId, v14);
          v20 = -1LL;
        }
        if ( v18[1] != -1LL )
        {
          PopAndFreeW32ThreadLock(&v17, v14);
        }
      }
      LockObjectAssignment((__int64)a1, 0LL);
    }
  }
  return 0LL;
}
