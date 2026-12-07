/*
 * XREFs of ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 * Callers:
 *     ?ControlGainedForActivation@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?InitializePosition@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$HandlingView@AEAPEAUHWND__@@AEAY03$$CBG_NAEA_NW4ZBID@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY03$$CBG$$QEA_NAEA_N$$QEAW4ZBID@@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasFallbackOccurredRecently@GamingPosturePositioner@@AEAA_NXZ
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetUwpViewFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?ShouldImmediatelyMakeViewPrimary@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingPosturePositioner::HandleUwpApplicationView(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        char a3)
{
  wil::ActivityThreadWatcher *v6; // rax
  struct IApplicationView *v7; // rdx
  __int64 v8; // rdx
  int ViewPrimary; // eax
  const char *v10; // r9
  int v11; // [rsp+30h] [rbp-D8h] BYREF
  struct IImmersiveMonitor *v12; // [rsp+38h] [rbp-D0h] BYREF
  HWND v13[2]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v14[96]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v15[80]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  char v17; // [rsp+120h] [rbp+18h] BYREF
  char v18; // [rsp+128h] [rbp+20h] BYREF

  v17 = a3;
  v14[80] = 0;
  v6 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v15,
         "HandleUwpApplicationView");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v14,
    (__int64)v6);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
  try
  {
    v13[0] = ApplicationViewHelpers::GetWindowForView(a2, v7);
    v11 = 8;
    v18 = 1;
    GamingPosturePositionerTelemetryProvider::HandlingView<HWND__ * &,unsigned short const (&)[4],bool,bool &,enum ZBID>(
      (__int64 *)v13,
      v8,
      &v18,
      &v17,
      &v11);
    GamingApplicationViewCollection::BringToFront(this + 107, (struct IUnknown *)a2);
    GamingPosturePositioner::GetMainMonitor((__int64)this, (__int64 *)&v12);
    GamingPosturePositioner::SetUwpViewFullScreen(
      (GamingPosturePositioner *)this,
      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
      (struct IImmersiveApplication **)v12);
    if ( a3
      || GamingPosturePositioner::HasFallbackOccurredRecently((GamingPosturePositioner *)this)
      || GamingPosturePositioner::ShouldImmediatelyMakeViewPrimary(
           (GamingPosturePositioner *)this,
           (struct IApplicationView *)a2) )
    {
      ViewPrimary = GamingPosturePositioner::MakeViewPrimary((GamingPosturePositioner *)this, a2);
      if ( ViewPrimary < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2470LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)ViewPrimary);
      }
      GamingPosturePositioner::SetFocus((GamingPosturePositioner *)this, a2, 0);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9AA,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v10);
  }
}
