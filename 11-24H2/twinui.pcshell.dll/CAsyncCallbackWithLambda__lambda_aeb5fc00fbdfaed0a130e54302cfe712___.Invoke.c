/*
 * XREFs of CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_RefreshMaximizeByDefaultSetting@CDesktopPositioner@@AEAAXXZ
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::Invoke(__int64 a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  wil::details::weak_query_policy::query(
    *(struct IWeakReference **)(a1 + 48),
    &GUID_7850b06b_666e_44c2_8783_bd8f3526bcfa,
    &v2);
  if ( v2 )
  {
    CDesktopPositioner::_RefreshMaximizeByDefaultSetting((CDesktopPositioner *)(((__int64)v2 - 120) & -(__int64)(v2 != 0LL)));
  }
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v2);
  return 0LL;
}
