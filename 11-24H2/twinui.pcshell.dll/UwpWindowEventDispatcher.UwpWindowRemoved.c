/*
 * XREFs of ?UwpWindowRemoved@UwpWindowEventDispatcher@@UEAAJAEBUUwpWindowContextRemovedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@UwpWindowEventDispatcher@@UEAAJXZ
 * Callees:
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnAppViewRemoved@PEBGI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG$$QEAI@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?RaiseViewEventWithPropertySet@UwpWindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@PEAUIPropertySet@Collections@Foundation@6@VAgileGitPtr@@@Z
 *     ?RemoveCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowRemoved(
        UwpWindowEventDispatcher *this,
        const struct Windows::Internal::Shell::UwpWindowLifecycleManagement::UwpWindowContextRemovedEventArgs *a2)
{
  __int64 (__fastcall ***v4)(__int64, int *, __int64); // rbx
  char *v5; // r14
  __int64 (__fastcall ****v6)(__int64, int *, __int64); // rax
  __int64 (__fastcall ***v7)(__int64, int *, __int64); // rdi
  const char *v8; // r9
  __int64 *v9; // rax
  __int64 v10; // r15
  std::_Ref_count_base *v11; // rsi
  const WCHAR *v12; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rbx
  _DWORD *v14; // rbx
  __int64 result; // rax
  __int64 v16; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v17; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-50h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-48h]
  __int128 v20; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  const WCHAR *v22; // [rsp+98h] [rbp+10h] BYREF
  __int64 (__fastcall ***v23)(__int64, int *, __int64); // [rsp+A0h] [rbp+18h] BYREF
  const WCHAR *v24; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v4 = (__int64 (__fastcall ***)(__int64, int *, __int64))((char *)this + 472);
    v5 = (char *)this - 16;
    if ( *((_BYTE *)a2 + 4) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 59);
      v23 = v4;
      UwpWindowEventDispatcher::GetCachedView((__int64)v5, (__int64 *)&v22, *(_DWORD *)a2);
      v16 = (__int64)v22;
      if ( v22 )
      {
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v22 + 216LL))(v22);
        v16 = (__int64)v22;
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( v4 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v4);
      }
    }
    else
    {
      v23 = 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)this + 59);
      v24 = (const WCHAR *)v4;
      v6 = (__int64 (__fastcall ****)(__int64, int *, __int64))UwpWindowEventDispatcher::RemoveCachedView(
                                                                 (__int64)v5,
                                                                 &v22,
                                                                 *(_DWORD *)a2);
      v7 = *v6;
      *v6 = 0LL;
      v23 = v7;
      if ( v22 )
      {
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v7, *((struct IUnknown **)this + 57)) )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 57);
      }
      if ( v4 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v4);
      }
      if ( v7 )
      {
        v20 = 0LL;
        AcquireSRWLockShared((PSRWLOCK)v4);
        v22 = (const WCHAR *)v4;
        v9 = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), __int64 **))(*v7)[33])(
                          v7,
                          &v18);
        v10 = *v9;
        v11 = (std::_Ref_count_base *)v9[1];
        *v9 = 0LL;
        v9[1] = 0LL;
        *(_QWORD *)&v20 = v10;
        *((_QWORD *)&v20 + 1) = v11;
        if ( v19 )
        {
          std::_Ref_count_base::_Decref(v19);
        }
        if ( v4 )
        {
          ReleaseSRWLockShared((PSRWLOCK)v4);
        }
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &v23,
          &v17);
        v12 = *(const WCHAR **)(v10 + 24);
        v22 = v12;
        if ( v12 )
        {
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v12 + 8LL))(v12);
          v12 = v22;
        }
        v18 = (__int64 *)&v22;
        v13 = v17;
        v24 = v12;
        if ( v12 )
        {
          (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v12 + 8LL))(v12);
        }
        UwpWindowEventDispatcher::RaiseViewEventWithPropertySet((__int64)v5, v13, 4, 0LL, (__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v22);
        v14 = (_DWORD *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), const WCHAR **))(*v7)[36])(
                          v7,
                          &v22);
        v24 = (const WCHAR *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v7)[34])(v7);
        ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewRemoved<unsigned short const *,unsigned int>(
          &v24,
          v14);
        if ( v17 )
        {
          (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v11 )
        {
          std::_Ref_count_base::_Decref(v11);
        }
      }
      if ( v7 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v7)[2])(v7);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x324,
                     (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                     v8);
    return (unsigned int)v22;
  }
  return result;
}
