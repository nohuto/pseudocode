/*
 * XREFs of ?_IsPropertySetContextHolographic@HolographicPositioner@@AEAA?AW4HolographicDetermination@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_IsViewContextHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowManaged@HolographicPositioner@@UEAAJPEAUHWND__@@PEAH@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HolographicPositioner::_IsPropertySetContextHolographic(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  HRESULT v4; // eax
  HSTRING v5; // rdi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  char v10; // al
  HRESULT v11; // eax
  HSTRING v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  char v17; // al
  HRESULT v18; // eax
  __int64 v19; // r8
  char v20; // al
  unsigned int v21; // eax
  UINT32 v22; // edx
  HRESULT v23; // eax
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v27; // rdi
  unsigned int v28; // ebx
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  __int64 v32; // r8
  _BYTE v33[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v34; // [rsp+28h] [rbp-48h] BYREF
  int v35; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v36; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v37; // [rsp+38h] [rbp-38h] BYREF
  int v38; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v39[7]; // [rsp+44h] [rbp-2Ch] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = a2;
  LODWORD(v34) = 0;
  v37 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v37);
  string = 0LL;
  v4 = WindowsCreateStringReference(L"AppInstanceId", 0xDu, (HSTRING_HEADER *)&v39[1], &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = string;
  v33[0] = 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  if ( !v2 )
  {
    goto LABEL_5;
  }
  v6 = (**(__int64 (__fastcall ***)(unsigned __int64, GUID *, __int64 *))v2)(
         v2,
         &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
         &v34);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      (const char *)(unsigned int)v6);
LABEL_5:
    v7 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v34 + 64LL))(v34, v5, v33);
  if ( v8 < 0 )
  {
    goto LABEL_57;
  }
  v9 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v33[0] )
  {
    v10 = 1;
    goto LABEL_13;
  }
  while ( 1 )
  {
LABEL_12:
    v10 = 0;
LABEL_13:
    if ( v10 )
    {
      goto LABEL_66;
    }
    string = 0LL;
    v11 = WindowsCreateStringReference(L"DesignatedHolographicLaunch", 0x1Bu, (HSTRING_HEADER *)&v39[1], &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
      __debugbreak();
    }
    v12 = string;
    v33[0] = 0;
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    if ( !v2 )
    {
      goto LABEL_18;
    }
    v13 = (**(__int64 (__fastcall ***)(unsigned __int64, GUID *, __int64 *))v2)(
            v2,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            &v34);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v13);
LABEL_18:
      v14 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
LABEL_26:
      v17 = 0;
      goto LABEL_27;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v34 + 64LL))(v34, v12, v33);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        148LL,
        (__int64)"onecore\\internal\\shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_26;
    }
    v16 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( !v33[0] )
    {
      goto LABEL_26;
    }
    while ( 1 )
    {
      v17 = 1;
LABEL_27:
      if ( v17 )
      {
        goto LABEL_66;
      }
      v38 = 0;
      string = 0LL;
      v18 = WindowsCreateStringReference(L"ClientRequestedNavigationType", 0x1Du, (HSTRING_HEADER *)&v39[1], &string);
      if ( v18 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
        __debugbreak();
      }
      LODWORD(v34) = 1;
      if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  &v37,
                  (__int64)string,
                  v19,
                  &v38) < 0
        || (v20 = 1, v38 != 1) )
      {
        v20 = 0;
      }
      if ( v20 )
      {
        v39[0] = 0;
        string = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          (HSTRING_HEADER *)&v39[1],
          L"SwitchAsync_IdTo",
          0x11u,
          0x10u);
        if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                    &v37,
                    (__int64)string,
                    v32,
                    v39) >= 0 )
        {
          v35 = 0;
          if ( (int)HolographicPositioner::IsWindowManaged((HolographicPositioner *)(a1 + 136), (HWND)v39[0], &v35) >= 0 )
          {
            v28 = (v35 != 0) + 1;
            goto LABEL_50;
          }
        }
      }
      v36 = 0;
      string = 0LL;
      v2 = -1LL;
      do
      {
        ++v2;
      }
      while ( aViewsizeprefer_1[v2] );
      if ( v2 <= 0xFFFFFFFF )
      {
        break;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v2);
    v22 = v21 - 1;
    if ( (unsigned int)v2 < v21 )
    {
      v22 = v2;
    }
    v23 = WindowsCreateStringReference(L"ViewSizePreferences.SourceWindow", v22, (HSTRING_HEADER *)&v39[1], &string);
    if ( v23 >= 0 )
    {
      break;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v23);
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      148LL,
      (__int64)"onecore\\internal\\shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  }
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v37, (__int64)string, v24, &v36) >= 0 )
  {
    v25 = v36;
  }
  else
  {
    v25 = 0;
    v36 = 0;
  }
  if ( !v25 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    return 0LL;
  }
  v27 = v25;
  v28 = 0;
  v35 = 0;
  if ( (int)Windows::Internal::Shell::Holographic::GetWindowDisplayContext(v25, 1u, (__int64)&v35) < 0 )
  {
LABEL_45:
    v29 = *(_QWORD *)(a1 + 256);
    if ( v29 )
    {
      LODWORD(v34) = 0;
      v30 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v29 + 40LL))(v29, v27, &v34);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1414LL,
          (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
          (const char *)(unsigned int)v30);
      }
      else
      {
        v31 = v28;
        if ( (_DWORD)v34 )
        {
          v31 = 2;
        }
        v28 = v31;
      }
    }
    goto LABEL_50;
  }
  if ( v35 != 1 )
  {
    v28 = 1;
    goto LABEL_45;
  }
LABEL_66:
  v28 = 2;
LABEL_50:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return v28;
}
