/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@@tip2@@QEAA@XZ
 * Callers:
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>::~test_data_control<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v2 + 2));
    wil::com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>(a1);
}
