/*
 * XREFs of ?ControlGainedForActivation@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$BeginGainingControl@AEAY0DE@$$CBDH@GamingPosturePositionerTelemetryProvider@@SAXAEAY0DE@$$CBD$$QEAH@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BG@$$CBG@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0BO@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BO@$$CBG@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0CE@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0CE@$$CBG@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?FinishedGainingControl@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?IsActivatedWithForegroundRights@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsBackgroundActivation@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::ControlGainedForActivation(
        __int64 a1,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  const char *v13; // rdx
  wil::ActivityThreadWatcher *v14; // rax
  GamingPosturePositioner *v15; // rcx
  WCHAR *v16; // rdx
  GamingPosturePositioner *v17; // rcx
  __int64 v18; // rcx
  const WCHAR *v19; // rdx
  WCHAR *v20; // rdx
  GamingPosturePositioner *v21; // rcx
  char IsActivatedWithForegroundRights; // al
  __int64 v23; // [rsp+20h] [rbp-278h] BYREF
  __int64 v24; // [rsp+28h] [rbp-270h] BYREF
  _BYTE v25[96]; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v26[80]; // [rsp+90h] [rbp-208h] BYREF
  _QWORD v27[29]; // [rsp+E0h] [rbp-1B8h] BYREF
  __int128 v28; // [rsp+1C8h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+1D8h] [rbp-C0h]
  _QWORD v30[7]; // [rsp+1F0h] [rbp-A8h] BYREF
  _QWORD *v31; // [rsp+228h] [rbp-70h]
  _QWORD v32[4]; // [rsp+230h] [rbp-68h] BYREF
  _BYTE v33[32]; // [rsp+250h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 776) )
  {
    v28 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v28) = 0;
    v25[80] = 0;
    LODWORD(v23) = 1;
    GamingPosturePositionerTelemetryProvider::BeginGainingControl<char const (&)[52],int>(a1, &v23);
    v24 = 0LL;
    v30[0] = off_1807C8358;
    v30[1] = &v24;
    v31 = v30;
    GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v30);
    if ( v31 )
    {
      v8 = v30;
      LOBYTE(v8) = v31 != v30;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v31 + 32LL))(v31, v8);
    }
    std::string::string(v32, "ControlGainedForActivation\\HWND=0x");
    v9 = std::ostringstream::ostringstream(v27, v32);
    v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
    v23 = v24;
    v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, &v23);
    v12 = std::ostringstream::str(v11, (__int64)v33);
    std::string::operator=(&v28, v12);
    std::string::_Tidy_deallocate((__int64)v33);
    std::ostringstream::`vbase destructor'((__int64)v27);
    std::string::_Tidy_deallocate((__int64)v32);
    v13 = (const char *)&v28;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (const char *)v28;
    }
    v14 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v26, v13);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v25,
      (__int64)v14);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v26);
    if ( GamingPosturePositioner::IsWin32ApplicationView(v15, (struct IApplicationView *)a2) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[36]>(
        &v24,
        v16);
    }
    else if ( GamingPosturePositioner::IsBackgroundActivation(v17, (struct IApplicationView *)v16, a4) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[22]>(
        &v24,
        v19);
    }
    else if ( (unsigned int)SHIsSameObject((struct IUnknown *)a2, *(struct IUnknown **)(a1 + 232)) )
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[30]>(
        &v24,
        v20);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 232));
    }
    else
    {
      IsActivatedWithForegroundRights = GamingPosturePositioner::IsActivatedWithForegroundRights(
                                          v21,
                                          (struct IApplicationView *)v20,
                                          a4);
      GamingPosturePositioner::HandleUwpApplicationView((RTL_SRWLOCK *)(a1 - 16), a2, IsActivatedWithForegroundRights);
    }
    GamingPosturePositionerTelemetryProvider::FinishedGainingControl(v18);
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v25);
    std::string::_Tidy_deallocate((__int64)&v28);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      812LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
