/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemCollectionChangedEventArgs___lambda_e154441d1d346fb4a2aa0b556d03af10___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UIAppViewDataSourceAdapter@@@?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAppViewDataSourceAdapter@@Uerr_failfast_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?OnTaskGroupsSwitchItemCollectionChanged@AppViewDataSourceAdapter@@AEAAXAEBUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@AEBUISwitchItemCollectionChangedEventArgs@34567@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemCollectionChangedEventArgs___lambda_e154441d1d346fb4a2aa0b556d03af10___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  char *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  wil::com_ptr_t<IWeakReference,wil::err_failfast_policy>::try_query<IAppViewDataSourceAdapter>(
    (struct IWeakReference **)(a1 + 16),
    (void **)&v4);
  try
  {
    if ( v4 )
    {
      AppViewDataSourceAdapter::OnTaskGroupsSwitchItemCollectionChanged(
        (RTL_SRWLOCK *)((unsigned __int64)(v4 - 152) & -(__int64)(v4 != 0LL)),
        (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource *)(v4 - 152),
        (const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemCollectionChangedEventArgs *)&v5);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v4);
  }
  return result;
}
