/*
 * XREFs of ?InitializePosition@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$SkippedInitializingPositionOfView@AEAPEAUHWND__@@AEAY0BG@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BG@$$CBG@Z
 *     ??$SkippedInitializingPositionOfView@AEAPEAUHWND__@@AEAY0CE@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0CE@$$CBG@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?HandleUwpApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?IsActivatedWithForegroundRights@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsBackgroundActivation@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::InitializePosition(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IPresentationRequestedArgs *a4)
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
  WCHAR *v18; // rdx
  GamingPosturePositioner *v19; // rcx
  char IsActivatedWithForegroundRights; // al
  __int64 v21; // [rsp+20h] [rbp-278h] BYREF
  __int64 v22; // [rsp+28h] [rbp-270h] BYREF
  _BYTE v23[96]; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v24[80]; // [rsp+90h] [rbp-208h] BYREF
  _QWORD v25[29]; // [rsp+E0h] [rbp-1B8h] BYREF
  __int128 v26; // [rsp+1C8h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+1D8h] [rbp-C0h]
  _QWORD v28[7]; // [rsp+1F0h] [rbp-A8h] BYREF
  _QWORD *v29; // [rsp+228h] [rbp-70h]
  _QWORD v30[4]; // [rsp+230h] [rbp-68h] BYREF
  _BYTE v31[32]; // [rsp+250h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  if ( !*((_BYTE *)this + 776) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      767LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v21 = 0LL;
  v26 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v26) = 0;
  v23[80] = 0;
  v28[0] = off_1807C8388;
  v28[1] = &v21;
  v29 = v28;
  GamingPosturePositioner::LogViewDiagnosticInfo(a2, (__int64)v28);
  if ( v29 )
  {
    v8 = v28;
    LOBYTE(v8) = v29 != v28;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v29 + 32LL))(v29, v8);
  }
  std::string::string(v30, "InitializePosition\\HWND=0x");
  v9 = std::ostringstream::ostringstream(v25, v30);
  v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
  v22 = v21;
  v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, &v22);
  v12 = std::ostringstream::str(v11, (__int64)v31);
  std::string::operator=(&v26, v12);
  std::string::_Tidy_deallocate((__int64)v31);
  std::ostringstream::`vbase destructor'((__int64)v25);
  std::string::_Tidy_deallocate((__int64)v30);
  v13 = (const char *)&v26;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (const char *)v26;
  }
  v14 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v24, v13);
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v23,
    (__int64)v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v24);
  if ( GamingPosturePositioner::IsWin32ApplicationView(v15, (struct IApplicationView *)a2) )
  {
    GamingPosturePositionerTelemetryProvider::SkippedInitializingPositionOfView<HWND__ * &,unsigned short const (&)[36]>(
      &v21,
      v16);
LABEL_11:
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v23);
    std::string::_Tidy_deallocate((__int64)&v26);
    return 0LL;
  }
  if ( GamingPosturePositioner::IsBackgroundActivation(v17, (struct IApplicationView *)v16, a3) )
  {
    GamingPosturePositionerTelemetryProvider::SkippedInitializingPositionOfView<HWND__ * &,unsigned short const (&)[22]>(
      &v21,
      v18);
    goto LABEL_11;
  }
  IsActivatedWithForegroundRights = GamingPosturePositioner::IsActivatedWithForegroundRights(
                                      v19,
                                      (struct IApplicationView *)v18,
                                      a3);
  GamingPosturePositioner::HandleUwpApplicationView((RTL_SRWLOCK *)this - 2, a2, IsActivatedWithForegroundRights);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 29,
    (IUnknown *)a2);
  std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v23);
  std::string::_Tidy_deallocate((__int64)&v26);
  return 0LL;
}
