/*
 * XREFs of ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18010B978
 * Callers:
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18010C060 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$As@UIWebAccount2@Credentials@Security@Windows@@@?$ComPtr@UIWebAccount@Credentials@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWebAccount2@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010A95C (--$As@UIWebAccount2@Credentials@Security@Windows@@@-$ComPtr@UIWebAccount@Credentials@Security@Wi.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVWebAccount@Credentials@Security@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18010ADBC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAU-$IVectorView@PEAVWebAccount@Credent.c)
 *     ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18010BC80 (-IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProv.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v8; // edx
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r14d
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int i; // r15d
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, _QWORD); // rsi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, struct Windows::Security::Credentials::IWebAccountProvider **); // rsi
  int v21; // eax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  struct Windows::Security::Credentials::IWebAccountProvider *v32; // [rsp+28h] [rbp-20h] BYREF
  HSTRING string; // [rsp+30h] [rbp-18h] BYREF
  __int64 v34[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  __int64 v36; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v37; // [rsp+98h] [rbp+50h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+58h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v34[0] = 0LL;
  v3 = *(_QWORD *)this;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)this + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  v5 = v4(v3, v34);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v38 = 0LL;
    v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v34[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    v6 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>>(
           v7,
           v8,
           v9);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v7)[8])(v7, &v38);
    if ( v6 >= 0 )
    {
      v37 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v38 + 56LL))(v38, &v37);
      v6 = v12;
      if ( v12 >= 0 )
      {
        v13 = 0;
        v14 = 0LL;
        v31 = 0LL;
        for ( i = 0; i < v37; ++i )
        {
          v39 = 0LL;
          v16 = v38;
          v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
          v18 = v17(v16, i, &v39);
          v6 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEA,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_23;
          }
          v32 = 0LL;
          v19 = (__int64)v39;
          v20 = (__int64 (__fastcall *)(__int64, struct Windows::Security::Credentials::IWebAccountProvider **))(*v39)[6];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          v21 = v20(v19, &v32);
          v6 = v21;
          if ( v21 < 0 )
          {
            v23 = (unsigned int)v21;
            v24 = 238LL;
LABEL_22:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v24,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_23:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
            goto LABEL_35;
          }
          LOBYTE(v36) = 0;
          if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(this, v32, (bool *)&v36) >= 0
            && (_BYTE)v36 )
          {
            if ( (unsigned int)++v13 > 1 )
            {
              v6 = -2147023579;
              v23 = 2147943717LL;
              v24 = 246LL;
              goto LABEL_22;
            }
            v22 = v39;
            v39 = 0LL;
            if ( v14 )
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[2])(v14);
            v14 = v22;
            v31 = v22;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        }
        if ( v13 == 1 )
        {
          v36 = 0LL;
          v25 = Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccount>::As<Windows::Security::Credentials::IWebAccount2>(
                  &v31,
                  &v36);
          v6 = v25;
          if ( v25 >= 0 )
          {
            string = 0LL;
            v26 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v36 + 48LL))(v36, &string);
            v6 = v26;
            if ( v26 >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v6 = _AllocString<CTCoAllocPolicy>(v29, v28, (__int64)StringRawBuffer);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x104,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v26);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x100,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        }
        else
        {
          v6 = -2147023579;
        }
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        goto LABEL_36;
      }
      v10 = (unsigned int)v12;
      v11 = 225LL;
    }
    else
    {
      v10 = (unsigned int)v6;
      v11 = 221LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)v10);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)(unsigned int)v5);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  return (unsigned int)v6;
}
