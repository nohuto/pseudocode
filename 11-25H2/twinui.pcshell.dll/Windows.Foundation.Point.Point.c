/*
 * XREFs of ??0Point@Foundation@Windows@@QEAA@MM@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?GetTaskbarThickness@@YA?AUThickness@Xaml@UI@Windows@winrt@@AEBUDisplayMonitorInfo@Shell@3WindowsUdk@5@PEAUHMONITOR__@@AEBV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@@Z
 *     _lambda_7a926544bc9b11ff6d04633238c9e44e_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const_&_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_const_&_
 *     TaskViewFrame::UpdateWorkAreaAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

Windows::Foundation::Point *__fastcall Windows::Foundation::Point::Point(
        Windows::Foundation::Point *this,
        float a2,
        float a3)
{
  Windows::Foundation::Point *result; // rax

  *(float *)this = a2;
  result = this;
  *((float *)this + 1) = a3;
  return result;
}
