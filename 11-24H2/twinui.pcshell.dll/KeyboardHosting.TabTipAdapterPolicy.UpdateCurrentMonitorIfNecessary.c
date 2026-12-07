/*
 * XREFs of ?UpdateCurrentMonitorIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::UpdateCurrentMonitorIfNecessary(
        RTL_SRWLOCK *this,
        const struct Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeRequest *a2)
{
  const char *v3; // r9
  HMONITOR v5; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  tagPOINT Point; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 == 6 && KeyboardHosting::IsRectNull((KeyboardHosting *)&this[22], a2) )
  {
    Point = 0LL;
    if ( !GetCursorPos(&Point) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1DF,
               (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
               v3);
    }
    v5 = MonitorFromPoint(Point, 2u);
    KeyboardHosting::MonitorInformation::SetMonitor(this + 29, v5);
    if ( KeyboardHosting::MonitorInformation::GetMonitorHandle(this + 51) != v5 )
    {
      KeyboardHosting::MonitorInformation::SetMonitor(this + 51, v5);
    }
  }
  return 0LL;
}
