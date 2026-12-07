/*
 * XREFs of ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 * Callers:
 *     ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z
 *     ?_EnterFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_ExitFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AEAAXXZ
 *     ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z
 *     ?DuplicateMonitorAdded@CProjectionManager@@UEAAJXZ
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z
 *     ?MonitorCallback@@YAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _vsnwprintf
 *     memset_0
 */

void ProjectionManagerTelemetry::TraceDbgMsg_(ProjectionManagerTelemetry *this, const unsigned __int16 *a2, ...)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B8h] BYREF
  void *v8; // [rsp+60h] [rbp-A8h]
  __int64 v9; // [rsp+68h] [rbp-A0h]
  wchar_t *v10; // [rsp+70h] [rbp-98h]
  int v11; // [rsp+78h] [rbp-90h]
  int v12; // [rsp+7Ch] [rbp-8Ch]
  wchar_t Buffer[2048]; // [rsp+88h] [rbp-80h] BYREF
  va_list Args; // [rsp+10C8h] [rbp+FC0h] BYREF

  va_start(Args, a2);
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (unsigned int)vsnwprintf(Buffer, 0x7FFuLL, a2, Args) > 0x7FE )
  {
    Buffer[2047] = 0;
  }
  v4 = wil::details::static_lazy<ProjectionManagerLogging>::get(
         v3,
         (void (__cdecl *)())_lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( Buffer[v5] );
    v12 = 0;
    v11 = 2 * v5 + 2;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v4 + 8);
    v10 = Buffer;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v8 = &unk_180473BE9;
    UserData.Reserved = 2;
    v9 = 0x10000001CLL;
    EventWriteTransfer(*(_QWORD *)(v4 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
