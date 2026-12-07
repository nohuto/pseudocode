/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::System::Threading::ITimerElapsedHandler::_)(Windows::System::Threading::IThreadPoolTimer__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::System::Threading::ITimerElapsedHandler_Microsoft::WRL::FtmBase___lambda_4f1653212d938bc9054b7c9e1a1a828a___1_Windows::System::Threading::IThreadPoolTimer___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::System::Threading::ITimerElapsedHandler::___Windows::System::Threading::IThreadPoolTimer____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::System::Threading::ITimerElapsedHandler_Microsoft::WRL::FtmBase___lambda_4f1653212d938bc9054b7c9e1a1a828a___1_Windows::System::Threading::IThreadPoolTimer___::Invoke(
        __int64 a1)
{
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v2; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v3; // [rsp+28h] [rbp-10h]

  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(a1 + 64, &v2);
  if ( v2 )
  {
    Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Refresh(v2);
  }
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  return 0LL;
}
