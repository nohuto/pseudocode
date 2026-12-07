/*
 * XREFs of ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?IsVisibleState@CSoftLandingExperienceManager@@CA_NW4SoftLandingViewState@1@@Z
 *     ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ
 *     ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ViewHidden@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ
 *     ?ViewShown@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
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
        v9 = 977LL;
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
              {
                CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)a1);
              }
            }
          }
          v15 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 104), v6);
          v8 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              654LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v15);
            v10 = v8;
            v11 = 947LL;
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
      v16 = CSingleViewShellExperience::Show(
              a1 + 104,
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
      v8 = v16;
      if ( v16 >= 0 )
      {
        SoftLandingTelemetry::EM_TransitionToStateActivity::ViewShown((SoftLandingTelemetry::EM_TransitionToStateActivity *)v20);
        goto LABEL_28;
      }
      v11 = 943LL;
    }
    else
    {
      v11 = 942LL;
    }
    v10 = (unsigned int)v16;
    goto LABEL_23;
  }
  if ( !CSoftLandingExperienceManager::IsVisibleState(a2) )
  {
    goto LABEL_10;
  }
  v7 = CSoftLandingExperienceManager::RegisterForRawInput((CSoftLandingExperienceManager *)a1, 1);
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_10;
  }
  v9 = 973LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v7);
  v10 = v8;
  v11 = 932LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v10);
LABEL_29:
  SoftLandingTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(v20);
  return v8;
}
