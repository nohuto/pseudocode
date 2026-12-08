/*
 * XREFs of ?HandleViewRecovery@GamingPosturePositioner@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@GamingPosturePositioner@@UEAAXXZ
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$BeginRecoveringViews@AEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?BringToFront@GamingApplicationViewCollection@@QEAAXPEAUIApplicationView@@@Z
 *     ?FinishedRecoveringViews@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void __fastcall GamingPosturePositioner::HandleViewRecovery(GamingPosturePositioner *this)
{
  wil::ActivityThreadWatcher *v2; // rax
  __int64 *v3; // rcx
  __int64 v4; // rax
  unsigned int i; // r15d
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, _QWORD, GUID *, struct IApplicationView **); // rsi
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  const char *v13; // rdx
  wil::ActivityThreadWatcher *v14; // rax
  __int64 v15; // rcx
  int ViewPrimary; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 (__fastcall ***v18)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int v19; // eax
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  struct IApplicationView *v21; // [rsp+38h] [rbp-C8h] BYREF
  struct IUnknown *v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v24; // [rsp+50h] [rbp-B0h] BYREF
  HWND v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v27; // [rsp+70h] [rbp-90h]
  _BYTE v28[88]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[96]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v30[96]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v31[29]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v32; // [rsp+278h] [rbp+178h] BYREF
  __int64 v33; // [rsp+288h] [rbp+188h]
  unsigned __int64 v34; // [rsp+290h] [rbp+190h]
  _QWORD v35[7]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD *v36; // [rsp+2D8h] [rbp+1D8h]
  _QWORD v37[4]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v38[32]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v30[80] = 0;
  v2 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread(
         (wil::ActivityThreadWatcher *)v28,
         "HandleViewRecovery");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v30,
    (__int64)v2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
  *((_BYTE *)this + 794) = 1;
  v26[1] = (__int64)this;
  v27 = 1;
  GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)this, (__int64 *)&v22);
  v23 = 0LL;
  v3 = (__int64 *)*((_QWORD *)this + 25);
  v4 = *v3;
  v23 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v4 + 24))(v3, &v23) >= 0 )
  {
    v20 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v20);
    GamingPosturePositionerTelemetryProvider::BeginRecoveringViews<unsigned int &>((int *)&v20);
    for ( i = 0; i < v20; ++i )
    {
      v21 = 0LL;
      v6 = v23;
      v7 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v23 + 32LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v21);
      if ( v7(v6, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v21) >= 0
        && GamingPosturePositioner::IsViewManaged(
             this,
             (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v21) )
      {
        v25 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 15LL;
        LOBYTE(v32) = 0;
        v29[80] = 0;
        v35[0] = off_1807C8448;
        v35[1] = &v25;
        v36 = v35;
        GamingPosturePositioner::LogViewDiagnosticInfo(
          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v21,
          (__int64)v35);
        if ( v36 )
        {
          v8 = v35;
          LOBYTE(v8) = v36 != v35;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v36 + 32LL))(v36, v8);
        }
        std::string::string(v37, "HWND=0x");
        v9 = std::ostringstream::ostringstream(v31, v37);
        v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
        v26[0] = (__int64)v25;
        v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, v26);
        v12 = std::ostringstream::str(v11, (__int64)v38);
        std::string::operator=(&v32, v12);
        std::string::_Tidy_deallocate((__int64)v38);
        std::ostringstream::`vbase destructor'((__int64)v31);
        std::string::_Tidy_deallocate((__int64)v37);
        v13 = (const char *)&v32;
        if ( v34 > 0xF )
        {
          v13 = (const char *)v32;
        }
        v14 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v28, v13);
        std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
          (wil::ActivityThreadWatcher *)v29,
          (__int64)v14);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v28);
        GamingPosturePositioner::HandleApplicationView(
          this,
          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v21);
        GamingPosturePositioner::GetRootSwitchableView(v15, (__int64 *)&v24, (struct IUnknown *)v21);
        if ( !(unsigned int)SHIsSameObject(v24, v22) )
        {
          GamingPosturePositioner::SetViewCloaking(v21, (__int64)v25, 1u);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v29);
        std::string::_Tidy_deallocate((__int64)&v32);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    }
  }
  if ( v22
    && GamingPosturePositioner::IsViewManaged(
         this,
         (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v22) )
  {
    GamingApplicationViewCollection::BringToFront((RTL_SRWLOCK *)this + 107, v22);
    ViewPrimary = GamingPosturePositioner::MakeViewPrimary(
                    this,
                    (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v22);
    v17 = retaddr;
    if ( ViewPrimary < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        624LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
        (const char *)(unsigned int)ViewPrimary);
    }
  }
  else
  {
    GamingApplicationViewCollection::GetLastView((RTL_SRWLOCK *)this + 107, (__int64 *)&v24);
    v18 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v24;
    if ( v24 )
    {
      v19 = GamingPosturePositioner::MakeViewPrimary(
              this,
              (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v24);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          632LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
          (const char *)(unsigned int)v19);
      }
      GamingPosturePositioner::SetFocus(this, v18, 0);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
  }
  GamingPosturePositionerTelemetryProvider::FinishedRecoveringViews((__int64)v17);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  *((_BYTE *)this + 794) = 0;
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v30);
}
