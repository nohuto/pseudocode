/*
 * XREFs of ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callers:
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z
 *     ?RegisterForViewExperience@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CInsightsExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPeopleBarFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CPeopleBarJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CQuickConnectExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CShoulderTapExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CTaskContinuityActivitiesExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@CVirtualTouchpadExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@ImeNotificationExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@MeetNowExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?RuntimeClassInitialize@ShellExperienceView@Cortana@TwinUI@@QEAAJPEAUIServiceProvider@@PEAUHSTRING__@@11W4ZBID@@@Z
 * Callees:
 *     ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableSessionIdleNotifications@DesktopSingleViewShellExperiencePersonality@@UEAAJPEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterAumid@CSingleViewShellExperience@@AEAAJPEAUHSTRING__@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSingleViewShellExperience::RuntimeClassInitialize(
        CSingleViewShellExperience *this,
        struct IWeakReferenceSource *a2,
        struct IServiceProvider *a3,
        HSTRING a4,
        HSTRING string)
{
  HSTRING *v9; // rbx
  int v10; // ebx
  HSTRING *v11; // rbx
  int v12; // edi
  HSTRING v13; // rbx
  __int64 *v14; // rax
  _QWORD *v15; // rbx
  HRESULT v16; // eax
  HSTRING v17; // rdi
  __int64 v18; // rcx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  _QWORD *v20; // r14
  DesktopSingleViewShellExperiencePersonality *v21; // rcx
  __int64 (__fastcall *v22)(DesktopSingleViewShellExperiencePersonality *, struct IServiceProvider *); // rax
  int v23; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 **); // rdi
  __int64 (__fastcall *v28)(_QWORD, GUID *, __int64 **); // rbx
  int v29; // eax
  wil::details::in1diag3 *v30; // rcx
  __int64 v31; // rdx
  __int64 *v32; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v34; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = (HSTRING *)((char *)this + 8);
  if ( !a4 || a4 != *v9 )
  {
    WindowsDeleteString(*v9);
    *v9 = 0LL;
    v10 = WindowsDuplicateString(a4, v9);
    if ( v10 < 0 )
    {
      v25 = 67LL;
      goto LABEL_30;
    }
  }
  v11 = (HSTRING *)((char *)this + 16);
  if ( string && string == *v11
    || (WindowsDeleteString(*v11), *v11 = 0LL, v12 = WindowsDuplicateString(string, (HSTRING *)this + 2), v12 >= 0) )
  {
    v13 = *v11;
    if ( !v13 || v13 != *(HSTRING *)this )
    {
      WindowsDeleteString(*(HSTRING *)this);
      *(_QWORD *)this = 0LL;
      v10 = WindowsDuplicateString(v13, (HSTRING *)this);
      if ( v10 < 0 )
      {
        v25 = 69LL;
        goto LABEL_30;
      }
    }
    v32 = (__int64 *)((char *)this + 96);
    v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
    v10 = Microsoft::WRL::AsWeak<IWeakReferenceSource>(a2, (Microsoft::WRL::Details **)v14);
    if ( v10 < 0 )
    {
      v25 = 71LL;
      goto LABEL_30;
    }
    v10 = (*(__int64 (__fastcall **)(_QWORD, CSingleViewShellExperience *, char *))(**((_QWORD **)this + 11) + 136LL))(
            *((_QWORD *)this + 11),
            this,
            (char *)this + 80);
    if ( v10 < 0 )
    {
      v25 = 73LL;
      goto LABEL_30;
    }
    v15 = (_QWORD *)((char *)this + 32);
    v34 = 0LL;
    v16 = WindowsCreateStringReference(L"Windows.Foundation.Collections.PropertySet", 0x2Au, &hstringHeader, &v34);
    if ( v16 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
      __debugbreak();
    }
    v17 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    *v15 = 0LL;
    v32 = 0LL;
    v12 = RoActivateInstance((__int64)v17, (__int64)&v32);
    if ( v12 >= 0 )
    {
      v18 = *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1
          - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
      if ( *(_QWORD *)&GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      {
        v18 = *(_QWORD *)GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c.Data4
            - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
      }
      if ( v18 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64 *, GUID *, char *))*v32)(
                v32,
                &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                (char *)this + 32);
        (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
      }
      else
      {
        *v15 = v32;
      }
    }
    if ( v12 >= 0 )
    {
      if ( (*((_BYTE *)this + 140) & 0x10) != 0
        || (QueryService = a3->lpVtbl->QueryService,
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13),
            v10 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                    a3,
                    &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                    &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
                    (char *)this + 104),
            v10 >= 0) )
      {
        v20 = (_QWORD *)((char *)this + 112);
        v10 = CSingleViewShellExperience::RegisterAumid(
                this,
                *((volatile int **)this + 1),
                (struct EventRegistrationToken *)this + 14);
        if ( v10 >= 0 )
        {
          if ( (*((_BYTE *)this + 140) & 4) == 0 || !*v20 )
          {
LABEL_23:
            v10 = (*(__int64 (__fastcall **)(_QWORD, struct IServiceProvider *))(**((_QWORD **)this + 10) + 16LL))(
                    *((_QWORD *)this + 10),
                    a3);
            if ( v10 < 0 )
            {
              v25 = 97LL;
            }
            else
            {
              if ( (*((_BYTE *)this + 140) & 1) == 0 )
              {
                return 0LL;
              }
              v21 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 10);
              v22 = *(__int64 (__fastcall **)(DesktopSingleViewShellExperiencePersonality *, struct IServiceProvider *))(*(_QWORD *)v21 + 24LL);
              v23 = v22 == DesktopSingleViewShellExperiencePersonality::EnableSessionIdleNotifications
                  ? DesktopSingleViewShellExperiencePersonality::EnableSessionIdleNotifications(v21, a3)
                  : v22(v21, a3);
              v10 = v23;
              if ( v23 >= 0 )
              {
                return 0LL;
              }
              v25 = 103LL;
            }
            goto LABEL_30;
          }
          v32 = 0LL;
          v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **))*((_QWORD *)this + 13);
          v28 = **v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          v29 = v28(v27, &GUID_b18447e2_209d_43d3_add5_a3434f4d558b, &v32);
          v30 = retaddr;
          if ( v29 >= 0 )
          {
            v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v32 + 48))(v32, *v20);
            v30 = retaddr;
            if ( v29 >= 0 )
            {
LABEL_49:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
              goto LABEL_23;
            }
            v31 = 92LL;
          }
          else
          {
            v31 = 90LL;
          }
          wil::details::in1diag3::_Log_Hr(
            v30,
            v31,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v29);
          goto LABEL_49;
        }
        v25 = 83LL;
      }
      else
      {
        v25 = 80LL;
      }
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    v26 = 76LL;
  }
  else
  {
    v26 = 68LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v26,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
