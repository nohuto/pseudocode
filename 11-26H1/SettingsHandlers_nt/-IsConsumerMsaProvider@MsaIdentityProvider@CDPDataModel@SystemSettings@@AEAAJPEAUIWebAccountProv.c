/*
 * XREFs of ?IsConsumerMsaProvider@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebAccountProvider@Credentials@Security@Windows@@PEA_N@Z @ 0x1800B1A44
 * Callers:
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800B1498 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800B1730 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v11; // r14d
  PCWSTR StringRawBuffer; // rax
  int v13; // r9d
  const WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  const WCHAR *v18; // rcx
  bool v19; // si
  PCWSTR v20; // rax
  int v21; // r9d
  const WCHAR *v22; // r8
  __int64 v23; // rax
  const WCHAR *v24; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v27; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v28; // [rsp+90h] [rbp+50h] BYREF
  HSTRING string; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  string = 0LL;
  v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Security::Credentials::IWebAccountProvider *, GUID *, __int64 *), HSTRING *))(*a2)[6])(
         a2,
         &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v27 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v9 = v8(
           (struct Windows::Security::Credentials::IWebAccountProvider *)a2,
           &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
           &v27);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_31;
    }
    v28 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 56LL))(v27, &v28);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)(unsigned int)v10);
LABEL_30:
      Windows::Internal::String::~String(&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v7 = v11;
      goto LABEL_31;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v13 = -(StringRawBuffer != 0LL);
    v14 = &LocaleName;
    if ( StringRawBuffer )
      v14 = StringRawBuffer;
    v15 = *((_QWORD *)this + 6);
    v16 = -1LL;
    if ( v15 == -1 )
    {
      v17 = *((_QWORD *)this + 5);
      if ( v17 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( *(_WORD *)(v17 + 2 * v15) );
        v18 = (const WCHAR *)*((_QWORD *)this + 5);
LABEL_17:
        v19 = 1;
        if ( CompareStringOrdinal(v18, v15, v14, v13, 1) != 2 )
          goto LABEL_28;
        v20 = WindowsGetStringRawBuffer(v28, 0LL);
        v21 = -(v20 != 0LL);
        v22 = &LocaleName;
        if ( v20 )
          v22 = v20;
        if ( *((_QWORD *)this + 9) == -1LL )
        {
          v23 = *((_QWORD *)this + 8);
          if ( v23 )
          {
            do
              ++v16;
            while ( *(_WORD *)(v23 + 2 * v16) );
            v24 = (const WCHAR *)*((_QWORD *)this + 8);
LABEL_27:
            if ( CompareStringOrdinal(v24, v16, v22, v21, 1) == 2 )
            {
LABEL_29:
              *a3 = v19;
              goto LABEL_30;
            }
LABEL_28:
            v19 = 0;
            goto LABEL_29;
          }
          LODWORD(v16) = 0;
        }
        else
        {
          v24 = (const WCHAR *)*((_QWORD *)this + 8);
          v16 = *((_QWORD *)this + 9);
          if ( v24 )
            goto LABEL_27;
        }
        v24 = &LocaleName;
        goto LABEL_27;
      }
      LODWORD(v15) = 0;
    }
    else
    {
      v18 = (const WCHAR *)*((_QWORD *)this + 5);
      if ( v18 )
        goto LABEL_17;
    }
    v18 = &LocaleName;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x163,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  Windows::Internal::String::~String(&string);
  return v7;
}
