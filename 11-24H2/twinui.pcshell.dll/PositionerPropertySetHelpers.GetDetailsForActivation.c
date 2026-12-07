/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?ControlGainedForActivation@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePosition@TabletModePositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?IsActivatedWithForegroundRights@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsBackgroundActivation@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?IsBackgroundActivation@KioskPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?SetPositionOfExistingView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@HolographicPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?ShouldHandleActivation@SurfaceHubPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 *     ?GetTargetViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **),
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  __int64 (__fastcall *v8)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  ViewSizePreferenceHelpers *v11; // rcx
  int v12; // ebx
  HRESULT v13; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // rsi
  unsigned int v16; // eax
  UINT32 v17; // edx
  HRESULT v18; // eax
  __int64 v19; // r8
  HRESULT v20; // eax
  __int64 v21; // r8
  HRESULT v22; // eax
  __int64 v23; // r8
  HWND *v24; // r9
  bool *v25; // r9
  CallerIdentity *v26; // rsi
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v27; // r8
  unsigned __int16 **v28; // r8
  HWND v29; // rdx
  const unsigned __int16 *v30; // rdx
  int TargetViewSizePreferenceFromPropertySet; // eax
  ViewSizePreferenceHelpers *v32; // rcx
  char v33; // [rsp+20h] [rbp-50h] BYREF
  char v34; // [rsp+21h] [rbp-4Fh] BYREF
  char v35; // [rsp+22h] [rbp-4Eh] BYREF
  unsigned __int16 v36; // [rsp+23h] [rbp-4Dh] BYREF
  ViewSizePreferenceHelpers *v37; // [rsp+28h] [rbp-48h] BYREF
  ViewSizePreferenceHelpers *v38; // [rsp+30h] [rbp-40h] BYREF
  int v39; // [rsp+38h] [rbp-38h] BYREF
  int v40; // [rsp+3Ch] [rbp-34h] BYREF
  CallerIdentity::ApiPolicyChecker *v41; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  LODWORD(a3->lpVtbl) = 0;
  if ( a4 )
  {
    *(_QWORD *)a4 = 0LL;
    *((_QWORD *)a4 + 1) = 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v37 = 0LL;
  v8 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  v9 = v8((struct IApplicationView *)a2, &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c, &v37);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = 0;
    v38 = v37;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v38);
    v39 = 0;
    string = 0LL;
    v13 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                &v38,
                (__int64)string,
                v14,
                &v39) >= 0
      && (v39 & 0x1000000) != 0 )
    {
      v12 = 1;
    }
    v34 = 0;
    string = 0LL;
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( aShellshouldlau[v15] );
    if ( v15 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x1800BD97FLL);
    }
    v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15);
    v17 = v16 - 1;
    if ( (unsigned int)v15 < v16 )
    {
      v17 = v15;
    }
    v18 = WindowsCreateStringReference(L"ShellShouldLaunchAppMinimized", v17, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v38,
                (__int64)string,
                v19,
                &v34) >= 0
      && v34 )
    {
      v12 = 16;
    }
    v35 = 0;
    string = 0LL;
    v20 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v38,
                (__int64)string,
                v21,
                &v35) >= 0
      && v35 )
    {
      v12 |= 4u;
    }
    v33 = 0;
    string = 0LL;
    v22 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v22 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
    }
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v38,
                (__int64)string,
                v23,
                &v33) < 0 )
    {
      v33 = 0;
    }
    else if ( v33 )
    {
      v12 |= 8u;
    }
    v40 = 0;
    v41 = 0LL;
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v37,
                (struct Windows::Foundation::Collections::IPropertySet *)&v40,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v41,
                v24) >= 0 )
    {
      LOBYTE(v36) = 0;
      v26 = v41;
      if ( (int)CallerIdentity::CheckCapabilityFromWindow(v41, (HWND)&stru_1807E5380, &v36, v25) < 0 || !(_BYTE)v36 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        if ( !v33 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v26, &hstringHeader, v28) >= 0
            && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v26, v29) < 0
            && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                      (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                      v30) < 0 )
          {
            v12 |= 2u;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
      if ( a4 )
      {
        *(_QWORD *)a4 = v26;
        *((_DWORD *)a4 + 2) = v40;
        TargetViewSizePreferenceFromPropertySet = ViewSizePreferenceHelpers::GetTargetViewSizePreferenceFromPropertySet(
                                                    v37,
                                                    (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)((char *)a4 + 12),
                                                    v27);
        if ( TargetViewSizePreferenceFromPropertySet < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            157LL,
            (__int64)"desktop\\internal\\shell\\inc\\private\\PositionerPropertySetHelpers.h",
            (const char *)(unsigned int)TargetViewSizePreferenceFromPropertySet);
        }
      }
    }
    LODWORD(a3->lpVtbl) = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v32 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    70LL,
    (__int64)"desktop\\internal\\shell\\inc\\private\\PositionerPropertySetHelpers.h",
    (const char *)(unsigned int)v9);
  v11 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
