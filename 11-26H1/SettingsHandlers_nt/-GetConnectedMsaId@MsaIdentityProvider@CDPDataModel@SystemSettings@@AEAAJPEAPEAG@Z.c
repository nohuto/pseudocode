/*
 * XREFs of ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800B1498
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x1800B1E50 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18004B21C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??$As@UIWebAccount2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccount2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B06B4 (--$As@UIWebAccount2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccount@Credentials@Security@Wi.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800B0CD0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Au.c)
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x1800B1A44 (-IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  int DefaultSignInAccount; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v8; // edx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v16)(_QWORD, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  __int64 v28[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  bool v30; // [rsp+70h] [rbp+30h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+38h] BYREF
  __int64 v32; // [rsp+80h] [rbp+40h] BYREF
  struct Windows::Security::Credentials::IWebAccountProvider *v33; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v28[0] = 0LL;
  v3 = *(_QWORD *)this;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)this + 232LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
  v5 = v4(v3, v28);
  DefaultSignInAccount = v5;
  if ( v5 >= 0 )
  {
    v32 = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v28[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    DefaultSignInAccount = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Windows::Foundation::IAsyncOperation<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>>(
                             v7,
                             v8,
                             v9);
    if ( DefaultSignInAccount < 0
      || (DefaultSignInAccount = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v7)[8])(
                                   v7,
                                   &v32),
          DefaultSignInAccount < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)DefaultSignInAccount);
      goto LABEL_27;
    }
    v31 = 0LL;
    v10 = v32;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v12 = v11(v10, &v31);
    DefaultSignInAccount = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 183LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v13);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_28;
    }
    v15 = v31;
    if ( !v31 )
    {
      DefaultSignInAccount = -2147023579;
      v13 = 2147943717LL;
      v14 = 184LL;
      goto LABEL_7;
    }
    v33 = 0LL;
    v16 = (*v31)[6];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), struct Windows::Security::Credentials::IWebAccountProvider **))v16)(
            v15,
            &v33);
    DefaultSignInAccount = v17;
    if ( v17 >= 0 )
    {
      v30 = 0;
      if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(this, v33, &v30) >= 0 )
      {
        if ( v30 )
        {
          v26 = 0LL;
          v20 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::As<Windows::Security::Credentials::IWebAccount2>(
                  &v31,
                  &v26);
          DefaultSignInAccount = v20;
          if ( v20 >= 0 )
          {
            string = 0LL;
            v21 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, &string);
            DefaultSignInAccount = v21;
            if ( v21 >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              DefaultSignInAccount = _AllocString<CTCoAllocPolicy>(v24, v23, (__int64)StringRawBuffer);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCA,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v21);
            }
            Windows::Internal::String::~String(&string);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC6,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          goto LABEL_14;
        }
        DefaultSignInAccount = -2147023579;
        v18 = 2147943717LL;
        v19 = 194LL;
      }
      else
      {
        DefaultSignInAccount = -2147023579;
        v18 = 2147943717LL;
        v19 = 193LL;
      }
    }
    else
    {
      v18 = (unsigned int)v17;
      v19 = 188LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v18);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAF,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)(unsigned int)v5);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
  return (unsigned int)DefaultSignInAccount;
}
