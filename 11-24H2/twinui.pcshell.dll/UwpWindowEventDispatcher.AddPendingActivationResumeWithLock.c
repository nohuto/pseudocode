/*
 * XREFs of ?AddPendingActivationResumeWithLock@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?AddPendingActivationResume@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?UwpWindowActivating@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivatingEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@YAXPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@QEAU12@AEAV?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@0@@Z
 *     ??$_Emplace_reallocate@UPendingActivationResumeData@UwpWindowEventDispatcher@@@?$vector@UPendingActivationResumeData@UwpWindowEventDispatcher@@V?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@AEAAPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@QEAU23@$$QEAU23@@Z
 *     ??$_Move_unchecked@PEAUPendingActivationResumeData@UwpWindowEventDispatcher@@PEAU12@@std@@YAPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@PEAU12@00@Z
 *     ??0?$com_ptr_t@VUwpWindowEventDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVUwpWindowEventDispatcher@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4PendingActivationResumeData@UwpWindowEventDispatcher@@QEAAAEAU01@$$QEAU01@@Z
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?GetHostId@UwpWindowWrapperBase@@UEAA_KXZ
 *     ?GetUwlm@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindow@UwpWindowWrapperBase@@UEAAJPEAPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@UIUwpWindowEventDispatcherInternal@@UIViewEventDispatcherDesktopExtension@5Desktop@678@UIViewEventDispatcherCrashRecovery@@UIWindowDispatcherConnectedStandby@@U?$Implements@UIForegroundManager@ViewManagerInterop@Shell@Internal@Windows@@UIViewEventDispatcherCrashRecovery@2345@@23@UIViewManagerControl@@UIImmersiveShellHookNotification@@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIPrivilegedOperationsConsumer@@UIImmersiveSessionIdleNotification@@UIPopupClientBroker@Popups@Shell@Internal@Windows@@UINtUserViewWrapperCollection@@UIWindowEventDispatcherHostTermination@ViewManagerInterop@89Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
void __fastcall UwpWindowEventDispatcher::AddPendingActivationResumeWithLock(
        __int64 a1,
        UwpWindowWrapperBase *a2,
        unsigned int a3)
{
  char v6; // r15
  __int64 (__fastcall *v7)(UwpWindowWrapperBase *, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **); // rax
  int v8; // eax
  char v9; // bl
  __int64 *v10; // r15
  struct IUnknown **i; // rbx
  __int64 *j; // rdi
  __int64 *v13; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  signed __int32 v16; // r15d
  struct IUnknown *v17; // rdi
  __int64 (__fastcall *v18)(__int64); // rax
  unsigned __int64 (__fastcall *v19)(UwpWindowWrapperBase *); // rax
  __int64 HostId; // rax
  UwpWindowWrapperBase *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  unsigned int v24; // esi
  _QWORD *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rdi
  int (__fastcall *v28)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, __int64 *); // r12
  __int64 v29; // rcx
  _QWORD *Uwlm; // rax
  __int64 v31; // rbx
  int (__fastcall *v32)(__int64, _QWORD, struct IUnknown **); // r12
  struct IUnknown *v33; // rcx
  __int64 v34; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *v35; // [rsp+38h] [rbp-48h] BYREF
  __int64 v36; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v37[3]; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v38; // [rsp+60h] [rbp-20h] BYREF
  UwpWindowWrapperBase *v39; // [rsp+68h] [rbp-18h]
  __int64 v40; // [rsp+70h] [rbp-10h]
  signed __int32 v41; // [rsp+78h] [rbp-8h]
  int v42; // [rsp+7Ch] [rbp-4h]
  struct IUnknown *v43; // [rsp+C8h] [rbp+48h] BYREF

  v6 = 0;
  v35 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v43 = 0LL;
  if ( !a3 )
  {
    goto LABEL_6;
  }
  v7 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **))(*(_QWORD *)a2 + 248LL);
  v35 = 0LL;
  v8 = v7 == UwpWindowWrapperBase::GetWindow ? UwpWindowWrapperBase::GetWindow(a2, &v35) : v7(a2, &v35);
  if ( v8 < 0 )
  {
    goto LABEL_6;
  }
  if ( !v35 )
  {
    goto LABEL_6;
  }
  v28 = *(int (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, __int64 *))(*(_QWORD *)v35 + 48LL);
  v34 = 0LL;
  if ( v28(v35, &v34) < 0 )
  {
    goto LABEL_6;
  }
  v29 = v36;
  v36 = 0LL;
  if ( v29 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v34)(v34, &GUID_43c44496_73a7_4b25_b876_1df2708e3e45, &v36) < 0 )
  {
    goto LABEL_6;
  }
  Uwlm = UwpWindowEventDispatcher::GetUwlm(a1, v37);
  v6 = 1;
  v31 = *Uwlm;
  v32 = *(int (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)*Uwlm + 112LL);
  v33 = v43;
  v43 = 0LL;
  if ( v33 )
  {
    ((void (__fastcall *)(struct IUnknown *))v33->lpVtbl->Release)(v33);
  }
  if ( v32(v31, a3, &v43) >= 0
    && v43
    && ((int (__fastcall *)(struct IUnknown *, __int64))v43->lpVtbl[5].AddRef)(v43, 2LL) >= 0 )
  {
    v9 = 1;
  }
  else
  {
LABEL_6:
    v9 = 0;
  }
  if ( (v6 & 1) != 0 && v37[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v37[0] + 16LL))(v37[0]);
  }
  if ( v9 )
  {
    v10 = *(__int64 **)(a1 + 528);
    for ( i = *(struct IUnknown ***)(a1 + 520);
          i != (struct IUnknown **)v10 && !(unsigned int)SHIsSameObject(v43, *i);
          i += 4 )
    {
      ;
    }
    if ( i != (struct IUnknown **)v10 )
    {
      for ( j = (__int64 *)(i + 4); j != v10; j += 4 )
      {
        if ( !(unsigned int)SHIsSameObject(v43, (struct IUnknown *)*j) )
        {
          UwpWindowEventDispatcher::PendingActivationResumeData::operator=((__int64 *)i, j);
          i += 4;
        }
      }
      if ( i != (struct IUnknown **)v10 )
      {
        v13 = std::_Move_unchecked<UwpWindowEventDispatcher::PendingActivationResumeData *,UwpWindowEventDispatcher::PendingActivationResumeData *>(
                v10,
                *(__int64 **)(a1 + 528),
                (__int64 *)i);
        std::_Destroy_range<std::allocator<UwpWindowEventDispatcher::PendingActivationResumeData>>(
          v13,
          *(__int64 **)(a1 + 528));
        *(_QWORD *)(a1 + 528) = v13;
      }
    }
    v37[2] = a1;
    if ( a1 )
    {
      v14 = *(_QWORD *)(a1 + 280);
      while ( v14 >= 0 )
      {
        if ( (_DWORD)v14 != 0x7FFFFFFF )
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 280), v14 + 1, v14);
          if ( v15 != v14 )
          {
            continue;
          }
        }
        goto LABEL_25;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)(2 * v14 + 16),
        (volatile int *)a2);
    }
LABEL_25:
    v16 = _InterlockedExchangeAdd(&UwpWindowEventDispatcher::s_nextResumeToken, 1u);
    v17 = v43;
    v43 = 0LL;
    v38 = v17;
    v39 = a2;
    if ( a2 )
    {
      v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
      if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::AddRef )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::AddRef((__int64)a2);
      }
      else if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::AddRef )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::AddRef((__int64)a2);
      }
      else if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::AddRef )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::AddRef((__int64)a2);
      }
      else
      {
        v18((__int64)a2);
      }
    }
    v19 = *(unsigned __int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)a2 + 296LL);
    if ( v19 == UwpWindowWrapperBase::GetHostId )
    {
      HostId = UwpWindowWrapperBase::GetHostId(a2);
    }
    else
    {
      HostId = v19(a2);
    }
    v40 = HostId;
    v41 = v16;
    v21 = 0LL;
    v42 = 0;
    v22 = *(_QWORD *)(a1 + 528);
    if ( v22 == *(_QWORD *)(a1 + 536) )
    {
      std::vector<UwpWindowEventDispatcher::PendingActivationResumeData>::_Emplace_reallocate<UwpWindowEventDispatcher::PendingActivationResumeData>(
        (__int64 *)(a1 + 520),
        v22,
        (__int64 *)&v38);
      v21 = v39;
      v23 = (__int64)v38;
    }
    else
    {
      v23 = 0LL;
      *(_QWORD *)v22 = v17;
      *(_QWORD *)(v22 + 8) = a2;
      *(_QWORD *)(v22 + 16) = HostId;
      *(_DWORD *)(v22 + 24) = v16;
      *(_QWORD *)(a1 + 528) += 32LL;
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    wil::com_ptr_t<UwpWindowEventDispatcher,wil::err_exception_policy>::com_ptr_t<UwpWindowEventDispatcher,wil::err_exception_policy>(
      v37,
      a1);
    v24 = *(_DWORD *)(a1 + 516);
    v25 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = (__int64)v25;
    if ( v25 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v25);
      v27 = 0LL;
      *(_QWORD *)(v26 + 16) = v37[0];
      *(_DWORD *)(v26 + 24) = v16;
      *(_QWORD *)v26 = &off_1807708C8;
    }
    else
    {
      v26 = 0LL;
      v27 = v37[0];
    }
    SHTaskPoolQueueTask(0LL, 0LL, v24, 5000LL, v26, 0LL);
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    if ( v27 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher,IUwpWindowEventDispatcherInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,IViewEventDispatcherCrashRecovery,IWindowDispatcherConnectedStandby,Microsoft::WRL::Implements<Windows::Internal::Shell::ViewManagerInterop::IForegroundManager,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcherCrashRecovery>,IViewManagerControl,IImmersiveShellHookNotification,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IPrivilegedOperationsConsumer,IImmersiveSessionIdleNotification,Windows::Internal::Shell::Popups::IPopupClientBroker,INtUserViewWrapperCollection,Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>,Microsoft::WRL::FtmBase>::Release(v27);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher,IUwpWindowEventDispatcherInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,IViewEventDispatcherCrashRecovery,IWindowDispatcherConnectedStandby,Microsoft::WRL::Implements<Windows::Internal::Shell::ViewManagerInterop::IForegroundManager,Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcherCrashRecovery>,IViewManagerControl,IImmersiveShellHookNotification,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IPrivilegedOperationsConsumer,IImmersiveSessionIdleNotification,Windows::Internal::Shell::Popups::IPopupClientBroker,INtUserViewWrapperCollection,Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>,Microsoft::WRL::FtmBase>::Release(a1);
  }
  if ( v43 )
  {
    ((void (__fastcall *)(struct IUnknown *))v43->lpVtbl->Release)(v43);
  }
  if ( v36 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  if ( v34 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( v35 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *))(*(_QWORD *)v35 + 16LL))(v35);
  }
}
