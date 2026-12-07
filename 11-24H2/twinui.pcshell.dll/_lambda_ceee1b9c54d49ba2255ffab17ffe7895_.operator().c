/*
 * XREFs of _lambda_ceee1b9c54d49ba2255ffab17ffe7895_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_ceee1b9c54d49ba2255ffab17ffe7895___::Run
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetBridge@UwpWindowEventDispatcher@@UEAA?AV?$com_ptr_t@UIUwpWindowManagerBridge@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_ceee1b9c54d49ba2255ffab17ffe7895_::operator()(__int64 *a1)
{
  HRESULT v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rsi
  int v6; // eax
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rcx
  _QWORD *(__fastcall *v11)(__int64, __int64 *); // rax
  _QWORD *Bridge; // rax
  void (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-68h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-60h] BYREF
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  __int64 v25; // [rsp+48h] [rbp-40h] BYREF
  HSTRING_HEADER v26; // [rsp+50h] [rbp-38h] BYREF
  __int64 v27; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v22 = 0LL;
  v27 = 0LL;
  v2 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &v26, (HSTRING *)&v27);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2);
  }
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         v27,
         &v22);
  try
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3136LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v3,
        v20);
    }
    v21 = 0LL;
    v5 = *a1;
    LOBYTE(v4) = *(_DWORD *)(v5 + 232) == 0;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 136LL))(v22, v4, &v21);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3139LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v6,
        v20);
    }
    v20 = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    v8 = **v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v9 = v8(v7, &GUID_3c00fd60_2950_5939_a21a_2d12c5a01b8a, &v20);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3142LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v9,
        v20);
    }
    v10 = *(_QWORD *)(v5 + 280);
    v11 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 152LL);
    if ( v11 == UwpWindowEventDispatcher::GetBridge )
    {
      Bridge = UwpWindowEventDispatcher::GetBridge(v10, &v24);
    }
    else
    {
      Bridge = v11(v10, &v24);
    }
    v13 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Bridge + 48LL))(
                                                                *Bridge,
                                                                &v25);
    v23 = 0LL;
    (**v13)(v13, &GUID_d928b176_b291_4bd6_9f6f_2e21e3ef6cbc, &v23);
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v15 = v23;
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v23 + 56LL))(v23, *(unsigned int *)(v5 + 296), v20);
      v15 = v23;
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    if ( v21 )
    {
      v21 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v17)[2])(v17);
    }
    v18 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC4D,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v14);
  }
  return 0LL;
}
