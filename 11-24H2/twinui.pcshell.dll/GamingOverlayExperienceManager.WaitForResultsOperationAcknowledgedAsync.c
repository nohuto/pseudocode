/*
 * XREFs of ?WaitForResultsOperationAcknowledgedAsync@GamingOverlayExperienceManager@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@Z
 * Callers:
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        _QWORD *a3)
{
  void *v6; // rax
  std::_Ref_count_base *v7; // rcx
  _DWORD v9[86]; // [rsp+30h] [rbp-188h] BYREF
  _QWORD *v10; // [rsp+188h] [rbp-30h]

  v10 = a3;
  v6 = operator new(336LL);
  v9[0] = 0;
  GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync__InitCoro_2(
    v9,
    (__int64)v6 + 112,
    a2,
    a3,
    a1);
  v7 = (std::_Ref_count_base *)a3[1];
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  return a2;
}
