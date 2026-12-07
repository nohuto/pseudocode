/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx
  int v6; // eax
  volatile signed __int32 **CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0; // rax
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int128 v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v19; // [rsp+70h] [rbp+10h] BYREF
  volatile signed __int32 *v20; // [rsp+88h] [rbp+28h] BYREF

  v3 = a1 - 120;
  if ( *(_DWORD *)(a1 + 424) <= 1u )
  {
    return 2147947423LL;
  }
  v5 = *(_QWORD *)(a1 + 400);
  v19 = 0LL;
  DWORD2(v14) = a2;
  *(_QWORD *)&v14 = v3;
  v15 = a3;
  v6 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>((_QWORD *)(v5 + 48), &v19);
  if ( v6 >= 0 )
  {
    v16 = v14;
    v17 = v15;
    CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0___(&v20, (__int64)&v16);
    v8 = (__int64)*CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0;
    *CAsyncCallbackWithLambda__lambda_daba99a4f04ab809be6e61b41667e4e0_____lambda_daba99a4f04ab809be6e61b41667e4e0 = 0LL;
    v9 = v20;
    v13 = v8;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v9);
    }
    if ( v8 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 24LL))(v19, v8);
      if ( v12 >= 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        goto LABEL_13;
      }
      v10 = (unsigned int)v12;
      v11 = 81LL;
    }
    else
    {
      v10 = 2147942414LL;
      v11 = 80LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)v10);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
    (const char *)(unsigned int)v6);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return 0LL;
}
