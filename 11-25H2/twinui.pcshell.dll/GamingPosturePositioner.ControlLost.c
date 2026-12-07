/*
 * XREFs of ?ControlLost@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$BeginLosingControl@AEAI@GamingPosturePositionerTelemetryProvider@@SAXAEAI@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$LostControlOfCurrentlyShownView@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?FinishedLosingControl@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?HandleViewFallback@GamingPosturePositioner@@AEAAX_N@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?ReleasePrimaryView@GamingPosturePositioner@@AEAAX_N0@Z
 *     ?RemoveView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall GamingPosturePositioner::ControlLost(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  wil::ActivityThreadWatcher *v7; // rax
  int (__fastcall *v8)(__int64, _QWORD, GUID *, struct IUnknown **); // rbx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  const char *v14; // rdx
  wil::ActivityThreadWatcher *v15; // rax
  struct IUnknown *Ptr; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int i; // edi
  const char *v20; // r9
  struct IUnknown *v21; // [rsp+30h] [rbp-2E8h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-2E0h] BYREF
  HWND v23; // [rsp+40h] [rbp-2D8h] BYREF
  HWND v24; // [rsp+48h] [rbp-2D0h] BYREF
  _BYTE v25[80]; // [rsp+50h] [rbp-2C8h] BYREF
  _BYTE v26[96]; // [rsp+A0h] [rbp-278h] BYREF
  _BYTE v27[96]; // [rsp+100h] [rbp-218h] BYREF
  _QWORD v28[29]; // [rsp+160h] [rbp-1B8h] BYREF
  __int128 v29; // [rsp+248h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+258h] [rbp-C0h]
  unsigned __int64 v31; // [rsp+260h] [rbp-B8h]
  _QWORD v32[7]; // [rsp+270h] [rbp-A8h] BYREF
  _QWORD *v33; // [rsp+2A8h] [rbp-70h]
  _QWORD v34[4]; // [rsp+2B0h] [rbp-68h] BYREF
  _BYTE v35[32]; // [rsp+2D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v27[80] = 0;
  v7 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v25, "ControlLost");
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v27,
    (__int64)v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v25);
  *a4 = 0LL;
  v22 = 0;
  try
  {
    (*(void (**)(void))(*(_QWORD *)a2 + 24LL))();
    GamingPosturePositionerTelemetryProvider::BeginLosingControl<unsigned int &>((int *)&v22);
    for ( i = 0; i < v22; ++i )
    {
      v21 = 0LL;
      v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v21);
      if ( v8(a2, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v21) >= 0 )
      {
        v23 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v31 = 15LL;
        LOBYTE(v29) = 0;
        v26[80] = 0;
        v32[0] = off_1807C8328;
        v32[1] = &v23;
        v33 = v32;
        GamingPosturePositioner::LogViewDiagnosticInfo(
          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v21,
          (__int64)v32);
        if ( v33 )
        {
          v9 = v32;
          LOBYTE(v9) = v33 != v32;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v33 + 32LL))(v33, v9);
        }
        std::string::string(v34, "HWND=0x");
        v10 = std::ostringstream::ostringstream(v28, v34);
        v11 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v10);
        v24 = v23;
        v12 = std::operator<<<std::ostringstream,unsigned __int64,0>(v11, (__int64 *)&v24);
        v13 = std::ostringstream::str(v12, (__int64)v35);
        std::string::operator=(&v29, v13);
        std::string::_Tidy_deallocate((__int64)v35);
        std::ostringstream::`vbase destructor'((__int64)v28);
        std::string::_Tidy_deallocate((__int64)v34);
        v14 = (const char *)&v29;
        if ( v31 > 0xF )
        {
          v14 = (const char *)v29;
        }
        v15 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v25, v14);
        std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
          (wil::ActivityThreadWatcher *)v26,
          (__int64)v15);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v25);
        GamingApplicationViewCollection::RemoveView(a1 + 105, v21);
        GamingApplicationViewCollection::RemoveView(a1 + 101, v21);
        GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)v21, (__int64)v23, 0);
        Ptr = (struct IUnknown *)a1[31].Ptr;
        if ( Ptr && (unsigned int)SHIsSameObject(v21, Ptr) )
        {
          GamingPosturePositioner::ReleasePrimaryView((GamingPosturePositioner *)&a1[-2], 0, 0);
          if ( (unsigned int)IsGamingFullScreenExperienceActive(v17) )
          {
            GamingPosturePositioner::HandleViewFallback((GamingPosturePositioner *)&a1[-2], 1);
          }
          GamingPosturePositionerTelemetryProvider::LostControlOfCurrentlyShownView<HWND__ * &>((__int64 *)&v23);
        }
        std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v26);
        std::string::_Tidy_deallocate((__int64)&v29);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    }
    GamingPosturePositionerTelemetryProvider::FinishedLosingControl(v18);
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v27);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B6,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v20);
  }
}
