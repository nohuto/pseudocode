/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_9e701846534fcf824bbd12d07f37d0a4___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3748e4588a1e3ec365d833529bbaa5e2___::Run
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedSizeConstraintsOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_9e701846534fcf824bbd12d07f37d0a4___(
        __int64 a1,
        __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  volatile signed __int32 *v13; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v15; // [rsp+50h] [rbp+20h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+68h] [rbp+38h] BYREF

  v15 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(a1 + 48), &v15);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *a2;
    *a2 = 0LL;
    v17 = v5;
    CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712___(&v16, &v17);
    v7 = (__int64)*CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712;
    v13 = *CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712;
    *CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712_____lambda_aeb5fc00fbdfaed0a130e54302cfe712 = 0LL;
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedSizeConstraintsOperations,Microsoft::WRL::FtmBase>::Release(v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
    if ( v7 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v7);
      v4 = v11;
      if ( v11 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_11;
      }
      v9 = (unsigned int)v11;
      v10 = 81LL;
    }
    else
    {
      v4 = -2147024882;
      v9 = 2147942414LL;
      v10 = 80LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v9);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v4;
}
