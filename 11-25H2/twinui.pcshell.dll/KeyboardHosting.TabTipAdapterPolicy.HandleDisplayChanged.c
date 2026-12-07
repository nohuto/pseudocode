/*
 * XREFs of ?HandleDisplayChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleDisplayChanged@AEB_NAEB_NAEB_NAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEB_N00AEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning@@@details@wil@@QEAA_NXZ
 *     ?IsValid@MonitorInformation@KeyboardHosting@@QEAA_NXZ
 *     ?LoadPinnedMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     ?UpdateMonitorInfo@MonitorInformation@KeyboardHosting@@QEAAXXZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleDisplayChanged(
        RTL_SRWLOCK *this,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a2)
{
  int updated; // eax
  unsigned int v5; // ebx
  char v7; // r14
  RTL_SRWLOCK *v8; // rbx
  char v9; // bp
  bool v10; // al
  bool v11; // si
  HMONITOR v12; // rax
  HMONITOR v13; // rbx
  HMONITOR PinnedMonitor; // rax
  HMONITOR v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v17; // [rsp+78h] [rbp+10h] BYREF
  bool v18; // [rsp+80h] [rbp+18h] BYREF
  bool IsValid; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)a2 = 0;
  updated = UpdateScalingInfoCache();
  v5 = updated;
  if ( updated >= 0 )
  {
    IsValid = KeyboardHosting::MonitorInformation::IsValid(this + 27);
    v7 = IsValid;
    v8 = this + 38;
    v18 = KeyboardHosting::MonitorInformation::IsValid(this + 49);
    v9 = v18;
    v10 = KeyboardHosting::MonitorInformation::IsValid(this + 38);
    v17 = v10;
    v11 = v10;
    if ( !v7 || !v9 || !v10 )
    {
      v12 = MonitorFromWindow(0LL, 1u);
      v13 = v12;
      if ( !v7 )
      {
        KeyboardHosting::MonitorInformation::SetMonitor(this + 27, v12);
      }
      if ( !v9 )
      {
        KeyboardHosting::MonitorInformation::SetMonitor(this + 49, v13);
      }
      if ( v11 )
      {
        v8 = this + 38;
      }
      else
      {
        PinnedMonitor = KeyboardHosting::TabTipAdapterPolicy::LoadPinnedMonitor((KeyboardHosting::TabTipAdapterPolicy *)&this[-2]);
        if ( PinnedMonitor )
        {
          v13 = PinnedMonitor;
        }
        v15 = v13;
        v8 = this + 38;
        KeyboardHosting::MonitorInformation::SetMonitor(this + 38, v15);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardRotationPositioning>::GetImpl'::`2'::impl) )
    {
      if ( v7 )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo(this + 27);
      }
      if ( v9 )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo(this + 49);
      }
      if ( v11 )
      {
        KeyboardHosting::MonitorInformation::UpdateMonitorInfo(v8);
      }
    }
    *(_DWORD *)a2 = 3;
    TouchKeyboardExperienceTelemetryLogger::HandleDisplayChanged<bool const &,bool const &,bool const &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
      (char *)&IsValid,
      (char *)&v18,
      (char *)&v17,
      (char *)a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      843LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)updated);
    return v5;
  }
}
