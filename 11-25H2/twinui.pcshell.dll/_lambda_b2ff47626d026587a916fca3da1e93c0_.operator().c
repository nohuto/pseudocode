/*
 * XREFs of _lambda_b2ff47626d026587a916fca3da1e93c0_::operator()
 * Callers:
 *     ?ControlGained@GamingPosturePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$GainedControlOfGamingHomeAppView@AEAPEAUHWND__@@@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BD@$$CBG@Z
 *     ??$SkippedGainingControlOfView@AEAPEAUHWND__@@AEAY0BH@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BH@$$CBG@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59163424@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61372025@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?HandleApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?IsDesktopZBand@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsGamingAppView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_b2ff47626d026587a916fca3da1e93c0_::operator()(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, ApplicationViewHelpers **); // rbx
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  const char *v11; // rdx
  wil::ActivityThreadWatcher *v12; // rax
  struct IApplicationView *v13; // rdx
  GamingPosturePositioner *v14; // rcx
  const WCHAR *v15; // rdx
  ApplicationViewHelpers *v17; // [rsp+38h] [rbp-D0h] BYREF
  HWND v18; // [rsp+40h] [rbp-C8h] BYREF
  HWND v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v20[96]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v21[80]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v22[29]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v23; // [rsp+1F0h] [rbp+E8h] BYREF
  __m128i si128; // [rsp+200h] [rbp+F8h]
  _QWORD v25[7]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD *v26; // [rsp+250h] [rbp+148h]
  _QWORD v27[4]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v28[32]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v17 = 0LL;
  v2 = **a1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ApplicationViewHelpers **))(*(_QWORD *)v2 + 32LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v17);
  v4 = v3(v2, *(unsigned int *)a1[1], &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v17);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v23 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v23) = 0;
    v20[80] = 0;
    v25[0] = off_1807C82F8;
    v25[1] = &v18;
    v26 = v25;
    GamingPosturePositioner::LogViewDiagnosticInfo(
      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17,
      (__int64)v25);
    if ( v26 )
    {
      v6 = v25;
      LOBYTE(v6) = v26 != v25;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v26 + 32LL))(v26, v6);
    }
    std::string::string(v27, "HWND=0x");
    v7 = std::ostringstream::ostringstream(v22, v27);
    v8 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v7);
    v19[0] = v18;
    v9 = std::operator<<<std::ostringstream,unsigned __int64,0>(v8, (__int64 *)v19);
    v10 = std::ostringstream::str(v9, (__int64)v28);
    std::string::operator=(&v23, v10);
    std::string::_Tidy_deallocate((__int64)v28);
    std::ostringstream::`vbase destructor'((__int64)v22);
    std::string::_Tidy_deallocate((__int64)v27);
    v11 = (const char *)&v23;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v11 = (const char *)v23;
    }
    v12 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v21, v11);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v20,
      (__int64)v12);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61372025>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61372025>::GetImpl'::`2'::impl)
      || GamingPosturePositioner::IsDesktopZBand(
           v14,
           (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17) )
    {
      if ( ApplicationViewHelpers::IsViewShownInSwitchers(v17, v13) )
      {
        GamingPosturePositioner::HandleApplicationView(
          (GamingPosturePositioner *)a1[2],
          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v17);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59163424>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59163424>::GetImpl'::`2'::impl) )
        {
          GamingPosturePositioner::SetViewCloaking(v17, (__int64)v18, 1u);
        }
        if ( GamingPosturePositioner::IsGamingAppView((GamingPosturePositioner *)a1[2], v17) )
        {
          wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
            a1[3],
            (IUnknown *)v17);
          GamingPosturePositionerTelemetryProvider::GainedControlOfGamingHomeAppView<HWND__ * &>((__int64 *)&v18);
        }
      }
      else
      {
        GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[23]>(
          (__int64 *)&v18,
          v15);
      }
    }
    else
    {
      GamingPosturePositionerTelemetryProvider::SkippedGainingControlOfView<HWND__ * &,unsigned short const (&)[19]>(
        (__int64 *)&v18,
        (const WCHAR *)v13);
    }
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v20);
    std::string::_Tidy_deallocate((__int64)&v23);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      980LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return v5;
}
