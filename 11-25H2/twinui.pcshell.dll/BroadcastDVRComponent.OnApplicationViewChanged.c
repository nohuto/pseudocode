/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CRefCountedObject@V?$CAutoMemPtr@UZBAND_NOTIFICATION_DATA@@@@@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameFocusNotificationService@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(
        __int64 a1,
        CWin32ApplicationView *a2,
        unsigned int a3)
{
  char v6; // bl
  int v7; // eax
  void *v8; // rbx
  CWin32ApplicationView *v9; // r15
  void *v10; // r14
  unsigned int v11; // r13d
  void *v12; // rax
  __int64 v13; // rsi
  void (*v14)(void); // rax
  int v15; // r12d
  __int64 (__fastcall *v16)(__int64); // rax
  __int64 (__fastcall *v17)(__int64); // rax
  HWND ForegroundWindow; // r14
  __int64 (__fastcall *v20)(CWin32ApplicationView *, int *); // rax
  __int64 (__fastcall *v21)(CWin32ApplicationView *, struct _GUID *, void **); // rsi
  int v22; // eax
  __int64 (__fastcall *v23)(CWin32ApplicationView *, HWND *); // rax
  int v24; // eax
  CWin32ApplicationView *v25; // [rsp+30h] [rbp-30h] BYREF
  HWND v26[2]; // [rsp+38h] [rbp-28h] BYREF
  char v27; // [rsp+48h] [rbp-18h] BYREF
  char v28; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v30; // [rsp+90h] [rbp+30h] BYREF

  v6 = 0;
  if ( !*(_BYTE *)(a1 + 304) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    goto LABEL_68;
  }
  v26[0] = 0LL;
  v30 = 0;
  v26[1] = (HWND)a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v25 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v20 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 216LL);
  if ( v20 == CWin32ApplicationView::GetShowInSwitchers )
  {
    CWin32ApplicationView::GetShowInSwitchers(a2, &v30);
  }
  else
  {
    v20(a2, &v30);
  }
  if ( v30 && IsWindowVisible(ForegroundWindow) )
  {
    v21 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
    v22 = v21 == CWin32ApplicationView::QueryInterface
        ? CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v25)
        : v21(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&v25);
    if ( v22 >= 0 )
    {
      v23 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v25 + 24LL);
      v24 = v23 == CWin32ApplicationView::GetWindow ? CWin32ApplicationView::GetWindow(v25, v26) : v23(v25, v26);
      if ( v24 >= 0 && ForegroundWindow == v26[0] )
      {
        v6 = 1;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
  (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( !v6 )
  {
LABEL_68:
    if ( a3 > 9 )
    {
      return 0LL;
    }
    v7 = 644;
    if ( !_bittest(&v7, a3) )
    {
      return 0LL;
    }
  }
  v8 = (void *)(a1 - 128);
  if ( a1 != 128 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 128);
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v9 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v10 = (void *)(a1 - 128);
  if ( a1 != 128 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(a1 - 128);
  }
  v11 = *(_DWORD *)(a1 + 112);
  v12 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = (__int64)v12;
  if ( v12 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)v12);
    *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v14 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
      if ( (char *)v14 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      {
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
      }
      else
      {
        v14();
      }
    }
    *(_QWORD *)(v13 + 16) = 0LL;
    if ( (char *)(v13 + 16) != &v27 )
    {
      *(_QWORD *)(v13 + 16) = a2;
      v9 = 0LL;
    }
    *(_DWORD *)(v13 + 24) = a3;
    *(_QWORD *)(v13 + 32) = 0LL;
    if ( (char *)(v13 + 32) != &v28 )
    {
      *(_QWORD *)(v13 + 32) = v8;
      v10 = 0LL;
    }
    *(_QWORD *)v13 = &off_180791F88;
  }
  else
  {
    v13 = 0LL;
  }
  v15 = SHTaskPoolQueueTask(3LL, 2LL, v11, 0LL, v13, 0LL);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v10 )
  {
    v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
    if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((__int64)v10);
    }
    else if ( (char *)v16 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
    {
      CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(v10);
    }
    else
    {
      v16((__int64)v10);
    }
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3370LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v15);
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v8 )
  {
    v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameFocusNotificationService,Microsoft::WRL::FtmBase>>::Release((__int64)v8);
    }
    else if ( (char *)v17 == (char *)CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release )
    {
      CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::Release(v8);
    }
    else
    {
      v17((__int64)v8);
    }
  }
  return (unsigned int)v15;
}
