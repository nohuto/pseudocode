/*
 * XREFs of ?HandleWorkAreaChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 * Callers:
 *     ?SetWorkAreaRect@TabTipAdapter@KeyboardHosting@@QEAAJPEBUtagRECT@@@Z
 * Callees:
 *     ??$HandleWorkAreaChanged@AEAMAEAMAEAMAEAMAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAM000AEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?GetCurrentMonitorWithRect@TabTipAdapterPolicy@KeyboardHosting@@CAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleWorkAreaChanged(RTL_SRWLOCK *a1, int *a2, char *a3)
{
  int updated; // eax
  unsigned int v7; // edi
  HMONITOR CurrentMonitorWithRect; // rax
  HMONITOR v10; // rdi
  float v11[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  updated = UpdateScalingInfoCache();
  v7 = updated;
  if ( updated >= 0 )
  {
    *(_OWORD *)v11 = *(_OWORD *)a2;
    CurrentMonitorWithRect = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitorWithRect(v11);
    v10 = CurrentMonitorWithRect;
    if ( CurrentMonitorWithRect )
    {
      KeyboardHosting::MonitorInformation::SetMonitor(a1 + 27, CurrentMonitorWithRect);
      if ( v10 == KeyboardHosting::MonitorInformation::GetMonitorHandle(a1 + 49) )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo(a1 + 49);
      }
      if ( v10 == KeyboardHosting::MonitorInformation::GetMonitorHandle(a1 + 38) )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo(a1 + 38);
      }
    }
    *(_DWORD *)a3 = 3;
    TouchKeyboardExperienceTelemetryLogger::HandleWorkAreaChanged<float &,float &,float &,float &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
      a2,
      a2 + 1,
      a2 + 2,
      a2 + 3,
      a3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      800LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)updated);
    return v7;
  }
}
