/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x180031B0C
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180031610 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017A410 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180031FFC (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180032490 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003270C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFA8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x18008DB4C (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x18009D728 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1800C62A0 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BJA@AA @ 0x18013657C (--_9IPropertyValueStatics@Foundation@Windows@@$BJA@AA.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGA@AA @ 0x180149970 (--_9IPropertyValue@Foundation@Windows@@$BGA@AA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v12; // edx
  unsigned int v13; // r8d
  HSTRING v14; // rbx
  int v15; // edx
  unsigned int v16; // r8d
  char v17; // si
  struct Windows::Foundation::IPropertyValue *v18; // rcx
  int v19; // eax
  char v20; // al
  unsigned __int64 v21; // rbx
  unsigned int v22; // eax
  UINT32 v23; // edx
  HRESULT v24; // eax
  int v25; // edx
  unsigned int v26; // r8d
  HSTRING v27; // rbx
  struct Windows::Foundation::IPropertyValue *v28; // rcx
  int v29; // eax
  char v30; // al
  HRESULT v31; // eax
  int v32; // edx
  unsigned int v33; // r8d
  HSTRING v34; // rbx
  struct Windows::Foundation::IPropertyValue *v35; // rcx
  int v36; // eax
  char v37; // al
  HRESULT v38; // eax
  int v39; // edx
  unsigned int v40; // r8d
  HSTRING v41; // rbx
  HWND *v42; // r9
  struct Windows::Foundation::IPropertyValue *v43; // rcx
  int v44; // eax
  HWND v45; // rdx
  bool *v46; // r9
  CallerIdentity *v47; // rbx
  unsigned __int16 **v48; // r8
  HWND v49; // rdx
  const unsigned __int16 *v50; // rdx
  ViewSizePreferenceHelpers *v51; // rcx
  _BYTE v52[8]; // [rsp+20h] [rbp-60h] BYREF
  struct Windows::Foundation::IPropertyValue *v53; // [rsp+28h] [rbp-58h] BYREF
  char v54; // [rsp+30h] [rbp-50h] BYREF
  char v55; // [rsp+31h] [rbp-4Fh] BYREF
  unsigned __int16 v56; // [rsp+32h] [rbp-4Eh] BYREF
  ViewSizePreferenceHelpers *v57; // [rsp+38h] [rbp-48h] BYREF
  ViewSizePreferenceHelpers *v58; // [rsp+40h] [rbp-40h] BYREF
  int v59; // [rsp+48h] [rbp-38h] BYREF
  CallerIdentity::ApiPolicyChecker *v60; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v57 = 0LL;
  v7 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  v8 = v7((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v57);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    v58 = v57;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v58);
    string = 0LL;
    v11 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v11 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
    v14 = string;
    v59 = 0;
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    v17 = 1;
    if ( Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
           v14,
           &v53) >= 0 )
    {
      v19 =  Windows::Foundation::IPropertyValue::`vcall'{96,{flat}}(v53, &v59);
      if ( v19 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        v20 = 1;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"OneCore\\Internal\\Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    }
    else
    {
      v18 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    v20 = 0;
LABEL_15:
    if ( v20 && (v59 & 0x1000000) != 0 )
      v10 = 1;
    string = 0LL;
    v21 = -1LL;
    do
      ++v21;
    while ( aShellshouldlau[v21] );
    if ( v21 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v15, v16);
      JUMPOUT(0x180031FF3LL);
    }
    v22 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v21);
    v23 = v22 - 1;
    if ( (unsigned int)v21 < v22 )
      v23 = v21;
    v24 = WindowsCreateStringReference((PCWSTR)L"ShellShouldLaunchAppMinimized", v23, &hstringHeader, &string);
    if ( v24 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v24, v25, v26);
    v27 = string;
    v54 = 0;
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    if ( Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
           v27,
           &v53) >= 0 )
    {
      v29 =  Windows::Foundation::IPropertyValueStatics::`vcall'{144,{flat}}(v53, &v54);
      if ( v29 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        v30 = 1;
        goto LABEL_33;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    }
    else
    {
      v28 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v28 + 16LL))(v28);
      }
    }
    v30 = 0;
LABEL_33:
    if ( v30 && v54 )
      v10 = 16;
    string = 0LL;
    v31 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v31 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v31, v32, v33);
    v34 = string;
    v55 = 0;
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    if ( Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
           v34,
           &v53) >= 0 )
    {
      v36 =  Windows::Foundation::IPropertyValueStatics::`vcall'{144,{flat}}(v53, &v55);
      if ( v36 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        v37 = 1;
        goto LABEL_46;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    }
    else
    {
      v35 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
    v37 = 0;
LABEL_46:
    if ( v37 && v55 )
      v10 |= 4u;
    string = 0LL;
    v38 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v38 < 0 )
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v38, v39, v40);
    v41 = string;
    v52[0] = 0;
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    if ( Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v58,
           v41,
           &v53) >= 0 )
    {
      v44 =  Windows::Foundation::IPropertyValueStatics::`vcall'{144,{flat}}(v53, v52);
      if ( v44 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        goto LABEL_59;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"OneCore\\Internal\\Shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    }
    else
    {
      v43 = v53;
      if ( v53 )
      {
        v53 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v43 + 16LL))(v43);
      }
    }
    v17 = 0;
LABEL_59:
    if ( v17 )
    {
      if ( v52[0] )
        v10 |= 8u;
    }
    else
    {
      v52[0] = 0;
    }
    LODWORD(v53) = 0;
    v60 = 0LL;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v57,
                (struct Windows::Foundation::Collections::IPropertySet *)&v53,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v60,
                v42) >= 0 )
    {
      LOBYTE(v56) = 0;
      v47 = v60;
      if ( CallerIdentity::CheckCapabilityFromWindow(v60, v45, &v56, v46) < 0 || !(_BYTE)v56 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v52[0] )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( CallerIdentity::GetImmersiveAppIdFromWindow(v47, (HWND)&hstringHeader, v48) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v47, v49) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v50) < 0 )
          {
            v10 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
    }
    LODWORD(a3->__vftable) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
    v51 = v57;
    if ( v57 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v51 + 16LL))(v51);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x46,
    (__int64)"shell\\inc\\PositionerPropertySetHelpers.h",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  return v9;
}
