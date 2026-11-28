/*
 * XREFs of ??0?$DelegateInvokeHelper@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@$0?0PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@PEAVSuspendingEventArgs@ApplicationModel@Windows@@PEAUISuspendingEventArgs@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@Z @ 0x1800C5774
 * Callers:
 *     ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@$$QEAV_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@@Z @ 0x1800C5014 (--$Callback@U-$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windo.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::ApplicationModel::SuspendingEventArgs *,Windows::ApplicationModel::ISuspendingEventArgs *>>::*)(IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>(
        __int64 a1,
        _OWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_OWORD *)(a1 + 16) = *a2;
  *(_QWORD *)a1 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::ApplicationModel::SuspendingEventArgs *,Windows::ApplicationModel::ISuspendingEventArgs *>>::*)(IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>::`vftable';
  return a1;
}
