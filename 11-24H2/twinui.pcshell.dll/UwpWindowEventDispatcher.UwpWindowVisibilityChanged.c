/*
 * XREFs of ?UwpWindowVisibilityChanged@UwpWindowEventDispatcher@@UEAAJPEAUIWindowVisibilityChangedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f0eaa94307a68afcb0b7a6b106b2f57f___::Run
 * Callees:
 *     ?GetUwlm@UwpWindowManagerBridge@@UEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetViewInstanceId@UwpWindowWrapperBase@@UEAA?AUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VisibilityChanged@UwpWindowWrapperBase@@UEAAXW4EventPhase@@W4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowVisibilityChanged(RTL_SRWLOCK *this, __int64 (***a2)(void))
{
  __int64 (**v4)(void); // rax
  __int64 (*v5)(void); // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 Ptr; // rcx
  _QWORD *(__fastcall *v12)(__int64, __int64 *); // rax
  _QWORD *Uwlm; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rdi
  int v16; // eax
  int v17; // eax
  RTL_SRWLOCK *v18; // rbx
  int v19; // edi
  __int64 v20; // rsi
  __int64 *v21; // r14
  __int64 *v22; // r15
  __int64 v23; // rcx
  _DWORD *(__fastcall *v24)(__int64, __int64 *); // rax
  _DWORD *ViewInstanceId; // rax
  __int64 v26; // rcx
  _BOOL8 v27; // r8
  void (__fastcall *v28)(__int64, unsigned int, unsigned int); // rax
  const char *v29; // r9
  __int64 result; // rax
  __int64 v31; // [rsp+20h] [rbp-68h] BYREF
  __int64 v32; // [rsp+28h] [rbp-60h] BYREF
  __int64 v33; // [rsp+30h] [rbp-58h] BYREF
  int v34; // [rsp+38h] [rbp-50h]
  __int64 *v35; // [rsp+40h] [rbp-48h]
  __int64 v36; // [rsp+48h] [rbp-40h]
  __int64 v37; // [rsp+50h] [rbp-38h]
  RTL_SRWLOCK *v38; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v40; // [rsp+98h] [rbp+10h] BYREF
  int v41; // [rsp+A0h] [rbp+18h] BYREF
  int v42; // [rsp+A8h] [rbp+20h] BYREF

  v34 = 0;
  v4 = *a2;
  v35 = 0LL;
  v5 = *v4;
  try
  {
    v6 = v5();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1350LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v31);
    }
    v33 = 0LL;
    v7 = *v35;
    v33 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 48))(v35, &v33);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1353LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        v31);
    }
    v42 = 0;
    v9 = ((__int64 (__fastcall *)(__int64 (***)(void), int *))(*a2)[6])(a2, &v42);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1356LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v9,
        v31);
    }
    v40 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 80LL))(v33, &v40);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1359LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v10,
        v31);
    }
    v31 = 0LL;
    Ptr = (__int64)this[38].Ptr;
    v12 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)Ptr + 56LL);
    if ( v12 == UwpWindowManagerBridge::GetUwlm )
    {
      Uwlm = UwpWindowManagerBridge::GetUwlm(Ptr, &v32);
    }
    else
    {
      Uwlm = v12(Ptr, &v32);
    }
    v14 = *Uwlm;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*Uwlm + 112LL);
    v31 = 0LL;
    v16 = v15(v14, v40, &v31);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1362LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v16,
        v31);
    }
    if ( v32 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( !v31 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1363LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        0);
    }
    v41 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 48LL))(v31, &v41);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1366LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v17,
        v31);
    }
    v37 = 0LL;
    v18 = this + 59;
    AcquireSRWLockShared(this + 59);
    v38 = this + 59;
    v19 = v41;
    v20 = 0LL;
    v36 = 0LL;
    v34 = 2;
    v21 = (__int64 *)this[46].Ptr;
    v22 = (__int64 *)this[47].Ptr;
    while ( v21 != v22 )
    {
      v23 = *v21;
      v24 = *(_DWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v21 + 288LL);
      if ( (char *)v24 == (char *)UwpWindowWrapperBase::GetViewInstanceId )
      {
        ViewInstanceId = UwpWindowWrapperBase::GetViewInstanceId(v23, &v32);
      }
      else
      {
        ViewInstanceId = v24(v23, &v32);
      }
      if ( *ViewInstanceId == v19 )
      {
        v26 = *v21;
        v20 = v26;
        v36 = *v21;
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
        }
        break;
      }
      ++v21;
    }
    v37 = v20;
    if ( !v20 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1372LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070490LL,
        v31);
    }
    if ( v18 )
    {
      ReleaseSRWLockShared(v18);
    }
    v27 = v42 == 1;
    v28 = *(void (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)v20 + 320LL);
    if ( v28 == UwpWindowWrapperBase::VisibilityChanged )
    {
      UwpWindowWrapperBase::VisibilityChanged(v20, 1u, v27);
    }
    else
    {
      v28(v20, 1u, v27);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v31 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( v33 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x564,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v29);
  }
  return result;
}
