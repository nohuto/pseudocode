/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@V_lambda_bc6a996c5f9ff2cfd33224138910e618_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UWindowArrangementEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@789Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z
 *     ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 *     ?OnHitTestPartNotifyEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     ?OnHitTestPartNotifyEvent@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,_lambda_bc6a996c5f9ff2cfd33224138910e618_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        ApplicationViewHelpers **a3)
{
  CShellSnapComponent *v3; // rax
  __int64 (__fastcall *v4)(CShellSnapComponent *, struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *, ApplicationViewHelpers **); // r9
  signed int v5; // eax
  unsigned int v6; // ebx

  v3 = (CShellSnapComponent *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  v4 = *(__int64 (__fastcall **)(CShellSnapComponent *, struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *, ApplicationViewHelpers **))(a1 + 24);
  if ( v4 == CShellSnapComponent::OnDragSizeInfoEvent )
  {
    v5 = CShellSnapComponent::OnDragSizeInfoEvent(v3, a2, a3);
  }
  else if ( (char *)v4 == (char *)JointResize::OnHitTestPartNotifyEvent )
  {
    v5 = JointResize::OnHitTestPartNotifyEvent(
           v3,
           a2,
           (const struct Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs *)a3);
  }
  else if ( (char *)v4 == (char *)CShellSnapComponent::OnHitTestPartNotifyEvent )
  {
    v5 = CShellSnapComponent::OnHitTestPartNotifyEvent(
           v3,
           a2,
           (const struct Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs *)a3);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(CShellSnapComponent *))v4)(v3);
  }
  v6 = v5;
  if ( v5 < 0 )
  {
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v5);
  }
  return v6;
}
