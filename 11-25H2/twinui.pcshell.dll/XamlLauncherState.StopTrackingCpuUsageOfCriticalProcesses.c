/*
 * XREFs of ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z
 * Callees:
 *     ??$CriticalProcessDidntUseAnyCpu@AEAY0BM@$$CBG@StartWindowTelemetry@@SAXAEAY0BM@$$CBG@Z
 *     ??$CriticalProcessDidntUseAnyCpu@AEAY0L@$$CBG@StartWindowTelemetry@@SAXAEAY0L@$$CBG@Z
 *     ??$CriticalProcessDidntUseAnyCpu@AEAY0P@$$CBG@StartWindowTelemetry@@SAXAEAY0P@$$CBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapshotCpuCyclesUsedByCortana@XamlLauncherState@@AEAAJPEA_K@Z
 *     ?SnapshotCpuCyclesUsedBySiHost@XamlLauncherState@@AEAAJPEA_K@Z
 *     ?SnapshotCpuCyclesUsedByStartMenu@XamlLauncherState@@AEAAJPEA_K@Z
 */

void __fastcall XamlLauncherState::StopTrackingCpuUsageOfCriticalProcesses(XamlLauncherState *this)
{
  int started; // eax
  const WCHAR *v3; // rcx
  int v4; // eax
  const WCHAR *v5; // rcx
  int v6; // eax
  const WCHAR *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( *((_QWORD *)this + 142) )
  {
    started = XamlLauncherState::SnapshotCpuCyclesUsedByStartMenu(this, &v9);
    if ( started >= 0 )
    {
      if ( v9 == *((_QWORD *)this + 142) )
      {
        StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[28]>(v3);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3400LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)started);
    }
  }
  v10 = 0LL;
  if ( *((_QWORD *)this + 143) )
  {
    v4 = XamlLauncherState::SnapshotCpuCyclesUsedByCortana(this, &v10);
    if ( v4 >= 0 )
    {
      if ( v10 == *((_QWORD *)this + 143) )
      {
        StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[15]>(v5);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3408LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  v11 = 0LL;
  if ( *((_QWORD *)this + 144) )
  {
    v6 = XamlLauncherState::SnapshotCpuCyclesUsedBySiHost(this, &v11);
    if ( v6 >= 0 )
    {
      if ( v11 == *((_QWORD *)this + 144) )
      {
        StartWindowTelemetry::CriticalProcessDidntUseAnyCpu<unsigned short const (&)[11]>(v7);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3425LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v6);
    }
  }
}
