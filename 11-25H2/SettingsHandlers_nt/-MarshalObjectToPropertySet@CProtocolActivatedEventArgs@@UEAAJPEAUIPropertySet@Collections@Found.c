/*
 * XREFs of ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1802A9560
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18027A99C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027DAD0 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18027EC18 (-MarshalObjectToPropertySet@CActivatedEventArgsWithViewIdBase@@QEAAJPEAUIPropertySet@Collections.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::MarshalObjectToPropertySet(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall **v6)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  PVOID Ptr; // rcx
  int v11; // eax
  HSTRING v12; // rcx
  HRESULT v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 (__fastcall *v18)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v19; // rdi
  _QWORD *v20; // rbx
  __int64 v21; // rax
  __int64 (__fastcall *v22)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  _QWORD *v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD *, __int64, __int64, _BYTE *); // rsi
  _BYTE v32[8]; // [rsp+30h] [rbp-19h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-11h] BYREF
  __int64 v34; // [rsp+40h] [rbp-9h] BYREF
  __int64 v35; // [rsp+48h] [rbp-1h] BYREF
  __int64 v36; // [rsp+50h] [rbp+7h] BYREF
  _QWORD *v37; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v38; // [rsp+60h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v40; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = CActivatedEventArgsWithViewIdBase::MarshalObjectToPropertySet(this + 6, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = *a2;
    v37 = 0LL;
    v38 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v8 = v7(
           (struct Windows::Foundation::Collections::IPropertySet *)a2,
           &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
           (__int64 *)&v37);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 96LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
        (const char *)(unsigned int)v8);
LABEL_27:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      return v5;
    }
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           v40,
           &v38);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 97LL;
      goto LABEL_7;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Ptr = this[37].Ptr;
    v34 = 0LL;
    if ( Ptr )
    {
      v11 = (*(__int64 (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 24LL))(
              Ptr,
              &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
              &v34);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x65,
          (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
          (const char *)(unsigned int)v11);
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        goto LABEL_27;
      }
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v35 = 0LL;
    WindowsDeleteString(0LL);
    v12 = (HSTRING)this[38].Ptr;
    newString = 0LL;
    v13 = WindowsDuplicateString(v12, &newString);
    v5 = v13;
    if ( v13 >= 0 )
    {
      v15 = v37;
      v16 = v34;
      v32[0] = 0;
      v17 = *v37;
      v40 = 0LL;
      v18 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v17 + 80);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Uri", 4u, 3u);
      v13 = v18(v15, v40, v16, v32);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v19 = v35;
        if ( !v35
          || (v20 = v37,
              v21 = *v37,
              v40 = 0LL,
              v22 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v21 + 80),
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Data", 5u, 4u),
              v13 = v22(v20, v40, v19, v32),
              v5 = v13,
              v13 >= 0) )
        {
          v23 = v38;
          v36 = 0LL;
          v24 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v38 + 144LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v25 = v24(v23, newString, &v36);
          v5 = v25;
          if ( v25 >= 0 )
          {
            v27 = v37;
            v28 = v36;
            v29 = *v37;
            v40 = 0LL;
            v30 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64, _BYTE *))(v29 + 80);
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"CallerPackageFamilyName",
              0x18u,
              0x17u);
            v25 = v30(v27, v40, v28, v32);
            v5 = v25;
            if ( v25 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
              WindowsDeleteString(newString);
              newString = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
              v5 = 0;
              goto LABEL_27;
            }
            v26 = 121LL;
          }
          else
          {
            v26 = 120LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
            (const char *)(unsigned int)v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          goto LABEL_15;
        }
        v14 = 116LL;
      }
      else
      {
        v14 = 112LL;
      }
    }
    else
    {
      v14 = 108LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
      (const char *)(unsigned int)v13);
LABEL_15:
    WindowsDeleteString(newString);
    newString = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B,
    (__int64)"onecoreuap\\shell\\lib\\activationeventsshell\\protocolactivated.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
