/*
 * XREFs of ?AppViewRemoved@WindowEventDispatcher@@UEAAJPEAUIAppView@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@WindowEventDispatcher@@UEAAJXZ
 * Callees:
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnAppViewRemoved@AEAI@ViewManagerInteropTraceLogging@@SAXAEAI@Z
 *     ??$WindowEventDispatcher_OnAppViewRemoved@PEBGI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG$$QEAI@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?RaiseViewEvent@WindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@VAgileGitPtr@@@Z
 *     ?RemoveCachedView@WindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UAppViewId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAudioState@WindowEventDispatcher@@AEAAXPEAUIAppView@WindowManagement@ApplicationModel@Internal@Windows@@W4HOSTED_APP_CHANGED@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall WindowEventDispatcher::AppViewRemoved(
        RTL_SRWLOCK *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IAppView *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // r15
  RTL_SRWLOCK *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // r14
  struct IUnknown *Ptr; // rdx
  struct IUnknown *v10; // rbx
  __int64 *v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  RTL_SRWLOCK *v15; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-48h]
  std::_Ref_count_base *v18[2]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v20; // [rsp+88h] [rbp+10h] BYREF
  RTL_SRWLOCK *v21; // [rsp+90h] [rbp+18h] BYREF
  struct IUnknown *v22; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0;
  try
  {
    v4 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 48LL))();
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        546LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v4,
        (int)v15);
    }
    v22 = 0LL;
    v5 = this + 57;
    wil::AcquireSRWLockExclusive(&v15, this + 57);
    v6 = this - 2;
    v7 = WindowEventDispatcher::RemoveCachedView((__int64)&this[-2], (__int64 *)&v21, v20);
    wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::operator=((__int64 *)&v22, v7);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
    v8 = (__int64 *)&this[55];
    Ptr = (struct IUnknown *)this[55].Ptr;
    v10 = v22;
    if ( (unsigned int)SHIsSameObject(v22, Ptr) )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v8);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
    if ( v10 )
    {
      *(_OWORD *)v18 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v21, v5);
      v11 = (__int64 *)((__int64 (__fastcall *)(struct IUnknown *, const WCHAR **))v10->lpVtbl[11].QueryInterface)(
                         v10,
                         &v16);
      std::shared_ptr<KBViewInfo>::operator=(v18, v11);
      if ( v17 )
      {
        std::_Ref_count_base::_Decref(v17);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
      wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v22,
        &v15);
      v12 = (RTL_SRWLOCK *)*((_QWORD *)v18[0] + 3);
      v21 = v12;
      if ( v12 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *))v12->Ptr + 1))(v12);
      }
      WindowEventDispatcher::RaiseViewEvent(
        (__int64)v6,
        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v15,
        4,
        (__int64 *)&v21);
      LODWORD(v21) = ((__int64 (__fastcall *)(struct IUnknown *))v10->lpVtbl[12].QueryInterface)(v10);
      v16 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v10->lpVtbl[11].AddRef)(v10);
      ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewRemoved<unsigned short const *,unsigned int>(
        &v16,
        &v21);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      if ( v18[1] )
      {
        std::_Ref_count_base::_Decref(v18[1]);
      }
    }
    else
    {
      ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewRemoved<unsigned int &>(&v20);
      WindowEventDispatcher::UpdateAudioState((__int64)v6, (__int64 *)a2, 3);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24A,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
                           v13);
  }
  return result;
}
