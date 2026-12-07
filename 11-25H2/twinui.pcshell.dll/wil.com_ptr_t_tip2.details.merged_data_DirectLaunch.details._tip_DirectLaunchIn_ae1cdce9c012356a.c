/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@@tip2@@QEAA@XZ
 * Callees:
 *     ?Release@?$merged_data@U_tip_DirectLaunchInvocationTest@details@DirectLaunch@@U123@@details@tip2@@AEAAKXZ
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (volatile signed __int32 *)tip2::details::merged_data<DirectLaunch::details::_tip_DirectLaunchInvocationTest,DirectLaunch::details::_tip_DirectLaunchInvocationTest>::Release(result);
  }
  return result;
}
