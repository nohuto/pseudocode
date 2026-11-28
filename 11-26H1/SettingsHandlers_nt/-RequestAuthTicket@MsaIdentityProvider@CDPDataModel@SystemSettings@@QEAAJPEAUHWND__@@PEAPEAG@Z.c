/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800B1E50
 * Callers:
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800B059C (-TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18004B21C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$As@UIWebAuthenticationCoreManagerInterop@@@?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180096950 (--$As@UIWebAuthenticationCoreManagerInterop@@@-$ComPtr@UIWebAuthenticationCoreManagerStatics@Cor.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800969A0 (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$BlockOnCompletionAndGetResults@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@PEAUIWebTokenRequestResult@Core@Web@Authentication@Security@3@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@2@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180096A20 (--$BlockOnCompletionAndGetResults@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@C.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096B90 (--$GetActivationFactory@V-$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096BD4 (--$GetActivationFactory@V-$ComPtr@UIWebTokenRequestFactory@Core@Web@Authentication@Security@Wind.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800A6798 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$As@UIWebAccountProvider2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccountProvider2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B0704 (--$As@UIWebAccountProvider2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccountProvider@Credent.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800B0E68 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Wind.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1800B11AC (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800B1498 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800B1730 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned __int32 v4; // ebx
  __int64 *v5; // r12
  int v6; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // r15
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  char *StringRawBuffer; // rax
  int ActivationFactory; // eax
  __int64 v20; // rdx
  char *v21; // rax
  __int64 v22; // rbx
  int SoleSecondaryMsaId; // eax
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v25)(_QWORD, GUID *, __int64 *); // rdi
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rbx
  HRESULT v28; // edx
  __int64 v29; // r8
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *); // rsi
  PVOID v35; // rdi
  HSTRING_HEADER *v36; // rax
  int v37; // eax
  int v38; // eax
  __int64 v39; // rbx
  __int64 (__fastcall *v40)(__int64, __int64, __int64, __int64, GUID *, __int64 *); // rdi
  int v41; // eax
  __int64 v42; // rdx
  SystemSettings::CDPDataModel::MsaIdentityProvider *v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  char *v46; // rax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v50; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v53; // [rsp+68h] [rbp-98h] BYREF
  __int64 v54; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h] BYREF
  HSTRING v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v62; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER sourceString; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-8h]
  HSTRING_HEADER v67; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v68; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v63 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
    v5 = (__int64 *)((char *)this + 16);
    if ( *((_QWORD *)this + 2) )
      return _AllocString<CTCoAllocPolicy>((__int64)this, a2, *v5);
    v59 = 0LL;
    v66 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
      0x46u,
      0x45u);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
           v66,
           (__int64 *)&v59);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v6);
LABEL_73:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      return v4;
    }
    v61 = 0LL;
    v7 = v59;
    v8 = (*v59)[12];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)off_1802C2930)[1].Reserved.Reserved1;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&sourceString, (const WCHAR **)off_1802C2928);
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), PVOID, PVOID, __int64 *))v8)(
            v7,
            v10[1].Reserved.Reserved1,
            Reserved1,
            &v61);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 56LL;
LABEL_10:
      v14 = (unsigned int)v11;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v14);
LABEL_72:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_73;
    }
    v13 = (_QWORD *)((char *)this + 8);
    v11 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
            v61,
            (__int64 *)this + 1);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = 60LL;
      goto LABEL_10;
    }
    v15 = *v13;
    if ( !*v13 )
    {
      v4 = -2147023692;
      v14 = 2147943604LL;
      v12 = 61LL;
      goto LABEL_11;
    }
    string = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, &string);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 66LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v16);
LABEL_71:
      Windows::Internal::String::~String(&string);
      goto LABEL_72;
    }
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 40,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 69LL;
      goto LABEL_16;
    }
    v50 = 0LL;
    v49 = 0LL;
    ActivationFactory = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::As<Windows::Security::Credentials::IWebAccountProvider2>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 1,
                          &v49);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v20 = 74LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)ActivationFactory);
