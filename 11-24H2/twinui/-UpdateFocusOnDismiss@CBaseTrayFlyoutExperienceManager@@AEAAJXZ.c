/*
 * XREFs of ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x1802128CC
 * Callers:
 *     ?OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180211560 (-OnViewDestroying@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802115F0 (-OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001743C (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180018C34 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x180018CD4 (-IsUserOOBE@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFA8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x180065B44 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5908 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EDC88 (-InternalRelease@-$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Mi.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DE3E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$TrayFlyoutLaunchedByWindow@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SingleViewExperienceTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18020F22C (--$TrayFlyoutLaunchedByWindow@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _lambda_515dfb65a98347b891aa861c17991464_::operator() @ 0x18020F7D4 (_lambda_515dfb65a98347b891aa861c17991464_--operator().c)
 *     ?BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18020FAFC (-BlockImmediateReshow@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18020FD20 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z @ 0x1802104A4 (-GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z.c)
 *     ?IsFullscreenCXHRunning@@YA_NXZ @ 0x180210AAC (-IsFullscreenCXHRunning@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NXZ @ 0x180212E54 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBaseTrayFlyoutExperienceManager::UpdateFocusOnDismiss(CBaseTrayFlyoutExperienceManager *this)
{
  __int64 *v2; // rbx
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v3; // rcx
  HWND ForegroundWindow; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, void *, GUID *, IUnknown **); // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, GUID *, IUnknown **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  unsigned __int16 **v16; // r8
  TaskbarHelpers *v17; // rax
  HMONITOR v18; // rdx
  HWND TrayWindowForMonitor; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // r9d
  _OWORD *v23; // rax
  char v24; // cl
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, HWND__ *, GUID *, IUnknown **); // rbx
  int v27; // eax
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  const char *v30; // r9
  bool v31; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-C8h] BYREF
  HWND__ v33[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-B0h]
  tagINPUT pInputs; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+88h] [rbp-78h]
  __int16 v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+B0h] [rbp-50h]
  __int16 v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  int v41; // [rsp+D8h] [rbp-28h]
  __int16 v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E4h] [rbp-1Ch]
  WCHAR ClassName[56]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = (__int64 *)((char *)this + 456);
  *((_QWORD *)this + 57) = 0LL;
  v3 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)*((_QWORD *)this + 58);
  if ( v3 )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 1);
  }
  ForegroundWindow = GetForegroundWindow();
  if ( !GetClassNameW(ForegroundWindow, ClassName, 50)
    || CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2
    && CompareStringOrdinal(ClassName, -1, L"Shell_SecondaryTrayWnd", -1, 1) != 2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl)
      && (IsUserOOBE() || IsFullscreenCXHRunning()) )
    {
      pUnk = 0LL;
      v6 = *((_QWORD *)this + 48);
      v7 = *(__int64 (__fastcall **)(__int64, void *, GUID *, IUnknown **))(*(_QWORD *)v6 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&pUnk);
      v8 = v7(v6, &unk_180435878, &GUID_1b69f343_1af8_43fb_bfe3_b27c09b74d0b, &pUnk);
      if ( v8 >= 0 )
      {
        if ( pUnk )
        {
          *(_QWORD *)&v33[0].unused = 0LL;
          ((void (__fastcall *)(IUnknown *, HWND__ *))pUnk->__vftable[2].QueryInterface)(pUnk, v33);
          if ( *(_QWORD *)&v33[0].unused )
          {
            v14 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[2].AddRef)(pUnk);
            if ( v14 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x3AC,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
                (const char *)(unsigned int)v14);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&pUnk);
            return 0LL;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3A5,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&pUnk);
    }
    if ( ForegroundWindow != (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                                     *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 12),
                                     v5) )
      goto LABEL_48;
    LODWORD(pUnk) = 0;
    *(_QWORD *)&v33[0].unused = this;
    *(_QWORD *)&v33[2].unused = &pUnk;
    lambda_515dfb65a98347b891aa861c17991464_::operator()((const RECT **)v33);
    if ( (_DWORD)pUnk )
    {
      pUnk = 0LL;
      v9 = *((_QWORD *)this + 48);
      v10 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(*(_QWORD *)v9 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      v11 = v10(v9, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, &pUnk);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 957LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        return v12;
      }
      v11 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 0xFFFFLL);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 958LL;
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
LABEL_48:
      *((_QWORD *)this + 60) = 0LL;
      return 0LL;
    }
    if ( !IsUserOOBEOrCredentialReset() && !IsFullscreenCXHRunning() )
    {
      if ( IsWindow(*((HWND *)this + 60)) )
      {
        SetForegroundWindow(*((HWND *)this + 60));
        memset(v33, 0, sizeof(v33));
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
        *(_QWORD *)&v33[2].unused = -1LL;
        v34 = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(*((CallerIdentity **)this + 60), v33, v16) >= 0 )
          SingleViewExperienceTelemetry::TrayFlyoutLaunchedByWindow<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>((const WCHAR **)v33);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
      }
      else
      {
        v17 = (TaskbarHelpers *)MonitorFromRect((LPCRECT)this + 25, 1u);
        TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v17, v18);
        SetForegroundWindow(TrayWindowForMonitor);
      }
      goto LABEL_48;
    }
    if ( IsCredentialReset() )
    {
      v23 = &unk_180435858;
    }
    else
    {
      v31 = 0;
      if ( (int)GetDefaultUserSessionNextAppLaunch(&v31, v20, v21, v22) < 0 || (v24 = 1, !v31) )
        v24 = 0;
      v23 = &unk_180435868;
      if ( !v24 )
        v23 = &unk_180435878;
    }
    *(_OWORD *)&v33[0].unused = *v23;
    pUnk = 0LL;
    v25 = *((_QWORD *)this + 48);
    v26 = *(__int64 (__fastcall **)(__int64, HWND__ *, GUID *, IUnknown **))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v27 = v26(v25, v33, &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71, &pUnk);
    v28 = retaddr;
    if ( v27 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v27 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[1].Release)(pUnk);
      v28 = retaddr;
      if ( v27 >= 0 )
      {
LABEL_45:
        memset_0(&pInputs, 0, 0xA0uLL);
        pInputs.type = 1;
        pInputs.ki.wVk = 16;
        v36 = 1;
        v37 = 9;
        v38 = 1;
        v39 = 9;
        v40 = 2;
        v41 = 1;
        v42 = 16;
        v43 = 2;
        if ( !SendInput(4u, &pInputs, 40) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3DF,
            (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        goto LABEL_48;
      }
      v29 = 972LL;
    }
    else
    {
      v29 = 969LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v28,
      (void *)v29,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v27);
    goto LABEL_45;
  }
  CBaseTrayFlyoutExperienceManager::DebounceDetection::BlockImmediateReshow((CBaseTrayFlyoutExperienceManager::DebounceDetection *)v2);
  return 0LL;
}
