/*
 * XREFs of ?OnShowWindowPolicy@GamingPosturePositioner@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$AllowedShowWindowForView@AEAPEAUHWND__@@AEAY0BI@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0BI@$$CBG@Z
 *     ??$AllowedShowWindowForView@AEAPEAUHWND__@@AEAY0L@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0L@$$CBG@Z
 *     ??$AllowedShowWindowForView@AEAPEAUHWND__@@AEAY0P@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAY0P@$$CBG@Z
 *     ??$AppliedShowWindowPolicyForView@AEAPEAUHWND__@@AEB_NAEAKAEAY0BD@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEB_NAEAKAEAY0BD@$$CBG@Z
 *     ??$AppliedShowWindowPolicyForView@AEAPEAUHWND__@@AEB_NAEAKAEAY0BI@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEB_NAEAKAEAY0BI@$$CBG@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59980251@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsMaximizedWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1K@Z@std@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetViewCloaking@GamingPosturePositioner@@CAXPEAUIApplicationView@@PEAUHWND__@@_N@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall GamingPosturePositioner::OnShowWindowPolicy(
        GamingPosturePositioner *this,
        ApplicationViewHelpers *a2,
        int a3,
        unsigned int *a4,
        struct tagRECT *lprc)
{
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  const char *v13; // rdx
  wil::ActivityThreadWatcher *v14; // rax
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, ApplicationViewHelpers *, struct IUnknown **); // rbx
  __int64 (__fastcall ***v17)(); // rdx
  const WCHAR *v18; // rdx
  __int64 v19; // rcx
  struct IUnknown *v21; // rdx
  GamingPosturePositioner *v22; // rcx
  struct IApplicationView *v23; // rdx
  const WCHAR *v24; // rdx
  HWND v25; // rdx
  char v26[8]; // [rsp+20h] [rbp-2A8h] BYREF
  struct IUnknown *v27; // [rsp+28h] [rbp-2A0h] BYREF
  ApplicationViewHelpers *v28; // [rsp+30h] [rbp-298h] BYREF
  struct IUnknown *v29; // [rsp+38h] [rbp-290h] BYREF
  ApplicationViewHelpers *v30; // [rsp+40h] [rbp-288h] BYREF
  _BYTE v31[96]; // [rsp+50h] [rbp-278h] BYREF
  _BYTE v32[80]; // [rsp+B0h] [rbp-218h] BYREF
  _QWORD v33[29]; // [rsp+100h] [rbp-1C8h] BYREF
  __int128 v34; // [rsp+1E8h] [rbp-E0h] BYREF
  __m128i si128; // [rsp+1F8h] [rbp-D0h]
  __int64 (__fastcall **v36)(); // [rsp+210h] [rbp-B8h] BYREF
  int v37; // [rsp+218h] [rbp-B0h]
  __int64 (__fastcall ***v38)(); // [rsp+248h] [rbp-80h]
  _QWORD v39[4]; // [rsp+250h] [rbp-78h] BYREF
  _BYTE v40[32]; // [rsp+270h] [rbp-58h] BYREF

  v28 = a2;
  *a4 = 0;
  SetRectEmpty(lprc);
  v34 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v34) = 0;
  v31[80] = 0;
  v27 = 0LL;
  std::string::string(v39, "OnShowWindowPolicy\\HWND=0x");
  v9 = std::ostringstream::ostringstream(v33, v39);
  v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
  v30 = a2;
  v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, (__int64 *)&v30);
  v12 = std::ostringstream::str(v11, (__int64)v40);
  std::string::operator=(&v34, v12);
  std::string::_Tidy_deallocate((__int64)v40);
  std::ostringstream::`vbase destructor'((__int64)v33);
  std::string::_Tidy_deallocate((__int64)v39);
  v13 = (const char *)&v34;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (const char *)v34;
  }
  v14 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v32, v13);
  std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
    (wil::ActivityThreadWatcher *)v31,
    (__int64)v14);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v32);
  v15 = *((_QWORD *)this + 17);
  v16 = *(int (__fastcall **)(__int64, ApplicationViewHelpers *, struct IUnknown **))(*(_QWORD *)v15 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v27);
  if ( v16(v15, a2, &v27) >= 0 && v27 )
  {
    v36 = off_1807B61B8;
    v37 = a3;
    v38 = &v36;
    GamingPosturePositioner::LogViewDiagnosticInfo(
      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v27,
      (__int64)&v36);
    if ( v38 )
    {
      v17 = &v36;
      LOBYTE(v17) = v38 != &v36;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v38)[4])(v38, v17);
    }
    if ( !GamingPosturePositioner::IsViewManaged(
            (GamingPosturePositioner *)((char *)this - 56),
            (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v27) )
    {
      GamingPosturePositionerTelemetryProvider::AllowedShowWindowForView<HWND__ * &,unsigned short const (&)[15]>(
        (__int64 *)&v28,
        v18);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      std::string::_Tidy_deallocate((__int64)&v34);
      return 0LL;
    }
    GamingPosturePositioner::GetRootSwitchableView(v19, (__int64 *)&v29, (__int64)v27);
    v21 = (struct IUnknown *)*((_QWORD *)this + 25);
    if ( v21 && (unsigned int)SHIsSameObject(v29, v21) )
    {
      v26[0] = 0;
    }
    else
    {
      v26[0] = 1;
      GamingPosturePositioner::SetViewCloaking((struct IApplicationView *)v27, (__int64)a2, 1u);
    }
    if ( !GamingPosturePositioner::IsWin32ApplicationView(v22, (struct IApplicationView *)v27) )
    {
      if ( a3 == 3 )
      {
        *a4 = 1;
        GamingPosturePositionerTelemetryProvider::AppliedShowWindowPolicyForView<HWND__ * &,bool const &,unsigned long &,unsigned short const (&)[24]>(
          &v28,
          v26,
          a4);
      }
      else
      {
        GamingPosturePositionerTelemetryProvider::AllowedShowWindowForView<HWND__ * &,unsigned short const (&)[11]>(
          (__int64 *)&v28,
          L"WinRT view");
      }
LABEL_17:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      std::string::_Tidy_deallocate((__int64)&v34);
      return 0LL;
    }
    if ( ApplicationViewHelpers::HasRootSwitchableOwner(v27, v23) )
    {
      GamingPosturePositionerTelemetryProvider::AllowedShowWindowForView<HWND__ * &,unsigned short const (&)[11]>(
        (__int64 *)&v28,
        L"Owned view");
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      std::string::_Tidy_deallocate((__int64)&v34);
      return 0LL;
    }
    else
    {
      if ( *((ApplicationViewHelpers **)this + 112) != a2 || *((_DWORD *)this + 226) != a3 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59980251>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59980251>::GetImpl'::`2'::impl) )
        {
          if ( a3 == 9 && ApplicationViewHelpers::IsMaximizedWindow(a2, v25) )
          {
            GamingPosturePositionerTelemetryProvider::AppliedShowWindowPolicyForView<HWND__ * &,bool const &,unsigned long &,unsigned short const (&)[19]>(
              &v28,
              v26,
              a4);
            *a4 = 1;
          }
        }
        else
        {
          *a4 = 2;
        }
        goto LABEL_17;
      }
      GamingPosturePositionerTelemetryProvider::AllowedShowWindowForView<HWND__ * &,unsigned short const (&)[24]>(
        (__int64 *)&v28,
        v24);
      *((_QWORD *)this + 114) = a2;
      *((_DWORD *)this + 230) = a3;
      *((_QWORD *)this + 112) = 0LL;
      *((_DWORD *)this + 226) = 0;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
      std::string::_Tidy_deallocate((__int64)&v34);
      return 0LL;
    }
  }
  else
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
    std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v31);
    std::string::_Tidy_deallocate((__int64)&v34);
    return 0LL;
  }
}
