/*
 * XREFs of ?CloseWinRTApplicationViewCorrelated@@YAJPEAUIWinRTApplicationView@@@Z
 * Callers:
 *     ?TerminateAppCorrelated@UwpAppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callees:
 *     ??$CoCreateInstance@VImmersiveShell@@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@K@Z
 *     ??$com_query@UIApplicationView@@AEAPEAUIWinRTApplicationView@@@wil@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIWinRTApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CloseWinRTApplicationViewCorrelated(struct IWinRTApplicationView *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64, void *, GUID *, IUnknown **); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+20h] BYREF

  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a1;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
    wil::com_query<IApplicationView,IWinRTApplicationView * &>(&v11, &v8);
    wil::CoCreateInstance<ImmersiveShell,IServiceProvider,wil::err_exception_policy>(&v10);
    v9 = 0LL;
    v1 = v10;
    v2 = *(__int64 (__fastcall **)(__int64, void *, GUID *, IUnknown **))(*(_QWORD *)v10 + 24LL);
    wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)&v9);
    v3 = v2(v1, &unk_1808348B0, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, &v9);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = ApplicationViewHelpers::CloseView(v11, v9, 10, 1, 13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\apptermination.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20,
                           (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\apptermination.cpp",
                           v5);
  }
  return result;
}
