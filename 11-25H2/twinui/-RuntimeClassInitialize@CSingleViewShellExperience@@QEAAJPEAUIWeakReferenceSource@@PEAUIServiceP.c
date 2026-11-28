/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180033C54
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800337BC (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180034360 (-RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800360AC (-RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180064A6C (-RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1801E7960 (-Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1801FD670 (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18020CCB0 (-RuntimeClassInitialize@CTestExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18020F6B0 (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z @ 0x180034168 (-RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180230150 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_180230150.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  HRESULT v12; // edi
  HSTRING v13; // rbx
  HSTRING v14; // rcx
  HRESULT (__stdcall *QueryInterface)(IWeakReferenceSource *, const IID *const, void **); // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  HSTRING *v19; // rbx
  HRESULT v20; // eax
  int v21; // edx
  unsigned int v22; // r8d
  HSTRING v23; // rdi
  __int64 v24; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HSTRING *v26; // r14
  HSTRING v27; // rdi
  __int64 (__fastcall *v28)(HSTRING, GUID *, __int64 *); // rbx
  int v29; // eax
  wil::details::in1diag3 *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v34; // rdx
  HSTRING v35; // rbx
  HSTRING v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // [rsp+30h] [rbp-48h] BYREF
  __int64 v40; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v42; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v9 = newString + 1;
  if ( !a4 || a4 != *v9 )
  {
    WindowsDeleteString(*v9);
    *v9 = 0LL;
    v10 = WindowsDuplicateString(a4, v9);
    if ( v10 < 0 )
    {
      v32 = 67LL;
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
      v38 = 68LL;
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
      v32 = 69LL;
      goto LABEL_35;
    }
  }
  v14 = newString[12];
  newString[12] = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
  v40 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::QueryInterface )
    v16 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::QueryInterface(
            a2,
            &GUID_00000038_0000_0000_c000_000000000046,
            &v40);
  else
    v16 = ((__int64 (__fastcall *)(struct IWeakReferenceSource *, GUID *, __int64 *))QueryInterface)(
            a2,
            &GUID_00000038_0000_0000_c000_000000000046,
            &v40);
  v10 = v16;
  v17 = v40;
  if ( v16 >= 0 )
  {
    v39 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 24LL))(v40, &v39);
    if ( v10 >= 0 )
    {
      v34 = v39;
      v35 = (HSTRING)v39;
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 8LL))(v39);
        v34 = v39;
      }
      v36 = newString[12];
      newString[12] = v35;
      if ( v36 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v36 + 16LL))(v36);
        v34 = v39;
      }
      if ( v34 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v37 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
      v10 = 0;
      goto LABEL_18;
    }
    v18 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v17 = v40;
  }
  if ( v17 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_18:
  if ( v10 < 0 )
  {
    v32 = 71LL;
    goto LABEL_35;
  }
  v10 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *, HSTRING *))(*(_QWORD *)newString[11] + 136LL))(
          newString[11],
          newString,
          newString + 10);
  if ( v10 < 0 )
  {
    v32 = 73LL;
    goto LABEL_35;
  }
  v19 = newString + 4;
  v42 = 0LL;
  v20 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v42);
  if ( v20 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20, v21, v22);
    __debugbreak();
  }
  v23 = v42;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)newString + 4);
  *v19 = 0LL;
  v39 = 0LL;
  v12 = RoActivateInstance(v23, &v39);
  if ( v12 >= 0 )
  {
    v24 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
        - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v24 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
          - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v24 )
    {
      v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, HSTRING *))v39)(
              v39,
              &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
              newString + 4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    else
    {
      *v19 = (HSTRING)v39;
    }
  }
  if ( v12 >= 0 )
  {
    if ( (*((_BYTE *)newString + 140) & 0x10) == 0 )
    {
      QueryService = a3->QueryService;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)newString + 13);
      v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, HSTRING *))QueryService)(
              a3,
              &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
              &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
              newString + 13);
      if ( v10 < 0 )
      {
        v32 = 80LL;
        goto LABEL_35;
      }
    }
    v26 = newString + 14;
    v10 = CSingleViewShellExperience::RegisterAumid(
            (CSingleViewShellExperience *)newString,
            newString[1],
            (struct EventRegistrationToken *)newString + 14);
    if ( v10 < 0 )
    {
      v32 = 83LL;
      goto LABEL_35;
    }
    if ( (*((_BYTE *)newString + 140) & 4) == 0 || !*v26 )
      goto LABEL_42;
    v39 = 0LL;
    v27 = newString[13];
    v28 = **(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v29 = v28(v27, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v39);
    v30 = retaddr;
    if ( v29 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v39 + 48LL))(v39, *v26);
      v30 = retaddr;
      if ( v29 >= 0 )
      {
LABEL_70:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_42:
        v10 = (*(__int64 (__fastcall **)(HSTRING, struct IServiceProvider *))(*(_QWORD *)newString[10] + 16LL))(
                newString[10],
                a3);
        if ( v10 < 0 )
        {
          v32 = 97LL;
        }
        else
        {
          if ( (*((_BYTE *)newString + 140) & 1) == 0 )
            return 0LL;
          v10 = (*(__int64 (__fastcall **)(HSTRING, struct IServiceProvider *))(*(_QWORD *)newString[10] + 24LL))(
                  newString[10],
                  a3);
          if ( v10 >= 0 )
            return 0LL;
          v32 = 103LL;
        }
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v10);
        return (unsigned int)v10;
      }
      v31 = 92LL;
    }
    else
    {
      v31 = 90LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v30,
      (void *)v31,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_70;
  }
  v38 = 76LL;
LABEL_60:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v38,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
