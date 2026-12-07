/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_295f43981740dfc4368107ff45ecad2f___
 * Callers:
 *     _lambda_04248051689ef0e7d1c638f5bd4b2530_::operator()
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedSizeConstraintsOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_
 *     _lambda_295f43981740dfc4368107ff45ecad2f_::_lambda_295f43981740dfc4368107ff45ecad2f_
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_295f43981740dfc4368107ff45ecad2f___(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-31h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15[12]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v12 = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(a1 + 48), &v12);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lambda_295f43981740dfc4368107ff45ecad2f_::_lambda_295f43981740dfc4368107ff45ecad2f_((__int64)v15, a2);
    CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa___(&v13, (__int64)v15);
    v6 = (__int64)*CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa;
    v14 = *CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa;
    *CAsyncCallbackWithLambda__lambda_5e08c9528b84144837b26b5d8a7014aa_____lambda_5e08c9528b84144837b26b5d8a7014aa = 0LL;
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedSizeConstraintsOperations,Microsoft::WRL::FtmBase>::Release(v7);
    }
    lambda_295f43981740dfc4368107ff45ecad2f_::__lambda_295f43981740dfc4368107ff45ecad2f_(v15);
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v6);
      v4 = v10;
      if ( v10 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        goto LABEL_11;
      }
      v8 = (unsigned int)v10;
      v9 = 81LL;
    }
    else
    {
      v4 = -2147024882;
      v8 = 2147942414LL;
      v9 = 80LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
      (const char *)v8);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\creationthreaddispatcher.h",
    (const char *)(unsigned int)v3);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v4;
}
