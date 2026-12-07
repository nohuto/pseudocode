/*
 * XREFs of ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callers:
 *     ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$HandlingView@AEAPEAUHWND__@@AEAY05$$CBGAEA_N_NI@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY05$$CBGAEA_N$$QEA_N$$QEAI@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasFallbackOccurredRecently@GamingPosturePositioner@@AEAA_NXZ
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?ShouldImmediatelyMakeViewPrimary@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingPosturePositioner::HandleWin32ApplicationView(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  wil::ActivityThreadWatcher *v4; // rax
  struct IApplicationView *v5; // rdx
  HWND WindowForView; // r14
  struct IApplicationView *v7; // rdx
  char IsViewShownInSwitchers; // si
  __int64 v9; // rdx
  const char *v10; // r9
  struct IApplicationView *v11; // rdx
  BOOL v12; // eax
  RTL_SRWLOCK *v13; // rcx
  int ViewPrimary; // eax
  const char *v15; // r9
  int v16; // [rsp+30h] [rbp-D8h] BYREF
  int v17; // [rsp+34h] [rbp-D4h] BYREF
  HWND v18; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v19[96]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v20[104]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  char v22; // [rsp+120h] [rbp+18h] BYREF
  char v23; // [rsp+128h] [rbp+20h] BYREF

  v19[80] = 0;
  v4 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v20,
         "HandleWin32ApplicationView");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v19,
    (__int64)v4);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v20);
  try
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v5);
    v18 = WindowForView;
    v16 = 0;
    IsViewShownInSwitchers = ApplicationViewHelpers::IsViewShownInSwitchers((ApplicationViewHelpers *)a2, v7);
    v23 = IsViewShownInSwitchers;
    if ( !(unsigned int)GetWindowBand((__int64)WindowForView, (__int64)&v16) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x96F,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        v10);
    }
    v17 = v16;
    v22 = 0;
    GamingPosturePositionerTelemetryProvider::HandlingView<HWND__ * &,unsigned short const (&)[6],bool &,bool,unsigned int>(
      (__int64 *)&v18,
      v9,
      &v23,
      &v22,
      &v17);
    if ( IsViewShownInSwitchers
      && v16 == 1
      && !ApplicationViewHelpers::HasRootSwitchableOwner((struct IUnknown *)a2, v11) )
    {
      v12 = IsIconic(WindowForView);
      v13 = (RTL_SRWLOCK *)((char *)this + 856);
      if ( v12 )
      {
        GamingApplicationViewCollection::AddView(v13, (struct IUnknown *)a2);
      }
      else
      {
        GamingApplicationViewCollection::BringToFront(v13, (struct IUnknown *)a2);
        if ( GamingPosturePositioner::HasFallbackOccurredRecently(this)
          || GamingPosturePositioner::ShouldImmediatelyMakeViewPrimary(this, (struct IApplicationView *)a2) )
        {
          ViewPrimary = GamingPosturePositioner::MakeViewPrimary(this, a2);
          if ( ViewPrimary < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2437LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)ViewPrimary);
          }
          GamingPosturePositioner::SetFocus(this, a2, 0);
        }
      }
    }
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x990,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v15);
  }
}
