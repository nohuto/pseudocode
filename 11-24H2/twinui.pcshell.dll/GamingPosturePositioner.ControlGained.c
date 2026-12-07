/*
 * XREFs of ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$BeginGainingControl@AEAY0CH@$$CBDAEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAY0CH@$$CBDAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?FinishedGainingControl@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?OnGamingPostureChanged@GamingPosturePositioner@@AEAAJH@Z
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2b2e89b4a6ea2304f1a46ad0dc23af6d_::operator()
 */

// Hidden C++ exception states: #wind=5
void __fastcall GamingPosturePositioner::ControlGained(__int64 a1, __int64 a2)
{
  wil::ActivityThreadWatcher *v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  int ViewPrimary; // eax
  const char *v13; // r9
  struct IApplicationView *v14; // [rsp+20h] [rbp-108h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-100h] BYREF
  struct IApplicationView *v16; // [rsp+30h] [rbp-F8h] BYREF
  struct IApplicationView *v17; // [rsp+38h] [rbp-F0h] BYREF
  __int64 *v18[5]; // [rsp+40h] [rbp-E8h] BYREF
  char v19; // [rsp+68h] [rbp-C0h]
  _BYTE v20[96]; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v21[88]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  __int64 v23; // [rsp+138h] [rbp+10h] BYREF

  v23 = a2;
  v20[80] = 0;
  v3 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v21, "ControlGained");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v20,
    (__int64)v3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
  v5 = IsGamingFullScreenExperienceActive(v4);
  try
  {
    if ( v5 )
    {
      GamingPosturePositioner::OnGamingPostureChanged((GamingPosturePositioner *)(a1 - 16), 1);
    }
    *(_BYTE *)(a1 + 771) = 1;
    v18[4] = (__int64 *)(a1 - 16);
    v19 = 1;
    v17 = 0LL;
    v15 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v15);
    GamingPosturePositionerTelemetryProvider::BeginGainingControl<char const (&)[39],unsigned int &>(v6, &v15);
    LODWORD(v14) = 0;
    v8 = 0;
    while ( v8 < v15 )
    {
      v18[0] = &v23;
      v18[1] = (__int64 *)&v14;
      v18[2] = (__int64 *)(a1 - 16);
      v18[3] = (__int64 *)&v17;
      lambda_2b2e89b4a6ea2304f1a46ad0dc23af6d_::operator()(v18);
      v8 = (_DWORD)v14 + 1;
      LODWORD(v14) = (_DWORD)v14 + 1;
    }
    if ( v17 )
    {
      ViewPrimary = GamingPosturePositioner::MakeViewPrimary(
                      (GamingPosturePositioner *)(a1 - 16),
                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17);
      if ( ViewPrimary < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1001LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)ViewPrimary);
      }
      GamingPosturePositioner::SetFocus(
        (GamingPosturePositioner *)(a1 - 16),
        (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17,
        0);
    }
    else if ( !*(_QWORD *)(a1 + 240) )
    {
      GamingPosturePositioner::GetForegroundRootSwitchableView(a1 - 16, (__int64 *)&v16);
      if ( v16
        && GamingPosturePositioner::IsViewManaged(
             (GamingPosturePositioner *)(a1 - 16),
             (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v16) )
      {
        GamingApplicationViewCollection::BringToFront((RTL_SRWLOCK *)(a1 + 832), (struct IUnknown *)v16);
        v9 = GamingPosturePositioner::MakeViewPrimary(
               (GamingPosturePositioner *)(a1 - 16),
               (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v16);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1012LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      else
      {
        GamingApplicationViewCollection::GetLastView((RTL_SRWLOCK *)(a1 + 832), (__int64 *)&v14);
        if ( v14 )
        {
          v10 = GamingPosturePositioner::MakeViewPrimary(
                  (GamingPosturePositioner *)(a1 - 16),
                  (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v14);
          if ( v10 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1020LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
              (const char *)(unsigned int)v10);
          }
          GamingPosturePositioner::SetFocus(
            (GamingPosturePositioner *)(a1 - 16),
            (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v14,
            0);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
      }
      *(_QWORD *)(a1 + 776) = GetTickCount64();
      GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v11);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
    }
    GamingPosturePositionerTelemetryProvider::FinishedGainingControl(v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    *(_BYTE *)(a1 - 16 + 787) = 0;
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v20);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x409,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v13);
  }
}
