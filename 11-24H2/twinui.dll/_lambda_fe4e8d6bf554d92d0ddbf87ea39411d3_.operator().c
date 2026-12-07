/*
 * XREFs of _lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool_::_Do_call
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::_)(Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_ce5c4f119359ce6a049042fc53fbda63___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable_____lambda_ce5c4f119359ce6a049042fc53fbda63___
 */

// Hidden C++ exception states: #wind=7
char __fastcall lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::operator()(__int64 a1)
{
  char v2; // si
  PVOID Reserved1; // r12
  __int64 v5; // r15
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
  void (__fastcall *v17)(__int64, __int64, __int64); // r13
  __int64 *v18; // rax
  volatile int *v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rcx
  char v22; // [rsp+28h] [rbp-49h]
  char v23[8]; // [rsp+48h] [rbp-29h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-21h] BYREF
  __int64 v25; // [rsp+58h] [rbp-19h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-11h] BYREF
  struct IInspectable *v27; // [rsp+68h] [rbp-9h] BYREF
  __int64 v28[2]; // [rsp+70h] [rbp-1h] BYREF
  HSTRING_HEADER v29; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+98h] [rbp+27h]

  v2 = 0;
  v27 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v27) < 0 )
  {
    goto LABEL_2;
  }
  if ( v27 )
  {
    v24 = 0LL;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)(a1 + 16))[1].Reserved.Reserved1;
    v30 = 0LL;
    v5 = *(_QWORD *)(a1 + 8);
    v6 = *(_QWORD *)(v5 + 120);
    v7 = *(void (__fastcall **)(__int64, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v6 + 192LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v7(v6, Reserved1, &v24);
    v23[0] = 1;
    v8 = v24;
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                v24,
                v9,
                v10) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v8)[8])(v8, v23) < 0
      || !v23[0] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_15;
    }
    v26 = 0LL;
    v11 = *(_QWORD *)(v5 + 120);
    v12 = *(void (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, char, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v22 = 0;
    v12(v11, Reserved1, 0LL, 0LL, v22, &v26);
    v25 = 0LL;
    v13 = v26;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>>(
                v13,
                v14,
                v15) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v13)[8])(v13, &v25) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_2:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      return 0;
    }
    v16 = v25;
    v17 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v25 + 112LL);
    v29.Reserved.Reserved1 = *(PVOID *)a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    *(_QWORD *)&v29.Reserved.Reserved2[8] = v5;
    *(_QWORD *)&v29.Reserved.Reserved2[16] = *(_QWORD *)(a1 + 24);
    v18 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem____IInspectable___::___Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_ce5c4f119359ce6a049042fc53fbda63___1_Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem___IInspectable_____lambda_ce5c4f119359ce6a049042fc53fbda63___(
            v28,
            &v29);
    v20 = *v18;
    v28[1] = *v18;
    *v18 = 0LL;
    v21 = v28[0];
    if ( v28[0] )
    {
      v28[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        v21,
        v19);
    }
    v17(v16, v20, v5 + 128);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
  v2 = 1;
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  return v2;
}
