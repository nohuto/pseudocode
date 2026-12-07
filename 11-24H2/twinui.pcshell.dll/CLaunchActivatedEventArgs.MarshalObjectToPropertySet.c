/*
 * XREFs of ?MarshalObjectToPropertySet@CLaunchActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithPrelaunchAndViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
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
  int ActivationFactory; // eax
  HRESULT v9; // eax
  HSTRING v10; // rbx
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
  _QWORD *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 (__fastcall *v24)(_QWORD *, HSTRING, __int64, char *); // rsi
  HRESULT v25; // eax
  int v26; // eax
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, HSTRING, __int64 *); // rdi
  int v29; // eax
  _QWORD *v30; // rbx
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 (__fastcall *v33)(_QWORD *, HSTRING, __int64, char *); // rsi
  HRESULT v34; // eax
  int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rdx
  _QWORD *v42; // rbx
  __int64 v43; // rax
  __int64 (__fastcall *v44)(_QWORD *, HSTRING, __int64, char *); // rsi
  char v45[8]; // [rsp+30h] [rbp-29h] BYREF
  HSTRING v46; // [rsp+38h] [rbp-21h] BYREF
  HSTRING v47; // [rsp+40h] [rbp-19h] BYREF
  __int64 v48; // [rsp+48h] [rbp-11h] BYREF
  __int64 v49; // [rsp+50h] [rbp-9h] BYREF
  __int64 v50; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v51; // [rsp+60h] [rbp+7h] BYREF
  __int64 v52; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithPrelaunchAndViewIdBase::MarshalObjectToPropertySet(this - 32, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      100LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = *a2;
  v51 = 0LL;
  v52 = 0LL;
  v7 = *v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  ActivationFactory = v7(
                        (struct Windows::Foundation::Collections::IPropertySet *)a2,
                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                        (__int64 *)&v51);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 105LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v40,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_23;
  }
  string = 0LL;
  v9 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v10,
                        (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                        (__int64)&v52);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v40 = 106LL;
    goto LABEL_34;
  }
  v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)this[-2].Ptr + 6);
  WindowsDeleteString(0LL);
  v46 = 0LL;
  v12 = v11(this - 2, &v46);
  v5 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      110LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_22;
  }
  v13 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)this[-2].Ptr + 7);
  WindowsDeleteString(0LL);
  v47 = 0LL;
  v14 = v13(this - 2, &v47);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v14);
LABEL_21:
    WindowsDeleteString(v47);
    v47 = 0LL;
LABEL_22:
    WindowsDeleteString(v46);
    v46 = 0LL;
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    return v5;
  }
  Ptr = this[-1].Ptr;
  v48 = 0LL;
  v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64 *))Ptr[6];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
  v17 = v16(this - 1, &v48);
  v5 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v17);
LABEL_42:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v48);
    goto LABEL_21;
  }
  v18 = v52;
  v49 = 0LL;
  v19 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v52 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  v20 = v19(v18, v46, &v49);
  v5 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v20);
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    goto LABEL_42;
  }
  v21 = v51;
  v22 = v49;
  v45[0] = 0;
  v23 = *v51;
  string = 0LL;
  v24 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v23 + 80);
  v25 = WindowsCreateStringReference(L"Arguments", 9u, &hstringHeader, &string);
  if ( v25 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
    __debugbreak();
  }
  v26 = v24(v21, string, v22, v45);
  v5 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      122LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v26);
    goto LABEL_19;
  }
  v27 = v52;
  v50 = 0LL;
  v28 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v52 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  v29 = v28(v27, v47, &v50);
  v5 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v39 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    goto LABEL_21;
  }
  v30 = v51;
  v31 = v50;
  v32 = *v51;
  string = 0LL;
  v33 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v32 + 80);
  v34 = WindowsCreateStringReference(L"TileId", 6u, &hstringHeader, &string);
  if ( v34 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v34);
    __debugbreak();
  }
  v35 = v33(v30, string, v31, v45);
  v5 = v35;
  if ( v35 < 0 )
  {
    v41 = 126LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v41,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
    goto LABEL_41;
  }
  v36 = v48;
  if ( v48 )
  {
    v42 = v51;
    v43 = *v51;
    string = 0LL;
    v44 = *(__int64 (__fastcall **)(_QWORD *, HSTRING, __int64, char *))(v43 + 80);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TileActivatedInfo", 0x12u, 0x11u);
    v35 = v44(v42, string, v36, v45);
    v5 = v35;
    if ( v35 < 0 )
    {
      v41 = 130LL;
      goto LABEL_40;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  v37 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  WindowsDeleteString(v47);
  v47 = 0LL;
  WindowsDeleteString(v46);
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  return 0LL;
}
