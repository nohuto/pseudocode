/*
 * XREFs of ?OverrideNavigationLevelForView@UwpWindowEventDispatcher@@UEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevelOverride@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RaiseViewEvent@UwpWindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@VAgileGitPtr@@@Z
 *     ?SetNavigationLevelOverride@UwpWindowWrapperBase@@UEAA_NW4NavigationLevelOverride@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall UwpWindowEventDispatcher::OverrideNavigationLevelForView(
        RTL_SRWLOCK *a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int a3)
{
  __int64 (__fastcall *v6)(__int64, int *, __int64); // rax
  char (__fastcall *v7)(__int64, int); // rax
  char v8; // al
  const char *v9; // r9
  __int64 *v10; // rax
  RTL_SRWLOCK *v11; // rcx
  __int64 *v12; // rax
  RTL_SRWLOCK *v13; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-28h]
  char v16; // [rsp+38h] [rbp-20h]
  _BYTE v17[8]; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v21; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v6 = **(__int64 (__fastcall ***)(__int64, int *, __int64))a2;
    v20 = 0LL;
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>::QueryInterface(
        (__int64)a2,
        (int *)&GUID_b4282c81_a540_4f5c_b46e_449970e517a8,
        (__int64)&v20);
    }
    else
    {
      v6((__int64)a2, (int *)&GUID_b4282c81_a540_4f5c_b46e_449970e517a8, (__int64)&v20);
    }
    v7 = *(char (__fastcall **)(__int64, int))(*(_QWORD *)v20 + 312LL);
    if ( a3 == 2 )
    {
      if ( v7 == UwpWindowWrapperBase::SetNavigationLevelOverride )
      {
        v8 = UwpWindowWrapperBase::SetNavigationLevelOverride(v20, 1);
      }
      else
      {
        v8 = v7(v20, 1);
      }
      if ( v8 )
      {
        v15 = &v20;
        v16 = 1;
        *(_OWORD *)v14 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockShared(&v21, a1 + 56);
        v10 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 264LL))(v20, v17);
        std::shared_ptr<KBViewInfo>::operator=(v14, v10);
        if ( v18 )
        {
          std::_Ref_count_base::_Decref(v18);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
        v11 = (RTL_SRWLOCK *)*((_QWORD *)v14[0] + 3);
        v21 = v11;
        if ( v11 )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 1))(v11);
        }
        UwpWindowEventDispatcher::RaiseViewEvent((__int64)&a1[-5], a2, 7, (__int64 *)&v21);
        if ( v14[1] )
        {
          std::_Ref_count_base::_Decref(v14[1]);
        }
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 312LL))(v20, 2LL);
      }
    }
    else
    {
      v7(v20, 0);
      *(_OWORD *)v14 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v21, a1 + 56);
      v12 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 264LL))(v20, v17);
      std::shared_ptr<KBViewInfo>::operator=(v14, v12);
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
      v13 = (RTL_SRWLOCK *)*((_QWORD *)v14[0] + 3);
      v21 = v13;
      if ( v13 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 1))(v13);
      }
      UwpWindowEventDispatcher::RaiseViewEvent((__int64)&a1[-5], a2, 7, (__int64 *)&v21);
      if ( v14[1] )
      {
        std::_Ref_count_base::_Decref(v14[1]);
      }
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x931,
      (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      v9);
  }
}
