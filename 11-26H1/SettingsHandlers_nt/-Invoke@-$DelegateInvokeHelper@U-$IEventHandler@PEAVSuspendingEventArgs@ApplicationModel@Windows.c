/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@V_lambda_a75ce9ca0d62e5901b4dbc903f280c84_@@$0?0PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@PEAVSuspendingEventArgs@ApplicationModel@Windows@@PEAUISuspendingEventArgs@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@Z@Details@WRL@Microsoft@@UEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1800C6A00
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18005CA74 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::ApplicationModel::SuspendingEventArgs *,Windows::ApplicationModel::ISuspendingEventArgs *>>::*)(IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,_lambda_a75ce9ca0d62e5901b4dbc903f280c84_,-1,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>::Invoke(
        __int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 16));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
