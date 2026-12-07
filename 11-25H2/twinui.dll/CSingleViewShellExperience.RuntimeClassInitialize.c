/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        HSTRING *newString,
        struct IWeakReferenceSource *a2,
        struct IServiceProvider *a3,
        HSTRING a4,
        HSTRING string)
{
  HSTRING *v9; // rbx
  HRESULT v10; // ebx
  HSTRING *v11; // rbx
  int v12; // edi
  HSTRING v13; // rbx
  HSTRING v14; // rcx
  HRESULT (__stdcall *QueryInterface)(IWeakReferenceSource *, const IID *const, void **); // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  HSTRING *v19; // rbx
  HRESULT v20; // eax
  HSTRING v21; // rdi
  __int64 v22; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HSTRING *v24; // r14
  HSTRING v25; // rdi
  __int64 (__fastcall *v26)(HSTRING, GUID *, __int64 *); // rbx
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v32; // rdx
  HSTRING v33; // rbx
  HSTRING v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // [rsp+30h] [rbp-48h] BYREF
  __int64 v38; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v40; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = newString + 1;
  if ( !a4 || a4 != *v9 )
  {
    WindowsDeleteString(*v9);
    *v9 = 0LL;
    v10 = WindowsDuplicateString(a4, v9);
    if ( v10 < 0 )
    {
      v30 = 67LL;
      goto LABEL_35;
    }
  }
  v11 = newString + 2;
  if ( !string || string != *v11 )
  {
    WindowsDeleteString(*v11);
    *v11 = 0LL;
    v12 = WindowsDuplicateString(string, newString + 2);
    if ( v12 < 0 )
    {
      v36 = 68LL;
      goto LABEL_60;
    }
  }
  v13 = *v11;
  if ( !v13 || v13 != *newString )
  {
    WindowsDeleteString(*newString);
    *newString = 0LL;
    v10 = WindowsDuplicateString(v13, newString);
    if ( v10 < 0 )
    {
      v30 = 69LL;
      goto LABEL_35;
    }
  }
  v14 = newString[12];
  newString[12] = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v38 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::QueryInterface )
  {
    v16 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::QueryInterface(
            (__int64)a2,
            &GUID_00000038_0000_0000_c000_000000000046,
            &v38);
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(struct IWeakReferenceSource *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_00000038_0000_0000_c000_000000000046,
            &v38);
  }
  v10 = v16;
  v17 = v38;
  if ( v16 >= 0 )
  {
    v37 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 24LL))(v38, &v37);
    if ( v10 >= 0 )
    {
      v32 = v37;
      v33 = (HSTRING)v37;
      if ( v37 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
        v32 = v37;
      }
      v34 = newString[12];
      newString[12] = v33;
      if ( v34 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v34 + 16LL))(v34);
        v32 = v37;
      }
      if ( v32 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      v35 = v38;
      if ( v38 )
      {
        v38 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
      v10 = 0;
      goto LABEL_18;
    }
    v18 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v17 = v38;
  }
  if ( v17 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_18:
  if ( v10 < 0 )
  {
    v30 = 71LL;
    goto LABEL_35;
  }
  v10 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *, HSTRING *))(*(_QWORD *)newString[11] + 136LL))(
          newString[11],
          newString,
          newString + 10);
  if ( v10 < 0 )
  {
    v30 = 73LL;
    goto LABEL_35;
  }
  v19 = newString + 4;
  v40 = 0LL;
  v20 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v40);
  if ( v20 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
    __debugbreak();
  }
  v21 = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)newString + 4);
  *v19 = 0LL;
  v37 = 0LL;
  v12 = RoActivateInstance((__int64)v21, (__int64)&v37);
  if ( v12 >= 0 )
  {
    v22 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
        - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    {
      v22 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
          - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    }
    if ( v22 )
    {
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, HSTRING *))v37)(
              v37,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              newString + 4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    else
    {
      *v19 = (HSTRING)v37;
    }
  }
  if ( v12 >= 0 )
  {
    if ( (*((_BYTE *)newString + 140) & 0x10) == 0 )
    {
      QueryService = a3->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)newString + 13);
      v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, HSTRING *))QueryService)(
              a3,
              &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
              &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
              newString + 13);
      if ( v10 < 0 )
      {
        v30 = 80LL;
        goto LABEL_35;
      }
    }
    v24 = newString + 14;
    v10 = CSingleViewShellExperience::RegisterAumid(
            (CSingleViewShellExperience *)newString,
            newString[1],
            (struct EventRegistrationToken *)newString + 14);
    if ( v10 < 0 )
    {
      v30 = 83LL;
      goto LABEL_35;
    }
    if ( (*((_BYTE *)newString + 140) & 4) == 0 || !*v24 )
    {
      goto LABEL_42;
    }
    v37 = 0LL;
    v25 = newString[13];
    v26 = **(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    v27 = v26(v25, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v37);
    v28 = retaddr;
    if ( v27 >= 0 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v37 + 48LL))(v37, *v24);
      v28 = retaddr;
      if ( v27 >= 0 )
      {
LABEL_70:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
LABEL_42:
        v10 = (*(__int64 (__fastcall **)(HSTRING, struct IServiceProvider *))(*(_QWORD *)newString[10] + 16LL))(
                newString[10],
                a3);
        if ( v10 < 0 )
        {
          v30 = 97LL;
        }
        else
        {
          if ( (*((_BYTE *)newString + 140) & 1) == 0 )
          {
            return 0LL;
          }
          v10 = (*(__int64 (__fastcall **)(HSTRING, struct IServiceProvider *))(*(_QWORD *)newString[10] + 24LL))(
                  newString[10],
                  a3);
          if ( v10 >= 0 )
          {
            return 0LL;
          }
          v30 = 103LL;
        }
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      v29 = 92LL;
    }
    else
    {
      v29 = 90LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v28,
      v29,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_70;
  }
  v36 = 76LL;
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v36,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
