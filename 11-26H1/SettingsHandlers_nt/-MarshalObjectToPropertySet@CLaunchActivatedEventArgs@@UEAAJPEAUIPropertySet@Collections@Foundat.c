/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180275210
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802278E4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18022881C (-MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        CLaunchActivatedEventArgs *this,
        struct Windows::Foundation::Collections::IPropertySet *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, _QWORD **); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, _QWORD **); // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(char *, HSTRING *); // rbx
  int v11; // eax
  __int64 (__fastcall *v12)(char *, HSTRING *); // rbx
  int v13; // eax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(char *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 (__fastcall *v24)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, HSTRING, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  _QWORD *v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rax
  __int64 (__fastcall *v32)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v33; // rdi
  _QWORD *v34; // rbx
  __int64 v35; // rax
  __int64 (__fastcall *v36)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v38[8]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  HSTRING v40; // [rsp+40h] [rbp-19h] BYREF
  __int64 v41; // [rsp+48h] [rbp-11h] BYREF
  __int64 v42; // [rsp+50h] [rbp-9h] BYREF
  __int64 v43; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp+7h] BYREF
  __int64 v45; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  __int64 v47; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(
         (CLaunchActivatedEventArgs *)((char *)this - 256),
         a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, _QWORD **))a2;
    v44 = 0LL;
    v45 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v8 = v7(a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v44);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 105LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v8);
LABEL_33:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      return v5;
    }
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v47,
           &v45);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 106LL;
      goto LABEL_7;
    }
    v10 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = v10((char *)this - 16, &string);
    v5 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v11);
LABEL_10:
      WindowsDeleteString(string);
LABEL_32:
      string = 0LL;
      goto LABEL_33;
    }
    v12 = *(__int64 (__fastcall **)(char *, HSTRING *))(*((_QWORD *)this - 2) + 56LL);
    WindowsDeleteString(0LL);
    v40 = 0LL;
    v13 = v12((char *)this - 16, &v40);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x71,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v13);
LABEL_13:
      WindowsDeleteString(v40);
      v40 = 0LL;
      goto LABEL_10;
    }
    v14 = *((_QWORD *)this - 1);
    v41 = 0LL;
    v15 = *(__int64 (__fastcall **)(char *, __int64 *))(v14 + 48);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v41);
    v16 = v15((char *)this - 8, &v41);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x74,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v16);
LABEL_16:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v41);
      goto LABEL_13;
    }
    v17 = v45;
    v42 = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v45 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v19 = v18(v17, string, &v42);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v21 = v44;
      v22 = v42;
      v38[0] = 0;
      v23 = *v44;
      v47 = 0LL;
      v24 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v23 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Arguments", 0xAu, 9u);
      v19 = v24(v21, v47, v22, v38);
      v5 = v19;
      if ( v19 >= 0 )
      {
        v25 = v45;
        v43 = 0LL;
        v26 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v45 + 144LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        v27 = v26(v25, v40, &v43);
        v5 = v27;
        if ( v27 >= 0 )
        {
          v29 = v44;
          v30 = v43;
          v31 = *v44;
          v47 = 0LL;
          v32 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v31 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TileId", 7u, 6u);
          v27 = v32(v29, v47, v30, v38);
          v5 = v27;
          if ( v27 >= 0 )
          {
            v33 = v41;
            if ( !v41
              || (v34 = v44,
                  v35 = *v44,
                  v47 = 0LL,
                  v36 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v35 + 80),
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &hstringHeader,
                    L"TileActivatedInfo",
                    0x12u,
                    0x11u),
                  v27 = v36(v34, v47, v33, v38),
                  v5 = v27,
                  v27 >= 0) )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v41);
              WindowsDeleteString(v40);
              v40 = 0LL;
              WindowsDeleteString(string);
              v5 = 0;
              goto LABEL_32;
            }
            v28 = 130LL;
          }
          else
          {
            v28 = 126LL;
          }
        }
        else
        {
          v28 = 125LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v28,
          (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        goto LABEL_20;
      }
      v20 = 122LL;
    }
    else
    {
      v20 = 120LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v19);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
