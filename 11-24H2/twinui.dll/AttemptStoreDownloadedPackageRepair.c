/*
 * XREFs of ?AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z
 * Callers:
 *     ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AttemptStoreDownloadedPackageRepair(const unsigned __int16 *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, PVOID, __int64, int *); // rdi
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int i; // esi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  __int64 v21; // rdx
  int v22[2]; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-11h] BYREF
  __int64 v24; // [rsp+48h] [rbp-9h] BYREF
  int v25; // [rsp+50h] [rbp-1h] BYREF
  __int64 v26; // [rsp+58h] [rbp+7h] BYREF
  __int64 v27; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+68h] [rbp+17h] BYREF
  const WCHAR *v29; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  __int64 v31; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v29 = a1;
  v27 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v31,
         &v27);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      82LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v1);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return v2;
  }
  *(_QWORD *)v22 = 0LL;
  v3 = v27;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64, int *))(*(_QWORD *)v27 + 424LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v29);
  v6 = v4(v3, 0LL, v5[1].Reserved.Reserved1, 35LL, v22);
  v2 = v6;
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 89LL;
    goto LABEL_26;
  }
  v23 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v22 + 56LL))(*(_QWORD *)v22, &v23);
  v2 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 92LL;
    goto LABEL_26;
  }
  v10 = v23;
  if ( !v23 )
  {
    v8 = 93LL;
    goto LABEL_25;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v10 )
    {
      v8 = 109LL;
LABEL_25:
      v2 = -2147023728;
      v7 = 2147943568LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)v7);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
      goto LABEL_28;
    }
    v24 = 0LL;
    v12 = *(_QWORD *)v22;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v22 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v14 = v13(v12, i, &v24);
    v2 = v14;
    if ( v14 < 0 )
    {
      v21 = 97LL;
      goto LABEL_21;
    }
    v25 = 0;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 1008LL))(v24, &v25);
    v2 = v14;
    if ( v14 < 0 )
    {
      v21 = 100LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_27;
    }
    if ( v25 == 3 )
    {
      break;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v10 = v23;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  v26 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
          v31,
          &v26);
  v2 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      115LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v15);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_27;
  }
  v28 = 0LL;
  v16 = v26;
  v17 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v26 + 160LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v29);
  v19 = v17(v16, v18[1].Reserved.Reserved1, &v28);
  v2 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      117LL,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return 0LL;
}
