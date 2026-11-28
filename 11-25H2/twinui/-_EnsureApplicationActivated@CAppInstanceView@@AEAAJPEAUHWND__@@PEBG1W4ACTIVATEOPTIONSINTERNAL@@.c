/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x180295624
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18028AD40 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180287A2C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedViewEventSink@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x18028D0C8 (-GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x18028D174 (-GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x18028F694 (-HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z @ 0x180293B00 (-SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x180295ED4 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@.c)
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x180299260 (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct IDCompositionDesktopDevice *a8)
{
  struct IDCompositionDesktopDevice *v11; // rbx
  _DWORD *v12; // r15
  int TaskCompletionCategoryFlag; // eax
  unsigned int v14; // ebx
  IUnknown **v16; // r14
  HRESULT Instance; // eax
  __int64 v18; // rdx
  int GlobalDCompDevice; // eax
  int GlobalDXGIDevice; // eax
  __int64 v21; // rdx
  IUnknown *v22; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  struct IHostedApplicationFrameWindow *v24[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IDXGIDevice1 *v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+98h] [rbp+48h]

  v27 = a2;
  v11 = a8;
  *(_BYTE *)a8 = 0;
  if ( *(_QWORD *)(a1 + 336) && !*(_BYTE *)(a1 + 248) )
  {
    CAppInstanceView::SetAppLaunchModeAndStartLocationPath(a1 + 64, 1, 0LL);
    if ( *(_QWORD *)(a1 + 328) )
    {
      a8 = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedViewEventSink>>>(
                  (Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 328),
                  (__int64 *)&a8) >= 0 )
        (*(void (__fastcall **)(struct IDCompositionDesktopDevice *))(*(_QWORD *)a8 + 48LL))(a8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
    }
    *(_BYTE *)v11 = 1;
    return 0LL;
  }
  v12 = (_DWORD *)(a1 + 448);
  TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(
                                 (CAppInstanceView *)a1,
                                 (enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *)(a1 + 448));
  v14 = TaskCompletionCategoryFlag;
  if ( TaskCompletionCategoryFlag < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x689,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)TaskCompletionCategoryFlag);
    return v14;
  }
  v24[0] = 0LL;
  v16 = (IUnknown **)(a1 + 296);
  IUnknown_SetSite(*(IUnknown **)(a1 + 296), (IUnknown *)a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 296));
  Instance = ComponentUIHostedActivationManager_CreateInstance((struct IComponentUIHostedActivationManager **)(a1 + 296));
  v14 = Instance;
  if ( Instance < 0 )
  {
    v18 = 1680LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)Instance);
LABEL_30:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
    return v14;
  }
  Instance = IUnknown_SetSite(*v16, (IUnknown *)a1);
  v14 = Instance;
  if ( Instance < 0 )
  {
    v18 = 1681LL;
    goto LABEL_15;
  }
  a8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
  GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice((IUnknown **)a1, &a8);
  v14 = GlobalDCompDevice;
  if ( GlobalDCompDevice < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x694,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)GlobalDCompDevice);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
    goto LABEL_30;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice((IUnknown **)a1, &v26);
  v14 = GlobalDXGIDevice;
  if ( GlobalDXGIDevice < 0 )
  {
    v21 = 1686LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)GlobalDXGIDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    goto LABEL_29;
  }
  v22 = *v16;
  QueryInterface = (*v16)->__vftable[1].QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
  GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, struct IDCompositionDesktopDevice *, __int64, __int64, _DWORD, struct IDXGIDevice1 *, struct IHostedApplicationFrameWindow **))QueryInterface)(
                       v22,
                       a8,
                       v27,
                       2LL,
                       *v12,
                       v26,
                       v24);
  v14 = GlobalDXGIDevice;
  if ( GlobalDXGIDevice < 0 )
  {
    v21 = 1687LL;
    goto LABEL_28;
  }
  GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64))(*v16)->__vftable[1].AddRef)(
                       *v16,
                       0LL,
                       a6,
                       a4,
                       a3,
                       a7);
  v14 = GlobalDXGIDevice;
  if ( GlobalDXGIDevice < 0 )
  {
    v21 = 1689LL;
    goto LABEL_28;
  }
  GlobalDXGIDevice = IUnknown_SetSite(*v16, 0LL);
  v14 = GlobalDXGIDevice;
  if ( GlobalDXGIDevice < 0 )
  {
    v21 = 1690LL;
    goto LABEL_28;
  }
  GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)a1, v24[0]);
  v14 = GlobalDXGIDevice;
  if ( GlobalDXGIDevice < 0 )
  {
    v21 = 1691LL;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v24);
  return 0LL;
}
