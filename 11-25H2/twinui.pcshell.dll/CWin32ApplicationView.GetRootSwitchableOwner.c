/*
 * XREFs of ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIClassicWindowManagerPrivate@@UIApplicationActivationHistory@@UIClassicWindowManager@@UIClassicWindowPresentation@@UIClassicWindowCollectionRefresh@@UITaskListChangeListener@@UIClassicWindowOwnershipQuery@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIClassicWindowManagerPrivate@@UIApplicationActivationHistory@@UIClassicWindowManager@@UIClassicWindowPresentation@@UIClassicWindowCollectionRefresh@@UITaskListChangeListener@@UIClassicWindowOwnershipQuery@@@Details@WRL@Microsoft@@WGA@EAAKXZ
 *     ?GetRootSwitchableOwner@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUHWND__@@@Z
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?GetViewManager@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@VCApplicationViewManager@@@WRL@Microsoft@@XZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIClassicWindowManagerPrivate@@UIApplicationActivationHistory@@UIClassicWindowManager@@UIClassicWindowPresentation@@UIClassicWindowCollectionRefresh@@UITaskListChangeListener@@UIClassicWindowOwnershipQuery@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIClassicWindowManagerPrivate@@UIApplicationActivationHistory@@UIClassicWindowManager@@UIClassicWindowPresentation@@UIClassicWindowCollectionRefresh@@UITaskListChangeListener@@UIClassicWindowOwnershipQuery@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIApplicationViewCollectionManagement@@UIApplicationViewCollection@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationViewCollectionTestHook@@UIApplicationViewSwitcher@@UIApplicationViewFlashingNotification@@UIWindowManagementConstraintsEvents@@UIImmersiveApplicationNotification@@UIEnterpriseIdChangeNotification@@UIApplicationViewStateControl@@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CWin32ApplicationView::GetRootSwitchableOwner(
        CWin32ApplicationView *this,
        struct IApplicationView **a2)
{
  __int64 (__fastcall ***v4)(__int64, GUID *, __int64 *); // rbx
  __int64 v5; // rdi
  __int64 v6; // r8
  signed __int32 v7; // eax
  __int64 (__fastcall ***v8)(__int64, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(__int64); // rax
  signed __int32 v10; // edx
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  int ViewForHwnd; // edi
  __int64 (__fastcall *v14)(CClassicWindowManager *, void (__fastcall ***)(struct IClassicWindowExternal *, GUID *, volatile signed __int32 **), HWND *); // rax
  void (__fastcall ***v15)(struct IClassicWindowExternal *, GUID *, volatile signed __int32 **); // rdx
  int RootSwitchableOwner; // eax
  CClassicWindowManager *v17; // rcx
  __int64 v19; // rcx
  __int64 *ViewManager; // rax
  __int64 v21; // rcx
  CClassicWindowManager *v22; // rcx
  CClassicWindowManager *v23; // rcx
  CClassicWindowManager *v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  CClassicWindowManager *v27; // [rsp+68h] [rbp+38h] BYREF
  __int64 (__fastcall ***v28)(__int64, GUID *, __int64 *); // [rsp+70h] [rbp+40h]
  HWND v29; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v28 = 0LL;
  v5 = 0LL;
  AcquireSRWLockShared(&GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_lock);
  v6 = GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_pGlobals;
  if ( GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_pGlobals )
  {
    do
    {
      v7 = *(_DWORD *)(v6 + 36);
    }
    while ( v7 != 0x7FFFFFFF && v7 != _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 36), v7 + 1, v7) );
    v5 = v6;
    v4 = v28;
  }
  ReleaseSRWLockShared(&GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::_s_lock);
  if ( v5 )
  {
    v8 = *(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(*(_QWORD *)(v5 + 48) + 608LL);
    if ( v8 )
    {
      v9 = (__int64 (__fastcall *)(__int64))(*v8)[1];
      if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::AddRef )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::AddRef(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 608LL));
      }
      else
      {
        v19 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 608LL);
        if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::AddRef )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::AddRef(v19);
        }
        else
        {
          v9(v19);
        }
      }
    }
    v28 = v8;
    do
    {
      v10 = *(_DWORD *)(v5 + 36);
    }
    while ( v10 != 0x7FFFFFFF && v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 36), v10 - 1, v10) );
    if ( v10 == 1 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 72LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    v4 = v28;
  }
  if ( v4 )
  {
    v27 = 0LL;
    v11 = **v4;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::QueryInterface(
                    (__int64)v4,
                    &GUID_9004b409_618f_4892_959c_26fcf2cbafa3,
                    (__int64 *)&v27);
    }
    else if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IClassicWindowManagerPrivate,IApplicationActivationHistory,IClassicWindowManager,IClassicWindowPresentation,IClassicWindowCollectionRefresh,ITaskListChangeListener,IClassicWindowOwnershipQuery>::QueryInterface(
                    (__int64)v4,
                    &GUID_9004b409_618f_4892_959c_26fcf2cbafa3,
                    (__int64 *)&v27);
    }
    else
    {
      Interface = v11((__int64)v4, &GUID_9004b409_618f_4892_959c_26fcf2cbafa3, (__int64 *)&v27);
    }
    ViewForHwnd = Interface;
    if ( Interface < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        718LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
        (const char *)(unsigned int)Interface);
      v23 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(CClassicWindowManager *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_23;
    }
    v29 = 0LL;
    v14 = *(__int64 (__fastcall **)(CClassicWindowManager *, void (__fastcall ***)(struct IClassicWindowExternal *, GUID *, volatile signed __int32 **), HWND *))(*(_QWORD *)v27 + 24LL);
    v15 = (void (__fastcall ***)(struct IClassicWindowExternal *, GUID *, volatile signed __int32 **))*((_QWORD *)this + 27);
    if ( v14 == CClassicWindowManager::GetRootSwitchableOwner )
    {
      RootSwitchableOwner = CClassicWindowManager::GetRootSwitchableOwner(v27, v15, &v29);
    }
    else
    {
      RootSwitchableOwner = v14(v27, v15, &v29);
    }
    ViewForHwnd = RootSwitchableOwner;
    if ( RootSwitchableOwner < 0 )
    {
      v17 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(CClassicWindowManager *))(*(_QWORD *)v17 + 16LL))(v17);
      }
LABEL_23:
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v4)[2])(v4);
      return (unsigned int)ViewForHwnd;
    }
    ViewManager = ApplicationViewManagement::CGlobals::GetViewManager(&v25);
    ViewForHwnd = CApplicationViewManager::GetViewForHwnd((RTL_SRWLOCK *)(*ViewManager + 136), v29, a2);
    v21 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IApplicationViewCollectionManagement,IApplicationViewCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationViewCollectionTestHook,IApplicationViewSwitcher,IApplicationViewFlashingNotification,IWindowManagementConstraintsEvents,IImmersiveApplicationNotification,IEnterpriseIdChangeNotification,IApplicationViewStateControl>>::Release(v21);
    }
    if ( ViewForHwnd < 0 )
    {
      v24 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(CClassicWindowManager *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v4)[2])(v4);
      return (unsigned int)ViewForHwnd;
    }
    v22 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(CClassicWindowManager *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v4)[2])(v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      715LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)0x80270257LL);
    return 2150040151LL;
  }
}
