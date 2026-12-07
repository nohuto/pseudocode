/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLaunchActivatedEventArgs::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, HSTRING *); // rbx
  int v12; // eax
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, HSTRING *); // rbx
  int v14; // eax
  _QWORD *Ptr; // rax
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  _QWORD *v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rax
  __int64 (__fastcall *v25)(_QWORD *, __int64, __int64, char *); // rsi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING, __int64 *); // rdi
  int v28; // eax
  __int64 v29; // rdx
  _QWORD *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 (__fastcall *v33)(_QWORD *, __int64, __int64, char *); // rsi
  __int64 v34; // rdi
  _QWORD *v35; // rbx
  __int64 v36; // rax
  __int64 (__fastcall *v37)(_QWORD *, __int64, __int64, char *); // rsi
  char v39[8]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  HSTRING v41; // [rsp+40h] [rbp-19h] BYREF
  __int64 v42; // [rsp+48h] [rbp-11h] BYREF
  __int64 v43; // [rsp+50h] [rbp-9h] BYREF
  __int64 v44; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v45; // [rsp+60h] [rbp+7h] BYREF
  __int64 v46; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  __int64 v48; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(this - 32, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v45 = 0LL;
    v46 = 0LL;
    v7 = *v6;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>((__int64 *)&v45);
    v9 = v7((struct Windows::Foundation::Collections::IPropertySet *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 105LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      return v5;
    }
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v48,
           &v46);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 106LL;
      goto LABEL_7;
    }
    v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)this[-2].Ptr + 6);
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = v11(this - 2, &string);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v12);
LABEL_10:
      WindowsDeleteString(string);
LABEL_32:
      string = 0LL;
      goto LABEL_33;
    }
    v13 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)this[-2].Ptr + 7);
    WindowsDeleteString(0LL);
    v41 = 0LL;
    v14 = v13(this - 2, &v41);
    v5 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        113LL,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v14);
LABEL_13:
      WindowsDeleteString(v41);
      v41 = 0LL;
      goto LABEL_10;
    }
    Ptr = this[-1].Ptr;
    v42 = 0LL;
    v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))Ptr[6];
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
    v17 = v16(this - 1, &v42);
    v5 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        116LL,
        (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
        (const char *)(unsigned int)v17);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
      goto LABEL_13;
    }
    v18 = v46;
    v43 = 0LL;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v46 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v20 = v19(v18, string, &v43);
    v5 = v20;
    if ( v20 >= 0 )
    {
      v22 = v45;
      v23 = v43;
      v39[0] = 0;
      v24 = *v45;
      v48 = 0LL;
      v25 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v24 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Arguments", 0xAu, 9u);
      v20 = v25(v22, v48, v23, v39);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v26 = v46;
        v44 = 0LL;
        v27 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v46 + 144LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        v28 = v27(v26, v41, &v44);
        v5 = v28;
        if ( v28 >= 0 )
        {
          v30 = v45;
          v31 = v44;
          v32 = *v45;
          v48 = 0LL;
          v33 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v32 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TileId", 7u, 6u);
          v28 = v33(v30, v48, v31, v39);
          v5 = v28;
          if ( v28 >= 0 )
          {
            v34 = v42;
            if ( !v42
              || (v35 = v45,
                  v36 = *v45,
                  v48 = 0LL,
                  v37 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, char *))(v36 + 80),
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &hstringHeader,
                    L"TileActivatedInfo",
                    0x12u,
                    0x11u),
                  v28 = v37(v35, v48, v34, v39),
                  v5 = v28,
                  v28 >= 0) )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
              Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v42);
              WindowsDeleteString(v41);
              v41 = 0LL;
              WindowsDeleteString(string);
              v5 = 0;
              goto LABEL_32;
            }
            v29 = 130LL;
          }
          else
          {
            v29 = 126LL;
          }
        }
        else
        {
          v29 = 125LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        goto LABEL_20;
      }
      v21 = 122LL;
    }
    else
    {
      v21 = 120LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v20);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    100LL,
    (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
