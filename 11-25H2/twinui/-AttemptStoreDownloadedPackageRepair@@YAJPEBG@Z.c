/*
 * XREFs of ?AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z @ 0x180145E40
 * Callers:
 *     ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x1801320C0 (-AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180131250 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180145E08 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AttemptStoreDownloadedPackageRepair(const WCHAR *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, PVOID, __int64, int *); // rdi
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  unsigned int i; // esi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID, __int64 *); // rdi
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  __int64 v23; // rdx
  int v24[2]; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-11h] BYREF
  __int64 v26; // [rsp+48h] [rbp-9h] BYREF
  int v27; // [rsp+50h] [rbp-1h] BYREF
  __int64 v28; // [rsp+58h] [rbp+7h] BYREF
  __int64 v29; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+68h] [rbp+17h] BYREF
  const WCHAR *v31; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  __int64 v33; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v31 = a1;
  v29 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v33,
         &v29);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v1);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    return v2;
  }
  *(_QWORD *)v24 = 0LL;
  v3 = v29;
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64, int *))(*(_QWORD *)v29 + 424LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v31, v5);
  v7 = v4(v3, 0LL, v6[1].Reserved.Reserved1, 35LL, v24);
  v2 = v7;
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 89LL;
    goto LABEL_26;
  }
  v25 = 0;
  v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v24 + 56LL))(*(_QWORD *)v24, &v25);
  v2 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 92LL;
    goto LABEL_26;
  }
  v11 = v25;
  if ( !v25 )
  {
    v9 = 93LL;
    goto LABEL_25;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v11 )
    {
      v9 = 109LL;
LABEL_25:
      v2 = -2147023728;
      v8 = 2147943568LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)v8);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
      goto LABEL_28;
    }
    v26 = 0LL;
    v13 = *(_QWORD *)v24;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v24 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v15 = v14(v13, i, &v26);
    v2 = v15;
    if ( v15 < 0 )
    {
      v23 = 97LL;
      goto LABEL_21;
    }
    v27 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 1008LL))(v26, &v27);
    v2 = v15;
    if ( v15 < 0 )
    {
      v23 = 100LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_27;
    }
    if ( v27 == 3 )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v11 = v25;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v28 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v16 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
          v33,
          &v28);
  v2 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v16);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_27;
  }
  v30 = 0LL;
  v17 = v28;
  v18 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v28 + 160LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v31, v19);
  v21 = v18(v17, v20[1].Reserved.Reserved1, &v30);
  v2 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x75,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return 0LL;
}
