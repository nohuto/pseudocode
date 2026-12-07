/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$TrayFlyoutLaunchedByWindow@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SingleViewExperienceTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ
 *     ?Disconnect@Notification@DebounceDetection@CPeopleBarFlyoutExperienceManager@@QEAAXXZ
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsFullscreenCXHRunning@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_69e22cee808f699981016b3fdf3a4c95_::operator()
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  __int64 *v2; // rbx
  CPeopleBarFlyoutExperienceManager::DebounceDetection::Notification *v3; // rcx
  HWND ForegroundWindow; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, void *, GUID *, int *); // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, GUID *, int *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r9d
  unsigned __int16 **v20; // r8
  TaskbarHelpers *v21; // rax
  HMONITOR v22; // rdx
  HWND TrayWindowForMonitor; // rax
  unsigned int v24; // r9d
  _OWORD *v25; // rax
  char v26; // cl
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, HWND__ *, GUID *, IUnknown **); // rbx
  int v29; // eax
  wil::details::in1diag3 *v30; // rcx
  __int64 v31; // rdx
  const char *v32; // r9
  int v33[2]; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *pUnk[2]; // [rsp+38h] [rbp-C8h] BYREF
  HWND__ v35[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-A8h]
  tagINPUT pInputs; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+88h] [rbp-78h]
  __int16 v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+B0h] [rbp-50h]
  __int16 v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+BCh] [rbp-44h]
  int v43; // [rsp+D8h] [rbp-28h]
  __int16 v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E4h] [rbp-1Ch]
  WCHAR ClassName[56]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (__int64 *)((char *)this + 456);
  *((_QWORD *)this + 57) = 0LL;
  v3 = (CPeopleBarFlyoutExperienceManager::DebounceDetection::Notification *)*((_QWORD *)this + 58);
  if ( v3 )
  {
    CPeopleBarFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 1);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, ClassName, 50)
    || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl)
      && (IsUserOOBE() || IsFullscreenCXHRunning()) )
    {
      *(_QWORD *)v33 = 0LL;
      v6 = *((_QWORD *)this + 48);
      v7 = *(__int64 (__fastcall **)(__int64, void *, GUID *, int *))(*(_QWORD *)v6 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)v33);
      v8 = v7(v6, &unk_18080BE38, &GUID_1b69f343_1af8_43fb_bfe3_b27c09b74d0b, v33);
      if ( v8 >= 0 )
      {
        if ( *(_QWORD *)v33 )
        {
          pUnk[0] = 0LL;
          (*(void (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)v33 + 48LL))(*(_QWORD *)v33, pUnk);
          if ( pUnk[0] )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v33 + 56LL))(*(_QWORD *)v33);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                940LL,
                (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
                (const char *)(unsigned int)v14);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)v33);
            return 0LL;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          933LL,
          (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)v33);
    }
    if ( ForegroundWindow != (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                                     *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 12),
                                     v5) )
    {
      goto LABEL_48;
    }
    v33[0] = 0;
    pUnk[0] = (IUnknown *)this;
    pUnk[1] = (IUnknown *)v33;
    lambda_69e22cee808f699981016b3fdf3a4c95_::operator()((const RECT **)pUnk);
    if ( v33[0] )
    {
      *(_QWORD *)v33 = 0LL;
      v9 = *((_QWORD *)this + 48);
      v10 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, int *))(*(_QWORD *)v9 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
      v11 = v10(v9, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, v33);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 957LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
        return v12;
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v33 + 24LL))(*(_QWORD *)v33, 0xFFFFLL);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 958LL;
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
LABEL_48:
      *((_QWORD *)this + 60) = 0LL;
      return 0LL;
    }
    if ( !IsUserOOBEOrCredentialReset() && !IsFullscreenCXHRunning() )
    {
      if ( IsWindow(*((HWND *)this + 60)) )
      {
        SetForegroundWindow(*((HWND *)this + 60));
        memset(v35, 0, sizeof(v35));
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
        *(_QWORD *)&v35[2].unused = -1LL;
        v36 = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)this + 60), v35, v20) >= 0 )
        {
          SingleViewExperienceTelemetry::TrayFlyoutLaunchedByWindow<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>((const WCHAR **)v35);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
      }
      else
      {
        v21 = (TaskbarHelpers *)MonitorFromRect((LPCRECT)this + 25, 1u);
        TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v21, v22);
        SetForegroundWindow(TrayWindowForMonitor);
      }
      goto LABEL_48;
    }
    if ( IsCredentialReset(v17, v16, v18, v19) )
    {
      v25 = &unk_18080BE18;
    }
    else
    {
      v33[0] = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                  L"LaunchNextApp",
                  v24,
                  v33) < 0
        || (v26 = 1, !v33[0]) )
      {
        v26 = 0;
      }
      v25 = &unk_18080BE28;
      if ( !v26 )
      {
        v25 = &unk_18080BE38;
      }
    }
    *(_OWORD *)&v35[0].unused = *v25;
    pUnk[0] = 0LL;
    v27 = *((_QWORD *)this + 48);
    v28 = *(__int64 (__fastcall **)(__int64, HWND__ *, GUID *, IUnknown **))(*(_QWORD *)v27 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
    v29 = v28(v27, v35, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, pUnk);
    v30 = retaddr;
    if ( v29 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk[0], 0LL);
      v29 = ((__int64 (__fastcall *)(IUnknown *))pUnk[0]->lpVtbl[1].Release)(pUnk[0]);
      v30 = retaddr;
      if ( v29 >= 0 )
      {
LABEL_45:
        memset_0(&pInputs, 0, 0xA0uLL);
        pInputs.type = 1;
        pInputs.ki.wVk = 16;
        v38 = 1;
        v39 = 9;
        v40 = 1;
        v41 = 9;
        v42 = 2;
        v43 = 1;
        v44 = 16;
        v45 = 2;
        if ( !SendInput(4u, &pInputs, 40) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3DF,
            (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
            v32);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pUnk);
        goto LABEL_48;
      }
      v31 = 972LL;
    }
    else
    {
      v31 = 969LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v30,
      v31,
      (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
      (const char *)(unsigned int)v29);
    goto LABEL_45;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow((CBaseTrayFlyoutExperienceManager::DebounceDetection *)v2);
  return 0LL;
}
