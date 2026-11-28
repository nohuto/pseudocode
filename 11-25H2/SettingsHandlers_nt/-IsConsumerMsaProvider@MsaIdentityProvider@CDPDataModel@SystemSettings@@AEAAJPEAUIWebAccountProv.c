/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x18010BC80
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18010B6FC (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18010B978 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::IsConsumerMsaProvider(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        __int64 (__fastcall ***a2)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *),
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  PCWSTR StringRawBuffer; // rax
  int v12; // r9d
  const WCHAR *v13; // r14
  const WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  const WCHAR *v17; // rcx
  bool v18; // di
  PCWSTR v19; // rax
  int v20; // r9d
  const WCHAR *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v26; // [rsp+78h] [rbp+48h] BYREF
  HSTRING v27; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0;
  string = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *), HSTRING *))(*a2)[6])(
         a2,
         &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v26 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v9 = v8(
           (struct Windows::Security::Credentials::IWebAccountProvider *)a2,
           &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
           &v26);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v27 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 56LL))(v26, &v27);
      v7 = v10;
      if ( v10 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v12 = -(StringRawBuffer != 0LL);
        v13 = &LocaleName;
        v14 = &LocaleName;
        if ( StringRawBuffer )
          v14 = StringRawBuffer;
        v15 = *((_QWORD *)this + 6);
        if ( v15 == -1 )
        {
          v16 = *((_QWORD *)this + 5);
          if ( v16 )
          {
            do
              ++v15;
            while ( *(_WORD *)(v16 + 2 * v15) );
          }
          else
          {
            LODWORD(v15) = 0;
          }
        }
        v17 = &LocaleName;
        if ( *((_QWORD *)this + 5) )
          v17 = (const WCHAR *)*((_QWORD *)this + 5);
        v18 = 1;
        if ( CompareStringOrdinal(v17, v15, v14, v12, 1) != 2 )
          goto LABEL_27;
        v19 = WindowsGetStringRawBuffer(v27, 0LL);
        v20 = -(v19 != 0LL);
        v21 = &LocaleName;
        if ( v19 )
          v21 = v19;
        v22 = *((_QWORD *)this + 9);
        if ( v22 == -1 )
        {
          v23 = *((_QWORD *)this + 8);
          if ( v23 )
          {
            do
              ++v22;
            while ( *(_WORD *)(v23 + 2 * v22) );
          }
          else
          {
            LODWORD(v22) = 0;
          }
        }
        if ( *((_QWORD *)this + 8) )
          v13 = (const WCHAR *)*((_QWORD *)this + 8);
        if ( CompareStringOrdinal(v13, v22, v21, v20, 1) != 2 )
LABEL_27:
          v18 = 0;
        *a3 = v18;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v10);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
      (const char *)(unsigned int)v6);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return v7;
}
