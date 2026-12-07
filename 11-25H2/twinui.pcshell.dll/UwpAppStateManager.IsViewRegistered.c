/*
 * XREFs of ?IsViewRegistered@UwpAppStateManager@@AEBA_NPEAUIWinRTApplicationView@@@Z
 * Callers:
 *     ?HasRegisteredView@UwpAppStateManager@@AEAA_NPEBG_N@Z
 *     ?RemoveStaleViews@UwpAppStateManager@@AEAAXPEBGPEAUIAppStateChangeNotification@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?UpdateAppEngagementState@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 *     ?UpdateAppView@UwpAppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callees:
 *     ??$?0UIApplicationView@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationView@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool __fastcall UwpAppStateManager::IsViewRegistered(
        UwpAppStateManager *this,
        __int64 (__fastcall ***a2)(struct IWinRTApplicationView *, GUID *, __int64 *))
{
  __int64 (__fastcall **v4)(struct IWinRTApplicationView *, GUID *, __int64 *); // rax
  int v5; // eax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rbx
  int v8; // eax
  int v10; // eax
  bool v11; // bl
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF

  v4 = *a2;
  v15 = 0LL;
  v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct IWinRTApplicationView *, GUID *, __int64 *), __int64 *))v4[3])(
         a2,
         &v15);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      371LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\uwpappstatemanager.cpp",
      (const char *)(unsigned int)v5,
      v12[0]);
  }
  v14 = 0LL;
  v6 = *((_QWORD *)this + 8);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 56LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v14);
  v8 = v7(v6, v15, &v14);
  if ( v8 == -2147319765 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
    return 0;
  }
  else
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        379LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\uwpappstatemanager.cpp",
        (const char *)(unsigned int)v8,
        v12[0]);
    }
    if ( !v14 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        380LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\uwpappstatemanager.cpp",
        (const char *)0x8000FFFFLL,
        v12[0]);
    }
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(v12, v14);
    v16 = 0LL;
    v10 = (**a2)((struct IWinRTApplicationView *)a2, &GUID_00000000_0000_0000_c000_000000000046, &v16);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v10,
        v12[0]);
    }
    v11 = v16 == v12[0];
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v12);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
    return v11;
  }
}
