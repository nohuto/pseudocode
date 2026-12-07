/*
 * XREFs of ?HandleConnectIfNoCurrentMonitorExists@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     ?DisplaySettingsChange@ImmersiveMonitorHelper@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     s_HandleConnectIfNoCurrentMonitorExists
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCurrentMonitorConnected@ImmersiveMonitorHelper@@AEAA_NXZ
 *     ?MoveStartToMonitorWithoutHiding@ImmersiveMonitorHelper@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall ImmersiveMonitorHelper::HandleConnectIfNoCurrentMonitorExists(
        ImmersiveMonitorHelper *a1,
        struct IUnknown *a2,
        char a3)
{
  struct IUnknown v6; // rax
  char v7; // bl
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x20) == 0 )
  {
    return 0;
  }
  v6.lpVtbl = a2->lpVtbl;
  v7 = 0;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v6.lpVtbl[2].QueryInterface)(a2, &v11);
  if ( v8 >= 0 )
  {
    if ( v11 && !ImmersiveMonitorHelper::IsCurrentMonitorConnected(a1) )
    {
      v9 = ImmersiveMonitorHelper::MoveStartToMonitorWithoutHiding(a1, a2);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          403LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
          (const char *)(unsigned int)v9);
      }
      return 1;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      401LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)v8);
  }
  return v7;
}
