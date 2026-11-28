/*
 * XREFs of ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x1801B4850
 * Callers:
 *     ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x1801B42A8 (-DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClass.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAuthenticationResult@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801B3FE8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAuthenticationResult@Web@Authenti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  HRESULT v10; // edx
  int v11; // ebx
  __int64 v12; // r8
  _DWORD *v13; // rsi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64); // rdi
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h] BYREF
  UINT32 length; // [rsp+70h] [rbp+30h] BYREF
  __int64 v22; // [rsp+78h] [rbp+38h] BYREF

  v20 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v19 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  v11 = v9(a2, a5, a3, a4, &v19);
  if ( v11 >= 0 )
    v11 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::WebAuthenticationResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::WebAuthenticationResult *>>(
            v19,
            v10,
            v12);
  v13 = (_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = 2;
  if ( v11 >= 0 )
  {
    v22 = 0LL;
    v14 = v19;
    v15 = (*v19)[8];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v15)(v14, &v22);
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 56LL))(v22, a1 + 8);
      if ( *v13 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 64LL))(v22, a1 + 12);
        v11 = -2147467259;
        if ( *v13 == 1 )
          v11 = -2147023673;
      }
      else
      {
        v16 = v22;
        v17 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 48LL);
        WindowsDeleteString(*(HSTRING *)a1);
        *(_QWORD *)a1 = 0LL;
        v11 = v17(v16, a1);
        length = 0;
        WindowsGetStringRawBuffer(*(HSTRING *)a1, &length);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)v11;
}
