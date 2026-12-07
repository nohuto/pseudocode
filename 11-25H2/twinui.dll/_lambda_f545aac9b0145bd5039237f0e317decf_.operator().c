/*
 * XREFs of _lambda_f545aac9b0145bd5039237f0e317decf_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Do_call
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_3a9f118a4ede562da0212d228dd3b228___
 */

// Hidden C++ exception states: #wind=7
char __fastcall lambda_f545aac9b0145bd5039237f0e317decf_::operator()(__int64 a1)
{
  char v2; // r14
  PVOID Reserved1; // rsi
  __int64 v5; // r13
  __int64 v6; // rdi
  void (__fastcall *v7)(__int64, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v9; // edx
  __int64 v10; // r8
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64, PVOID, _QWORD, _QWORD, char, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v14; // edx
  __int64 v15; // r8
  __int64 v16; // rbx
  void (__fastcall *v17)(__int64, __int64, __int64); // rsi
  __int64 *v18; // rax
  __int64 v19; // rcx
  char v20; // [rsp+20h] [rbp-49h]
  char v21[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-11h] BYREF
  struct IInspectable *v25; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER v27; // [rsp+70h] [rbp+7h] BYREF
  __int64 v28; // [rsp+88h] [rbp+1Fh]

  v2 = 0;
  v25 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v25) < 0 )
  {
    goto LABEL_2;
  }
  if ( v25 )
  {
    v22 = 0LL;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)(a1 + 16))[1].Reserved.Reserved1;
    v28 = 0LL;
    v5 = *(_QWORD *)(a1 + 8);
    v6 = *(_QWORD *)(v5 + 120);
    v7 = *(void (__fastcall **)(__int64, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v6 + 192LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v7(v6, Reserved1, &v22);
    v21[0] = 1;
    v8 = v22;
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                v22,
                v9,
                v10) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v8)[8])(v8, v21) < 0
      || !v21[0] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_13;
    }
    v24 = 0LL;
    v11 = *(_QWORD *)(v5 + 120);
    v12 = *(void (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, char, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v20 = 0;
    v12(v11, Reserved1, 0LL, 0LL, v20, &v24);
    v23 = 0LL;
    v13 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>>(
                v13,
                v14,
                v15) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v13)[8])(v13, &v23) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_2:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      return 0;
    }
    v16 = v23;
    v17 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v23 + 112LL);
    v27.Reserved.Reserved1 = *(PVOID *)a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
    *(_QWORD *)&v27.Reserved.Reserved2[8] = v5;
    *(_QWORD *)&v27.Reserved.Reserved2[16] = *(_QWORD *)(a1 + 24);
    v18 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_3a9f118a4ede562da0212d228dd3b228___(
            &v26,
            &v27);
    v17(v16, *v18, v5 + 128);
    v19 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  v2 = 1;
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return v2;
}
