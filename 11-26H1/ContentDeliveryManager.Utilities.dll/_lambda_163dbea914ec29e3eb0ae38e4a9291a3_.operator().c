/*
 * XREFs of ??R_lambda_163dbea914ec29e3eb0ae38e4a9291a3_@@QEBAJAEAVCHSTRINGResult@Internal@Windows@@@Z
 * Callers:
 *     ?Run@?$COperationLambdaVar@$0A@V_lambda_163dbea914ec29e3eb0ae38e4a9291a3_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCHSTRINGResult@23@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_48101911@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=34
__int64 __fastcall _lambda_163dbea914ec29e3eb0ae38e4a9291a3_::operator()(__int64 a1, __int64 a2)
{
  int v4; // esi
  int ActivationFactory; // eax
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  HRESULT v9; // edx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v14; // r14d
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 (__fastcall **v19)(_QWORD, GUID *, __int64 *); // rax
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rdi
  int v23; // eax
  const WCHAR *StringRawBuffer; // rax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64, _QWORD, PVOID, _DWORD, __int64 *); // rdi
  HSTRING_HEADER *v31; // rax
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64 *); // rdi
  int v35; // eax
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, __int64, char *); // rsi
  __int64 v38; // rdi
  __int64 v39; // rax
  int v40; // eax
  DWORD v41; // edx
  int v42; // r8d
  __int64 v43; // rcx
  __int64 (__fastcall ***v44)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v45; // rax
  int v46; // eax
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // r9
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rdx
  unsigned __int64 v58; // r9
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v60; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v62; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v63)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v65; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v66; // [rsp+78h] [rbp-88h] BYREF
  __int64 v67; // [rsp+80h] [rbp-80h] BYREF
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h] BYREF
  char v70[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v71)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v72; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v73; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-38h] BYREF
  int v77; // [rsp+D0h] [rbp-30h] BYREF
  int v78; // [rsp+D4h] [rbp-2Ch] BYREF
  int v79; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING v80; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v81; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING v82; // [rsp+F0h] [rbp-10h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v84; // [rsp+110h] [rbp+10h]
  HSTRING_HEADER v85; // [rsp+118h] [rbp+18h] BYREF
  __int64 v86; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v80 = 0LL;
  v4 = 0;
  v81 = 0LL;
  v84 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
    0x41u,
    0x40u);
  ActivationFactory = RoGetActivationFactory(v84, (__int64)&GUID_07650a66_66ea_489d_aa90_0dabc75f3567, (__int64)&v81);
  v6 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v61 = 0LL;
    v7 = *v81;
    v61 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v7 + 96))(
           v81,
           &v61);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        497LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
        (const char *)(unsigned int)v8);
LABEL_5:
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v61);
      goto LABEL_41;
    }
    v60 = 0LL;
    v11 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(
            v61,
            v9,
            v10);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v13 = (*v61)[8];
      v60 = 0LL;
      v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))v13)(v61, &v60);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v73 = 0;
        v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v60 + 56))(v60, &v73);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v14 = 0;
          if ( !v73 )
          {
LABEL_40:
            v82 = v80;
            Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a2 + 16), &v82);
            wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v60);
            wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v61);
            v6 = v4;
            goto LABEL_41;
          }
          while ( 1 )
          {
            v62 = 0LL;
            v15 = *v60;
            v62 = 0LL;
            v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 **))(v15 + 48))(v60, v14, &v62);
            v6 = v16;
            if ( v16 < 0 )
            {
              break;
            }
            v63 = 0LL;
            v17 = *v62;
            v63 = 0LL;
            v18 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v17 + 48))(
                    v62,
                    &v63);
            v6 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                512LL,
                (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                (const char *)(unsigned int)v18);
              goto LABEL_82;
            }
            v64 = 0LL;
            v19 = *v63;
            v64 = 0LL;
            v20 = (*v19)(v63, &GUID_4a01eb05_4e42_41d4_b518_e008a5163614, &v64);
            v6 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                515LL,
                (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                (const char *)(unsigned int)v20);
              goto LABEL_80;
            }
            string = 0LL;
            v21 = v64;
            v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v64 + 56LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v23 = v22(v21, &string);
            v6 = v23;
            if ( v23 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                518LL,
                (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                (const char *)(unsigned int)v23);
              goto LABEL_78;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, -1, L"consumers", -1, 0) == 2 )
            {
              v66 = 0LL;
              v84 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
                0x46u,
                0x45u);
              v25 = RoGetActivationFactory(v84, (__int64)&GUID_6aca7c92_a581_4479_9c10_752eff44fd34, (__int64)&v66);
              v6 = v25;
              if ( v25 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  523LL,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)(unsigned int)v25);
                goto LABEL_76;
              }
              v69 = 0LL;
              v84 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
                0x39u,
                0x38u);
              v26 = RoGetActivationFactory(v84, (__int64)&GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, (__int64)&v69);
              v6 = v26;
              if ( v26 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  526LL,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)(unsigned int)v26);
                goto LABEL_74;
              }
              v68 = 0LL;
              v27 = *v62;
              v68 = 0LL;
              v28 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v27 + 48))(v62, &v68);
              v6 = v28;
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  529LL,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)(unsigned int)v28);
                goto LABEL_72;
              }
              v67 = 0LL;
              v65 = 0LL;
              v29 = v69;
              v30 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, PVOID, _DWORD, __int64 *))(*(_QWORD *)v69 + 56LL);
              v67 = 0LL;
              v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v85, (const WCHAR **)off_1800CC2C0);
              v32 = v30(v29, v68, *(_QWORD *)(a1 + 8), v31[1].Reserved.Reserved1, 0, &v67);
              v6 = v32;
              if ( v32 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  533LL,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)(unsigned int)v32);
                goto LABEL_70;
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_48101911>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_48101911>::GetImpl'::`2'::impl) )
              {
                v74 = 0LL;
                v33 = v67;
                v34 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v67 + 80LL);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v74);
                v35 = v34(v33, &v74);
                v6 = v35;
                if ( v35 < 0 )
                {
                  v48 = 538LL;
                  goto LABEL_44;
                }
                v70[0] = 0;
                v36 = v74;
                v37 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v74 + 80LL);
                v84 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"windows", 8u, 7u);
                v38 = v84;
                v86 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v85, L"ssoappgroup", 0xCu, 0xBu);
                v35 = v37(v36, v86, v38, v70);
                v6 = v35;
                if ( v35 < 0 )
                {
                  v48 = 540LL;
LABEL_44:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v48,
                    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                    (const char *)(unsigned int)v35);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v74);
                  goto LABEL_70;
                }
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v74);
              }
              v71 = 0LL;
              v39 = *v66;
              v71 = 0LL;
              v40 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v39 + 56))(
                      v66,
                      v67,
                      v62,
                      &v71);
              v6 = v40;
              if ( v40 < 0 )
              {
                v57 = 543LL;
                goto LABEL_66;
              }
              v43 = (__int64)v65;
              v65 = 0LL;
              if ( v43 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
              }
              v44 = v71;
              v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *> *>(
                     v71,
                     v41,
                     v42);
              if ( v6 >= 0 )
              {
                v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*v44)[8])(
                       v44,
                       &v65);
              }
              if ( v6 < 0 )
              {
                v58 = (unsigned int)v6;
                v57 = 545LL;
                goto LABEL_67;
              }
              v77 = 0;
              v40 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v65 + 56))(v65, &v77);
              v6 = v40;
              if ( v40 < 0 )
              {
                v57 = 548LL;
LABEL_66:
                v58 = (unsigned int)v40;
LABEL_67:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v57,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)v58);
LABEL_68:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v71);
LABEL_70:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v65);
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v67);
LABEL_72:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v68);
LABEL_74:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v69);
LABEL_76:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v66);
LABEL_78:
                WindowsDeleteString(string);
                string = 0LL;
LABEL_80:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v64);
LABEL_82:
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v63);
                goto LABEL_84;
              }
              if ( !v77 )
              {
                v72 = 0LL;
                v50 = *v65;
                v72 = 0LL;
                v51 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v50 + 48))(v65, &v72);
                v6 = v51;
                if ( v51 < 0 )
                {
                  v52 = 552LL;
                  goto LABEL_50;
                }
                v79 = 0;
                v51 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v72 + 56))(v72, &v79);
                v6 = v51;
                if ( v51 >= 0 )
                {
                  if ( v79 != 1 )
                  {
                    v6 = -2147418113;
                    v53 = 2147549183LL;
                    v52 = 555LL;
                    goto LABEL_51;
                  }
                  v76 = 0LL;
                  v54 = *v72;
                  v76 = 0LL;
                  v55 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v54 + 48))(v72, 0LL, &v76);
                  v6 = v55;
                  if ( v55 >= 0 )
                  {
                    v55 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v76 + 48LL))(v76, &v80);
                    v6 = v55;
                    if ( v55 >= 0 )
                    {
                      v82 = v80;
                      Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a2 + 16), &v82);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v76);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v72);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v71);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v65);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v67);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v68);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v69);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v66);
                      WindowsDeleteString(string);
                      string = 0LL;
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v64);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v63);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v62);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v60);
                      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v61);
                      v6 = 0;
                      goto LABEL_41;
                    }
                    v56 = 558LL;
                  }
                  else
                  {
                    v56 = 557LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v56,
                    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                    (const char *)(unsigned int)v55);
                  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v76);
                }
                else
                {
                  v52 = 554LL;
LABEL_50:
                  v53 = (unsigned int)v51;
LABEL_51:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v52,
                    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                    (const char *)v53);
                }
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v72);
                goto LABEL_68;
              }
              v75 = 0LL;
              v45 = *v65;
              v75 = 0LL;
              v46 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v45 + 64))(v65, &v75);
              v6 = v46;
              if ( v46 < 0 )
              {
                v49 = 566LL;
                goto LABEL_47;
              }
              v78 = 0;
              v46 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v75 + 48LL))(v75, &v78);
              v6 = v46;
              if ( v46 < 0 )
              {
                v49 = 568LL;
LABEL_47:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v49,
                  (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
                  (const char *)(unsigned int)v46);
                wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v75);
                goto LABEL_68;
              }
              v4 = v78;
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v75);
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v71);
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v65);
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v67);
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v68);
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v69);
              wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v66);
            }
            WindowsDeleteString(string);
            string = 0LL;
            wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v64);
            wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v63);
            wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v62);
            if ( ++v14 >= v73 )
            {
              goto LABEL_40;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            509LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
            (const char *)(unsigned int)v16);
LABEL_84:
          wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v62);
          goto LABEL_9;
        }
        v12 = 504LL;
      }
      else
      {
        v12 = 502LL;
      }
    }
    else
    {
      v12 = 500LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v11);
LABEL_9:
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v60);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    494LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_41:
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v81);
  return (unsigned int)v6;
}
