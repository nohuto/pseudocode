/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18004EB54
 * Callers:
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18004EB10 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800CECE0 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ED394 (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x18020FA00 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EED0 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x1800694C8 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5918 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     _lambda_a7f15287e5878abd1220aaf01e051b7a_::operator() @ 0x1800BC398 (_lambda_a7f15287e5878abd1220aaf01e051b7a_--operator().c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x1800F9034 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1801093C4 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x18010EE58 (--1Hide@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$RecoverStuckReadiness_HideReset@PEBGPEBGI@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0$$QEAI@Z @ 0x1802135B4 (--$RecoverStuckReadiness_HideReset@PEBGPEBGI@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0$$QEAI@.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x180215B70 (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness@@@details@wil@@QEAA_NXZ @ 0x180217A74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleViewShellExperience::Hide(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 (__fastcall ****v3)(_QWORD, GUID *, __int64 *); // rdi
  ExperienceManagerUtils *v4; // rcx
  HWND v5; // rax
  int v6; // edx
  int v7; // eax
  unsigned int v8; // esi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  char v17; // [rsp+48h] [rbp-B8h]
  PCWSTR v18; // [rsp+50h] [rbp-B0h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[336]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v16 = a1;
  v17 = 1;
  v3 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 24);
  v4 = *(ExperienceManagerUtils **)(a1 + 24);
  if ( v4 )
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v4, a2);
  else
    v5 = 0LL;
  v15 = (__int64)v5;
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation((CSingleViewShellExperience *)a1);
  v6 = *(_DWORD *)(a1 + 40);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RecoverStuckPresentationReadiness>::GetImpl'::`2'::impl)
        && *v3 )
      {
        v15 = 0LL;
        v13[0] = 1;
        if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                    v3,
                    &v15) >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 72LL))(v15, v13);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x43A,
              (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              (const char *)(unsigned int)v11);
        }
        if ( !v13[0] )
        {
          v14 = 1;
          StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
          v18 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
          SingleViewExperienceTelemetry::RecoverStuckReadiness_HideReset<unsigned short const *,unsigned short const *,unsigned int>(
            &v18,
            &StringRawBuffer,
            &v14);
        }
        v12 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(a1 + 72, *v3, 1LL);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x444,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      v17 = 0;
      lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 40);
      v18 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
      SingleViewExperienceTelemetry::Hide::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        (SingleViewExperienceTelemetry::Hide *)v20,
        (__int64)&v15);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88), a1);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44E,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v7);
        SingleViewExperienceTelemetry::Hide::~Hide((SingleViewExperienceTelemetry::Hide *)v20);
        v17 = 0;
        lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
        return v8;
      }
      if ( *v3 && *(_DWORD *)(a1 + 40) == 2 )
      {
        *(_DWORD *)(a1 + 40) = 1;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80));
        v10 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(a1 + 72, *v3, 1LL);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x46A,
            (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            (const char *)(unsigned int)v10);
      }
      SingleViewExperienceTelemetry::Hide::Stop((SingleViewExperienceTelemetry::Hide *)v20, *(_DWORD *)(a1 + 40));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), a1);
      SingleViewExperienceTelemetry::Hide::~Hide((SingleViewExperienceTelemetry::Hide *)v20);
      v17 = 0;
      lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 64) = 0LL;
    v17 = 0;
    lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()(&v16);
  }
  return 0LL;
}
