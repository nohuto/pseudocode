/*
 * XREFs of ?UwpWindowConsolidateRequested@UwpWindowEventDispatcher@@UEAAJPEAUIConsolidateRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_281fb8e417c6d6a3f2971efd5820aeeb___::Run
 * Callees:
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetCachedView@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?RaiseViewEventWithPropertySet@UwpWindowEventDispatcher@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ViewEventType@3456@PEAUIPropertySet@Collections@Foundation@6@VAgileGitPtr@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowConsolidateRequested(RTL_SRWLOCK *this, __int64 (***a2)(void))
{
  __int64 (**v3)(void); // rax
  __int64 (*v4)(void); // rax
  int v5; // eax
  int v6; // eax
  RTL_SRWLOCK *v7; // rsi
  RTL_SRWLOCK *v8; // r15
  __int64 *CachedView; // rax
  const char *v10; // r9
  __int64 (__fastcall ***v11)(__int64, int *, __int64); // rbx
  __int64 *v12; // rax
  __int64 v13; // r14
  std::_Ref_count_base *v14; // rdi
  __int64 v15; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // rsi
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-78h]
  __int64 (__fastcall ***v19)(__int64, int *, __int64); // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+38h] [rbp-60h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v22; // [rsp+48h] [rbp-50h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-48h]
  __int128 v24; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v26; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v3 = *a2;
  v28 = 0LL;
  v4 = *v3;
  try
  {
    v5 = v4();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1838LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v5,
        v18);
    }
    v26 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 48LL))(v28, &v26);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1841LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v18);
    }
    v19 = 0LL;
    v24 = 0LL;
    v7 = this + 59;
    AcquireSRWLockShared(this + 59);
    v21 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)&this[59];
    v8 = this - 2;
    CachedView = UwpWindowEventDispatcher::GetCachedView((__int64)&this[-2], &v27, v26);
    v11 = (__int64 (__fastcall ***)(__int64, int *, __int64))*CachedView;
    *CachedView = 0LL;
    v19 = v11;
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    if ( v11 )
    {
      v12 = (__int64 *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), __int64 **))(*v11)[33])(
                         v11,
                         &v22);
      v13 = *v12;
      v14 = (std::_Ref_count_base *)v12[1];
      *v12 = 0LL;
      v12[1] = 0LL;
      *(_QWORD *)&v24 = v13;
      *((_QWORD *)&v24 + 1) = v14;
      if ( v23 )
      {
        std::_Ref_count_base::_Decref(v23);
      }
    }
    else
    {
      v14 = (std::_Ref_count_base *)*((_QWORD *)&v24 + 1);
      v13 = v24;
    }
    if ( v7 )
    {
      ReleaseSRWLockShared(v7);
    }
    if ( v11 )
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        &v19,
        &v21);
      v15 = *(_QWORD *)(v13 + 24);
      v27 = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        v15 = v27;
      }
      v22 = &v27;
      v16 = v21;
      v20 = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      }
      UwpWindowEventDispatcher::RaiseViewEventWithPropertySet((__int64)v8, v16, 35, 0LL, &v20);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v27);
      if ( v21 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    if ( v14 )
    {
      std::_Ref_count_base::_Decref(v14);
    }
    if ( v11 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v11)[2])(v11);
    }
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x748,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v10);
  }
  return result;
}