LABEL_70:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      Windows::Internal::String::~String(&v50);
      goto LABEL_71;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 56LL))(v49, &v50);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v20 = 77LL;
      goto LABEL_21;
    }
    v21 = (char *)WindowsGetStringRawBuffer(v50, 0LL);
    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)this + 64,
                          v21,
                          0xFFFFFFFFFFFFFFFFuLL);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v20 = 80LL;
      goto LABEL_21;
    }
    v66 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
      0x41u,
      0x40u);
    v22 = v66;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
    ActivationFactory = RoGetActivationFactory(v22, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, this);
    v4 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v20 = 84LL;
      goto LABEL_21;
    }
    memset(&sourceString, 0, sizeof(sourceString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    *(_QWORD *)&sourceString.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&sourceString.Reserved.Reserved2[16] = -1LL;
    if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(
                this,
                (unsigned __int16 **)&sourceString) < 0 )
    {
      SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
                             this,
                             (unsigned __int16 **)&sourceString);
      v4 = SoleSecondaryMsaId;
      if ( SoleSecondaryMsaId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)SoleSecondaryMsaId);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x59,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)v4);
LABEL_69:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        goto LABEL_70;
      }
    }
    v53 = 0LL;
    if ( sourceString.Reserved.Reserved1 )
    {
      v4 = Windows::Internal::String::_InitializeHelper(&v53, (PCNZWCH)sourceString.Reserved.Reserved1);
      if ( (v4 & 0x80000000) == 0 )
      {
        v52 = 0LL;
        v24 = v59;
        v25 = (*v59)[10];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        v26 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, HSTRING, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v25)(
                v24,
                *v13,
                v53,
                &v52);
        v4 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x62,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v26);
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
LABEL_68:
          Windows::Internal::String::~String(&v53);
          goto LABEL_69;
        }
        v51 = 0LL;
        v27 = v52;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        v30 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
                v27,
                v28,
                v29);
        if ( v30 >= 0 )
          v30 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v27)[8])(
                  v27,
                  &v51);
        v4 = -2147023579;
        if ( v30 == -2147023579 || !v51 )
        {
LABEL_43:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
          goto LABEL_35;
        }
        v54 = 0LL;
        v66 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
          0x39u,
          0x38u);
        v31 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>>(
                v66,
                &v54);
        v4 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v31);
LABEL_42:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
          goto LABEL_43;
        }
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&hstringHeader,
                (size_t *)L"service::%s::%s",
                *((_QWORD *)this + 11),
                L"MBI_SSL");
        v4 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x72,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v32);
LABEL_46:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          goto LABEL_42;
        }
        v55 = 0LL;
        v33 = v54;
        v34 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v54 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
        v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v67, (const WCHAR **)off_1802C2938)[1].Reserved.Reserved1;
        v62 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
        v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v68, &v62);
        v37 = v34(v33, *v13, v36[1].Reserved.Reserved1, v35, 0, &v55);
        v4 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v37);
LABEL_49:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
          goto LABEL_46;
        }
        v57 = 0LL;
        v38 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::As<IWebAuthenticationCoreManagerInterop>(
                &v59,
                &v57);
        v4 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x80,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v38);
LABEL_52:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
          goto LABEL_49;
        }
        v56 = 0LL;
        v58 = 0LL;
        v39 = v57;
        v40 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v57 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        v41 = v40(v39, v63, v55, v51, &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9, &v56);
        v4 = v41;
        if ( v41 < 0 )
        {
          v42 = 133LL;
LABEL_55:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v41);
LABEL_56:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
          goto LABEL_52;
        }
        v41 = BlockOnCompletionAndGetResults<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *>(
                v56,
                (__int64)&v58,
                8u);
        v4 = v41;
        if ( v41 < 0 )
        {
          v42 = 136LL;
          goto LABEL_55;
        }
        v60 = 0LL;
        v44 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v43, v58, &v60);
        v4 = v44;
        if ( v44 < 0 )
        {
          v45 = 141LL;
LABEL_61:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v45,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)v44);
          Windows::Internal::String::~String(&v60);
          goto LABEL_56;
        }
        v46 = (char *)WindowsGetStringRawBuffer(v60, 0LL);
        v44 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v5,
                v46,
                0xFFFFFFFFFFFFFFFFuLL);
        v4 = v44;
        if ( v44 < 0 )
        {
          v45 = 144LL;
          goto LABEL_61;
        }
        Windows::Internal::String::~String(&v60);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        Windows::Internal::String::~String(&v53);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        Windows::Internal::String::~String(&v50);
        Windows::Internal::String::~String(&string);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
        return _AllocString<CTCoAllocPolicy>((__int64)this, a2, *v5);
      }
    }
    else
    {
      v4 = -2147467261;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v4);
    goto LABEL_68;
  }
  v4 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x29,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)0x80004003LL);
  return v4;
}
