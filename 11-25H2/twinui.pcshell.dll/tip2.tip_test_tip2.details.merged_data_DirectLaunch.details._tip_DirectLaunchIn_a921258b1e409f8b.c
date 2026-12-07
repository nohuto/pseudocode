/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callees:
 *     ??0?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?Release@?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@AEAAKXZ
 */

volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>::ensure_data(
        volatile signed __int32 **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x128uLL);
    if ( !v2 )
    {
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    }
    v4 = tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>((__int64)v2);
    v5 = *a1;
    v7 = 0LL;
    *a1 = (volatile signed __int32 *)v4;
    if ( v5 )
    {
      tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>::Release(v5);
    }
    wil::com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>(&v7);
  }
  return a1;
}
