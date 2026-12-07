/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BJA@AA
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  __int64 (__fastcall *v7)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edi
  HRESULT v11; // eax
  HSTRING v12; // rbx
  char v13; // si
  struct Windows::Foundation::IPropertyValue *v14; // rcx
  int v15; // eax
  char v16; // al
  unsigned __int64 v17; // rbx
  unsigned int v18; // eax
  UINT32 v19; // edx
  HRESULT v20; // eax
  HSTRING v21; // rbx
  struct Windows::Foundation::IPropertyValue *v22; // rcx
  int v23; // eax
  char v24; // al
  HRESULT v25; // eax
  HSTRING v26; // rbx
  struct Windows::Foundation::IPropertyValue *v27; // rcx
  int v28; // eax
  char v29; // al
  HRESULT v30; // eax
  HSTRING v31; // rbx
  HWND *v32; // r9
  struct Windows::Foundation::IPropertyValue *v33; // rcx
  int v34; // eax
  HWND v35; // rdx
  bool *v36; // r9
  CallerIdentity *v37; // rbx
  unsigned __int16 **v38; // r8
  HWND v39; // rdx
  const unsigned __int16 *v40; // rdx
  ViewSizePreferenceHelpers *v41; // rcx
  _BYTE v42[8]; // [rsp+20h] [rbp-60h] BYREF
  struct Windows::Foundation::IPropertyValue *v43; // [rsp+28h] [rbp-58h] BYREF
  char v44; // [rsp+30h] [rbp-50h] BYREF
  char v45; // [rsp+31h] [rbp-4Fh] BYREF
  unsigned __int16 v46; // [rsp+32h] [rbp-4Eh] BYREF
  ViewSizePreferenceHelpers *v47; // [rsp+38h] [rbp-48h] BYREF
  ViewSizePreferenceHelpers *v48; // [rsp+40h] [rbp-40h] BYREF
  int v49; // [rsp+48h] [rbp-38h] BYREF
  CallerIdentity::ApiPolicyChecker *v50; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(a3->lpVtbl) = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  v47 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v8 = v7((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v47);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    v48 = v47;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v48);
    string = 0LL;
    v11 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v11 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
    }
    v12 = string;
    v49 = 0;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v13 = 1;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                v12,
                &v43) >= 0 )
    {
      v15 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}((__int64)v43, (__int64)&v49);
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v16 = 1;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    }
    else
    {
      v14 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
    v16 = 0;
LABEL_15:
    if ( v16 && (v49 & 0x1000000) != 0 )
    {
      v10 = 1;
    }
    string = 0LL;
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( aShellshouldlau[v17] );
    if ( v17 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x180032003LL);
    }
    v18 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v17);
    v19 = v18 - 1;
    if ( (unsigned int)v17 < v18 )
    {
      v19 = v17;
    }
    v20 = WindowsCreateStringReference(L"ShellShouldLaunchAppMinimized", v19, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    }
    v21 = string;
    v44 = 0;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                v21,
                &v43) >= 0 )
    {
      v23 =  Windows::Foundation::IPropertyValueStatics::`vcall'{144,{flat}}((__int64)v43, (__int64)&v44);
      if ( v23 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v24 = 1;
        goto LABEL_33;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    }
    else
    {
      v22 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    v24 = 0;
LABEL_33:
    if ( v24 && v44 )
    {
      v10 = 16;
    }
    string = 0LL;
    v25 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v25 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
    }
    v26 = string;
    v45 = 0;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                v26,
                &v43) >= 0 )
    {
      v28 =  Windows::Foundation::IPropertyValueStatics::`vcall'{144,{flat}}((__int64)v43, (__int64)&v45);
      if ( v28 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v29 = 1;
        goto LABEL_46;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    }
    else
    {
      v27 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    v29 = 0;
LABEL_46:
    if ( v29 && v45 )
    {
      v10 |= 4u;
    }
    string = 0LL;
    v30 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v30 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v30);
    }
    v31 = string;
    v42[0] = 0;
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                v31,
                &v43) >= 0 )
    {
      v34 =  Windows::Foundation::IPropertyValueStatics::`vcall'{144,{flat}}((__int64)v43, (__int64)v42);
      if ( v34 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        goto LABEL_59;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    }
    else
    {
      v33 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    v13 = 0;
LABEL_59:
    if ( v13 )
    {
      if ( v42[0] )
      {
        v10 |= 8u;
      }
    }
    else
    {
      v42[0] = 0;
    }
    LODWORD(v43) = 0;
    v50 = 0LL;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v47,
                (struct Windows::Foundation::Collections::IPropertySet *)&v43,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v50,
                v32) >= 0 )
    {
      LOBYTE(v46) = 0;
      v37 = v50;
      if ( (int)CallerIdentity::CheckCapabilityFromWindow(v50, v35, &v46, v36) < 0 || !(_BYTE)v46 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v42[0] )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v37, &hstringHeader, v38) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v37, v39) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v40) < 0 )
          {
            v10 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
    }
    LODWORD(a3->lpVtbl) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v41 = v47;
    if ( v47 )
    {
      v47 = 0LL;
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  return v9;
}
