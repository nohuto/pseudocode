/*
 * XREFs of _lambda_f545aac9b0145bd5039237f0e317decf_::operator() @ 0x1801EC4B4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Do_call @ 0x1801F4A40 (std--_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_--_Do_call.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006743C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U?$IAsyncOperation@_N@23@@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180131624 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@_N@Foundation@Windows@@U-$IAsyncOperatio.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_3a9f118a4ede562da0212d228dd3b228___ @ 0x1801E9784 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--ApplicationModel--Stor.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801E9D98 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVAppInstallItem@InstallControl@Previe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall lambda_f545aac9b0145bd5039237f0e317decf_::operator()(__int64 a1)
{
  char v2; // r14
  unsigned int v3; // r8d
  PVOID Reserved1; // rsi
  __int64 v6; // r13
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, PVOID, _QWORD, _QWORD, char, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v15; // edx
  __int64 v16; // r8
  __int64 v17; // rbx
  void (__fastcall *v18)(__int64, __int64, __int64); // rsi
  __int64 *v19; // rax
  __int64 v20; // rcx
  char v21; // [rsp+20h] [rbp-49h]
  char v22[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-21h] BYREF
  __int64 v24; // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-11h] BYREF
  struct IInspectable *v26; // [rsp+60h] [rbp-9h] BYREF
  __int64 v27; // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER v28; // [rsp+70h] [rbp+7h] BYREF
  __int64 v29; // [rsp+88h] [rbp+1Fh]

  v2 = 0;
  v26 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v26) < 0 )
    goto LABEL_2;
  if ( v26 )
  {
    v23 = 0LL;
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)(a1 + 16), v3)[1].Reserved.Reserved1;
    v29 = 0LL;
    v6 = *(_QWORD *)(a1 + 8);
    v7 = *(_QWORD *)(v6 + 120);
    v8 = *(void (__fastcall **)(__int64, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v7 + 192LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v8(v7, Reserved1, &v23);
    v22[0] = 1;
    v9 = v23;
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Foundation::IAsyncOperation<bool>>(
                v23,
                v10,
                v11) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v9)[8])(v9, v22) < 0
      || !v22[0] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      goto LABEL_13;
    }
    v25 = 0LL;
    v12 = *(_QWORD *)(v6 + 120);
    v13 = *(void (__fastcall **)(__int64, PVOID, _QWORD, _QWORD, char, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v12 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v21 = 0;
    v13(v12, Reserved1, 0LL, 0LL, v21, &v25);
    v24 = 0LL;
    v14 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    if ( (int)WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *>>(
                v14,
                v15,
                v16) < 0
      || ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v14)[8])(v14, &v24) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_2:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      return 0;
    }
    v17 = v24;
    v18 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 112LL);
    v28.Reserved.Reserved1 = *(PVOID *)a1;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
    *(_QWORD *)&v28.Reserved.Reserved2[8] = v6;
    *(_QWORD *)&v28.Reserved.Reserved2[16] = *(_QWORD *)(a1 + 24);
    v19 = Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem___IInspectable_____lambda_3a9f118a4ede562da0212d228dd3b228___(
            &v27,
            (__int64)&v28);
    v18(v17, *v19, v6 + 128);
    v20 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  v2 = 1;
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  return v2;
}
