/*
 * XREFs of ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$RepositioningViewCompleted@AEAPEAUHWND__@@PEBGAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@$$QEAPEBGAEAJ222@Z
 *     ??$RepositioningViewMonitorWorkAreaChanged@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ111@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Non_trivial_move@U?$_Optional_construct_base@VActivityThreadWatcher@wil@@@std@@VActivityThreadWatcher@wil@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TrackedWindowStateToString
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall GamingPosturePositioner::OnGroupWindowTemplateApplied(
        GamingPosturePositioner *this,
        const WCHAR *a2,
        __int64 a3,
        int a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const char *v12; // rdx
  wil::ActivityThreadWatcher *v13; // rax
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, const WCHAR *, __int64 *); // rbx
  __int64 v16; // r8
  int *v17; // rdx
  int *v18; // r9
  unsigned int *v19; // r10
  __int64 v20; // rcx
  struct IUnknown *v21; // rdx
  int v22; // eax
  __int64 v23; // rax
  const char *v24; // r9
  __int64 v25; // [rsp+30h] [rbp-228h] BYREF
  const WCHAR *v26; // [rsp+38h] [rbp-220h] BYREF
  const WCHAR *v27; // [rsp+40h] [rbp-218h] BYREF
  struct IUnknown *v28; // [rsp+48h] [rbp-210h] BYREF
  _BYTE v29[96]; // [rsp+50h] [rbp-208h] BYREF
  _BYTE v30[80]; // [rsp+B0h] [rbp-1A8h] BYREF
  _QWORD v31[29]; // [rsp+100h] [rbp-158h] BYREF
  int v32[8]; // [rsp+1E8h] [rbp-70h] BYREF
  _QWORD v33[4]; // [rsp+208h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v27 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl);
    v29[80] = 0;
    std::string::string(v32, "OnGroupWindowTemplateApplied\\HWND=0x");
    v9 = std::ostringstream::ostringstream(v31, v32);
    v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
    v26 = a2;
    v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, (__int64 *)&v26);
    std::ostringstream::str(v11, (__int64)v33);
    std::ostringstream::`vbase destructor'((__int64)v31);
    std::string::_Tidy_deallocate((__int64)v32);
    v12 = (const char *)v33;
    if ( v33[3] > 0xFuLL )
    {
      v12 = (const char *)v33[0];
    }
    v13 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v30, v12);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v29,
      (__int64)v13);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v30);
    v25 = 0LL;
    v14 = *((_QWORD *)this + 16);
    v15 = *(int (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v14 + 48LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v25);
    if ( v15(v14, a2, &v25) >= 0 && v25 )
    {
      v26 = anonymous_namespace_::TrackedWindowStateToString(a4, (__int64)&a6->bottom, v16, (__int64)&a6->top);
      GamingPosturePositionerTelemetryProvider::RepositioningViewCompleted<HWND__ * &,unsigned short const *,long &,long &,long &,long &>(
        (__int64 *)&v27,
        &v26,
        &a6->left,
        v18,
        v19,
        v17);
      GamingPosturePositioner::GetRootSwitchableView(v20, (__int64 *)&v28, v25);
      v21 = (struct IUnknown *)*((_QWORD *)this + 24);
      if ( v21 && (unsigned int)SHIsSameObject(v28, v21) )
      {
        GamingPosturePositioner::GetMainMonitor((__int64)this - 64, (__int64 *)&v26);
        *(_OWORD *)v32 = 0LL;
        v22 = (*(__int64 (__fastcall **)(const WCHAR *, int *))(*(_QWORD *)v26 + 88LL))(v26, v32);
        if ( v22 >= 0 )
        {
          v23 = *(_QWORD *)v32 - *(_QWORD *)((char *)this + 916);
          if ( *(_QWORD *)v32 == *(_QWORD *)((char *)this + 916) )
          {
            v23 = *(_QWORD *)&v32[2] - *(_QWORD *)((char *)this + 924);
          }
          if ( v23 )
          {
            GamingPosturePositionerTelemetryProvider::RepositioningViewMonitorWorkAreaChanged<HWND__ * &,long &,long &,long &,long &>(
              (__int64 *)&v27,
              v32,
              &v32[1],
              &v32[2],
              &v32[3]);
            GamingPosturePositioner::ArrangeViewForFullScreen(
              (GamingPosturePositioner *)((char *)this - 64),
              *((__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))this + 24));
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2097LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v22);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      std::string::_Tidy_deallocate((__int64)v33);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v29);
    }
    else
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      std::string::_Tidy_deallocate((__int64)v33);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v29);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x83B,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v24);
  }
}
