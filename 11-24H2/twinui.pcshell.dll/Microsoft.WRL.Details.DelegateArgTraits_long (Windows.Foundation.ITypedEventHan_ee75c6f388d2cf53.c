/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAVUwpWindowActivationRequestedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_43906fb4490484c352c9fb6d443ccf44_@@$0?0PEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIUwpWindowActivationRequestedEventArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIUwpWindowLifecycleWatcher@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVUwpWindowActivationRequestedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIUwpWindowActivationRequestedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@3@PEAUIUwpWindowActivationRequestedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIUwpWindowActivationRequestedEventArgs@789Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 *     ?OnUwpWindowAdded@UwpWindowManagerBridge@@AEAAJPEAUIUwpWindowLifecycleWatcher@UwpWindowLifecycleManagement@Shell@Internal@Windows@@UUwpWindowContextId@3456@@Z
 *     ?OnUwpWindowUniversalPropertyChanged@UwpWindowManagerBridge@@AEAAJPEAUIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@PEAUIUniversalPropertyChangedEventArgs@3456@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleWatcher *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowActivationRequestedEventArgs *,Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivationRequestedEventArgs *>>::*)(Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivationRequestedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowActivationRequestedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_43906fb4490484c352c9fb6d443ccf44_,-1,Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleWatcher *,Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowActivationRequestedEventArgs *>::Invoke(
        __int64 a1,
        struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelWatcher *a2,
        struct Windows::Internal::ApplicationModel::WindowManagement::IUniversalPropertyChangedEventArgs *a3)
{
  UwpWindowManagerBridge *v3; // rax
  __int64 (__fastcall *v4)(__int64, __int64, int); // r9
  signed int v5; // eax
  unsigned int v6; // ebx

  v3 = (UwpWindowManagerBridge *)(*(_QWORD *)(a1 + 64) + *(int *)(a1 + 80));
  v4 = *(__int64 (__fastcall **)(__int64, __int64, int))(a1 + 72);
  if ( v4 == UwpWindowManagerBridge::OnUwpWindowAdded )
  {
    v5 = UwpWindowManagerBridge::OnUwpWindowAdded((__int64)v3, (__int64)a2, (int)a3);
  }
  else if ( (char *)v4 == (char *)UwpWindowManagerBridge::OnUwpWindowUniversalPropertyChanged )
  {
    v5 = UwpWindowManagerBridge::OnUwpWindowUniversalPropertyChanged(v3, a2, a3);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(UwpWindowManagerBridge *))v4)(v3);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  }
  return v6;
}
