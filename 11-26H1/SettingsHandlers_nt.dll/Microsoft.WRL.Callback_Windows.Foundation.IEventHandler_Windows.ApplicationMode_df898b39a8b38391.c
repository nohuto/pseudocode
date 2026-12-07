/*
 * XREFs of ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@$$QEAV_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@Z
 * Callers:
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??0?$DelegateInvokeHelper@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@$0?0PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@PEAVSuspendingEventArgs@ApplicationModel@Windows@@PEAUISuspendingEventArgs@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_>(
        __int64 *a1,
        _OWORD *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 *result; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    v4 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::ApplicationModel::SuspendingEventArgs *,Windows::ApplicationModel::ISuspendingEventArgs *>>::*)(IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>(
           (__int64)v5,
           a2);
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v7);
  result = a1;
  *a1 = v4;
  return result;
}
