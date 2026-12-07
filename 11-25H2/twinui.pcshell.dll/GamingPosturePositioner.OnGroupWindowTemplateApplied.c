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
  const char *v23; // r9
  __int64 v24; // [rsp+30h] [rbp-228h] BYREF
  const WCHAR *v25; // [rsp+38h] [rbp-220h] BYREF
  const WCHAR *v26; // [rsp+40h] [rbp-218h] BYREF
  struct IUnknown *v27; // [rsp+48h] [rbp-210h] BYREF
  _BYTE v28[96]; // [rsp+50h] [rbp-208h] BYREF
  _BYTE v29[80]; // [rsp+B0h] [rbp-1A8h] BYREF
  _QWORD v30[29]; // [rsp+100h] [rbp-158h] BYREF
  int v31[8]; // [rsp+1E8h] [rbp-70h] BYREF
  _QWORD v32[4]; // [rsp+208h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  try
  {
    v26 = a2;
    v28[80] = 0;
    std::string::string(v31, "OnGroupWindowTemplateApplied\\HWND=0x");
    v9 = std::ostringstream::ostringstream(v30, v31);
    v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
    v25 = a2;
    v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, (__int64 *)&v25);
    std::ostringstream::str(v11, (__int64)v32);
    std::ostringstream::`vbase destructor'((__int64)v30);
    std::string::_Tidy_deallocate((__int64)v31);
    v12 = (const char *)v32;
    if ( v32[3] > 0xFuLL )
    {
      v12 = (const char *)v32[0];
    }
    v13 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v29, v12);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v28,
      (__int64)v13);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v29);
    v24 = 0LL;
    v14 = *((_QWORD *)this + 17);
    v15 = *(int (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v14 + 48LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v24);
    if ( v15(v14, a2, &v24) >= 0 && v24 )
    {
      v25 = anonymous_namespace_::TrackedWindowStateToString(a4, (__int64)&a6->bottom, v16, (__int64)&a6->top);
      GamingPosturePositionerTelemetryProvider::RepositioningViewCompleted<HWND__ * &,unsigned short const *,long &,long &,long &,long &>(
        (__int64 *)&v26,
        &v25,
        &a6->left,
        v18,
        v19,
        v17);
      GamingPosturePositioner::GetRootSwitchableView(v20, (__int64 *)&v27, v24);
      v21 = (struct IUnknown *)*((_QWORD *)this + 25);
      if ( v21 && (unsigned int)SHIsSameObject(v27, v21) )
      {
        GamingPosturePositioner::GetMainMonitor((__int64)this - 64, (__int64 *)&v25);
        *(_OWORD *)v31 = 0LL;
        v22 = (*(__int64 (__fastcall **)(const WCHAR *, int *))(*(_QWORD *)v25 + 88LL))(v25, v31);
        if ( v22 >= 0 )
        {
          if ( *(_OWORD *)v31 != *(_OWORD *)((char *)this + 1060) )
          {
            GamingPosturePositionerTelemetryProvider::RepositioningViewMonitorWorkAreaChanged<HWND__ * &,long &,long &,long &,long &>(
              (__int64 *)&v26,
              v31,
              &v31[1],
              &v31[2],
              &v31[3]);
            GamingPosturePositioner::ArrangeViewForFullScreen(
              (GamingPosturePositioner *)((char *)this - 64),
              *((__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))this + 25));
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2120LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v22);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      std::string::_Tidy_deallocate((__int64)v32);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v28);
    }
    else
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
      std::string::_Tidy_deallocate((__int64)v32);
      std::_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>::~_Non_trivial_move<std::_Optional_construct_base<wil::ActivityThreadWatcher>,wil::ActivityThreadWatcher>((wil::ActivityThreadWatcher *)v28);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x852,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v23);
  }
}
