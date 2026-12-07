/*
 * XREFs of ?UwpWindowSwitchRequested@UwpWindowEventDispatcher@@UEAAJPEAUISwitchRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetUwlm@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SwitchAsync@UwpWindowEventDispatcher@@AEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Windows@@PEAUIAsyncCallback@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_27d41e6f978e0f5a6483d2ed3ecdf382_::__lambda_27d41e6f978e0f5a6483d2ed3ecdf382_
 *     wil::MakeAgileCallback_IAsyncCallback__lambda_63310b9e04c1c89d53e676b323631472___
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowSwitchRequested(
        UwpWindowEventDispatcher *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::ISwitchRequestedEventArgs *a2)
{
  __int64 (**v4)(void); // rax
  __int64 (*v5)(void); // rax
  int v6; // eax
  __int64 (__fastcall **v7)(struct Windows::Internal::ApplicationModel::WindowManagement::ISwitchRequestedEventArgs *, GUID *, __int64 **); // rax
  int v8; // eax
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  RTL_SRWLOCK *v13; // r14
  _QWORD *Uwlm; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64 *); // rbx
  int v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, _QWORD, __int64 *); // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  const char *v25; // r9
  __int64 result; // rax
  int v27; // [rsp+20h] [rbp-98h]
  int v28; // [rsp+30h] [rbp-88h] BYREF
  int v29; // [rsp+34h] [rbp-84h] BYREF
  __int64 v30; // [rsp+38h] [rbp-80h] BYREF
  __int64 v31; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32; // [rsp+48h] [rbp-70h] BYREF
  __int64 *v33; // [rsp+50h] [rbp-68h] BYREF
  __int64 v34; // [rsp+58h] [rbp-60h] BYREF
  __int64 v35; // [rsp+60h] [rbp-58h] BYREF
  __int64 v36; // [rsp+68h] [rbp-50h] BYREF
  __int64 v37[2]; // [rsp+70h] [rbp-48h] BYREF
  char v38; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned int v40; // [rsp+C8h] [rbp+10h] BYREF
  unsigned int v41; // [rsp+D0h] [rbp+18h] BYREF
  int v42; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(__int64 (***)(void))a2;
  v35 = 0LL;
  v5 = *v4;
  try
  {
    v6 = v5();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1493LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v27);
    }
    v7 = *(__int64 (__fastcall ***)(struct Windows::Internal::ApplicationModel::WindowManagement::ISwitchRequestedEventArgs *, GUID *, __int64 **))a2;
    v33 = 0LL;
    v8 = (*v7)(a2, &GUID_30240936_5df4_51d0_b35f_c86b5b7aaf22, &v33);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1496LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        v27);
    }
    v32 = 0LL;
    v9 = *v33;
    v32 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 72))(v33, &v32);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1499LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v10,
        v27);
    }
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      &v36,
      (__int64 *)&v33);
    wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
      v37,
      &v32);
    wil::MakeAgileCallback_IAsyncCallback__lambda_63310b9e04c1c89d53e676b323631472___(&v34, &v36);
    lambda_27d41e6f978e0f5a6483d2ed3ecdf382_::__lambda_27d41e6f978e0f5a6483d2ed3ecdf382_(&v36);
    v37[1] = (__int64)&v34;
    v38 = 1;
    v40 = 0;
    v11 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::ISwitchRequestedEventArgs *, unsigned int *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v40);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1517LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v11,
        v27);
    }
    v41 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 48LL))(v35, &v41);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1520LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v12,
        v27);
    }
    v31 = 0LL;
    v13 = (RTL_SRWLOCK *)((char *)this - 16);
    Uwlm = UwpWindowEventDispatcher::GetUwlm((__int64)v13, &v36);
    v15 = *Uwlm;
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*Uwlm + 112LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v31);
    v17 = v16(v15, v40, &v31);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1523LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v17,
        v27);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    if ( !v31 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1524LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        v27);
    }
    v30 = 0LL;
    v18 = UwpWindowEventDispatcher::GetUwlm((__int64)v13, &v36);
    v19 = *v18;
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*v18 + 112LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v30);
    v21 = v20(v19, v41, &v30);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1527LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v21,
        v27);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    if ( !v30 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1528LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        v27);
    }
    v29 = 0;
    v22 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 48LL))(v31, &v29);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1531LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v22,
        v27);
    }
    v28 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v30 + 48LL))(v30, &v28);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1534LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v23,
        v27);
    }
    v42 = 0;
    v24 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::ISwitchRequestedEventArgs *, int *))(*(_QWORD *)a2 + 56LL))(
            a2,
            &v42);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1537LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v24,
        v27);
    }
    UwpWindowEventDispatcher::SwitchAsync(v13, v29, v28, v42, v34);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v32);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60D,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v25);
  }
  return result;
}
