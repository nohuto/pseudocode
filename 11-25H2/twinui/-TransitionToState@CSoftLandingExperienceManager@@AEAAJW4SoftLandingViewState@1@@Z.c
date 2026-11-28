/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18020AFDC
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207600 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800ABE48 (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5918 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800CECE0 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F6A88 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18010B4BC (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ @ 0x180203548 (--1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z @ 0x180205F88 (-IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z.c)
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18020602C (-NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x180208D18 (-RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180209A10 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x180209DF4 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18020B4A0 (-ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18020B4DC (-ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1802150E8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSoftLandingExperienceManager::TransitionToState(__int64 a1, int a2)
{
  int v4; // ebx
  int v5; // ecx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // edi
  int (__fastcall ***v13)(ExperienceManagerUtils *, GUID *, __int64 *); // rcx
  HWND v14; // rbx
  int v15; // eax
  int v16; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v19; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v20[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v4 = *(_DWORD *)(a1 + 320);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v20,
    (__int64)"EM_TransitionToStateActivity");
  v20[0] = (volatile signed __int32 *)&SoftLandingTelemetry::EM_TransitionToStateActivity::`vftable';
  SoftLandingTelemetry::EM_TransitionToStateActivity::StartActivity(
    (SoftLandingTelemetry::EM_TransitionToStateActivity *)v20,
    v4,
    a2);
  v5 = *(_DWORD *)(a1 + 320);
  if ( v5 == a2 )
  {
    SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition((SoftLandingTelemetry::EM_TransitionToStateActivity *)v20);
    goto LABEL_28;
  }
  if ( CSoftLandingExperienceManager::IsVisibleState(v5) )
  {
    if ( !CSoftLandingExperienceManager::IsVisibleState(a2) )
    {
      v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 0);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 968LL;
        goto LABEL_9;
      }
    }
LABEL_10:
    *(_DWORD *)(a1 + 324) = *(_DWORD *)(a1 + 320);
    *(_DWORD *)(a1 + 320) = a2;
    if ( a2 )
    {
      v12 = a2 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
        {
          v13 = *(int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))(a1 + 128);
          if ( v13 )
          {
            v14 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v13, v6);
            if ( v14 )
            {
              if ( GetForegroundWindow() == v14 )
                CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)a1);
            }
          }
          v15 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 104), v6);
          v8 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x285,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v15);
            v10 = v8;
            v11 = 938LL;
            goto LABEL_23;
          }
          SoftLandingTelemetry::EM_TransitionToStateActivity::ViewHidden((SoftLandingTelemetry::EM_TransitionToStateActivity *)v20);
        }
LABEL_28:
        wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v20, (DWORD)v6);
        v8 = 0;
        goto LABEL_29;
      }
    }
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.SoftLanding",
      0x2Du,
      0x2Cu);
    v16 = CSingleViewShellExperience::SetArgs((HSTRING *)(a1 + 104), v19);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v16 = CSingleViewShellExperience::Show(a1 + 104, 1LL);
      v8 = v16;
      if ( v16 >= 0 )
      {
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)v20);
        goto LABEL_28;
      }
      v11 = 934LL;
    }
    else
    {
      v11 = 933LL;
    }
    v10 = (unsigned int)v16;
    goto LABEL_23;
  }
  if ( !CSoftLandingExperienceManager::IsVisibleState(a2) )
    goto LABEL_10;
  v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 1);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_10;
  v9 = 964LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  v10 = v8;
  v11 = 923LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v10);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(v20);
  return v8;
}
