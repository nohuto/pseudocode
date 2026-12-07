/*
 * XREFs of ?WaitForResultsOperationAcknowledgedAsync_old@GamingOverlayExperienceManager@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$shared_ptr@ULaunchForResultsQueuedOperationData@GamingOverlayExperienceManager@@@std@@@Z
 * Callers:
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        _QWORD *a3)
{
  void *v6; // rax
  std::_Ref_count_base *v7; // rcx
  _DWORD v9[82]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD *v10; // [rsp+178h] [rbp-30h]

  v10 = a3;
  v6 = operator new(320LL);
  v9[0] = 0;
  GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old__InitCoro_2(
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
