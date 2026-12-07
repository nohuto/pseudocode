/*
 * XREFs of ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callers:
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callees:
 *     ??$PreviousPendingRequestCanceled@IIAEAY08$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY08$$CBD@Z
 *     ??$ShowRejected@IAEAY0BH@$$CBG@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEAY0BH@$$CBG@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?IsAnyKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?IsXAMLExperienceDisabled@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?StartActivity@OnShellRequestedStateChangeActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IPEBG_N22@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange(
        __int64 a1,
        unsigned int a2,
        int a3,
        const wchar_t *a4,
        _BYTE *a5)
{
  __int64 v9; // rdx
  int InputAppState; // r14d
  char IsAnyKeyboardClientRegistered; // di
  int IsReady; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // al
  DWORD v18; // edx
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v25[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  if ( KeyboardHosting::TabTipAdapter::IsXAMLExperienceDisabled((KeyboardHosting::TabTipAdapter *)a1) )
  {
    v22 = a2;
    TouchKeyboardExperienceTelemetryLogger::ShowRejected<unsigned int,unsigned short const (&)[23]>(&v22, v9);
    return 0LL;
  }
  InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState(a1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    IsAnyKeyboardClientRegistered = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered((RTL_SRWLOCK *)a1);
  }
  else
  {
    IsAnyKeyboardClientRegistered = *(_BYTE *)(a1 + 398);
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v25,
    (__int64)"OnShellRequestedStateChangeActivity");
  v25[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::StartActivity(
    (__int64)v25,
    a2,
    InputAppState,
    a4,
    IsAnyKeyboardClientRegistered,
    *(_BYTE *)(a1 + 832),
    *(_BYTE *)(a1 + 844));
  IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady((KeyboardHosting::TabTipAdapter *)a1);
  v13 = IsReady;
  if ( IsReady >= 0 )
  {
    if ( InputAppState == 1
      && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
        ? (v17 = *(_BYTE *)(a1 + 398))
        : (v17 = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered((RTL_SRWLOCK *)a1)),
          v17) )
    {
      if ( *(_BYTE *)(a1 + 893) || !*(_BYTE *)(a1 + 889) )
      {
        v22 = 0;
        IsReady = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 128) + 48LL))(
                    *(_QWORD *)(a1 + 128),
                    a2,
                    &v22);
        v13 = IsReady;
        if ( IsReady < 0 )
        {
          v14 = 4044LL;
          goto LABEL_35;
        }
        if ( v22 == 1 )
        {
          IsReady = KeyboardHosting::TabTipAdapter::ProcessShowRequest((KeyboardHosting::TabTipAdapter *)a1, a2, v19);
          v13 = IsReady;
          if ( IsReady < 0 )
          {
            v14 = 4055LL;
            goto LABEL_35;
          }
          *a5 = 1;
          if ( !a2 )
          {
            v20 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl)
                ? KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)a1, 0)
                : *(_DWORD *)(a1 + 936);
            IsReady = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState(a1, v20, 0, 1u, 0);
            v13 = IsReady;
            if ( IsReady < 0 )
            {
              v14 = 4070LL;
              goto LABEL_35;
            }
          }
        }
        else
        {
          v23 = *(_DWORD *)(a1 + 836);
          v24 = *(_DWORD *)(a1 + 840);
          TouchKeyboardExperienceTelemetryLogger::PreviousPendingRequestCanceled<unsigned int,unsigned int,char const (&)[9]>(
            &v24,
            &v23,
            v19);
          IhmNotification::SendKeyboardSetVisible(0, 0, 0, 0);
        }
      }
      else
      {
        IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(
                    (KeyboardHosting::TabTipAdapter *)a1,
                    1,
                    v15,
                    v16);
        v13 = IsReady;
        if ( IsReady < 0 )
        {
          v14 = 4084LL;
          goto LABEL_35;
        }
        IsReady = KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest(a1, a2, a3, 1);
        v13 = IsReady;
        if ( IsReady < 0 )
        {
          v14 = 4088LL;
          goto LABEL_35;
        }
      }
    }
    else
    {
      IsReady = KeyboardHosting::TabTipAdapter::CreatePendingShowRequest(a1, a2, a3, 1);
      v13 = IsReady;
      if ( IsReady < 0 )
      {
        v14 = 4094LL;
        goto LABEL_35;
      }
    }
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v25,
      v18);
    TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v25);
    return 0LL;
  }
  v14 = 4034LL;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)IsReady);
  TouchKeyboardExperienceTelemetryLogger::OnShellRequestedStateChangeActivity::~OnShellRequestedStateChangeActivity(v25);
  return v13;
}
