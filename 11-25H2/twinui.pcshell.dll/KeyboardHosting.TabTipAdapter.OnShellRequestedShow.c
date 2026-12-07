/*
 * XREFs of ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShowRequestReceived@AEAIAEAII_NAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI0$$QEAI$$QEA_NAEA_N3@Z
 *     ??$Start@$$V@OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1OnShellRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NXZ
 *     ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAXW4SetVisibleSource@1@K_N1@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellRequestedShow(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rsi
  int IsReady; // ebx
  __int64 v8; // rdx
  int InputAppState; // r13d
  char IsAnyKeyboardClientRegistered; // al
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64, _BYTE *, char *, int *, __int64 *); // rbx
  int v18; // eax
  int v19; // eax
  DWORD v20; // edx
  char v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v27[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = (RTL_SRWLOCK *)((char *)this - 8);
  v25 = a2;
  LODWORD(v24) = a3;
  IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady((KeyboardHosting::TabTipAdapter *)((char *)this - 8));
  if ( IsReady < 0 )
  {
    v8 = 3000LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)IsReady);
    return (unsigned int)IsReady;
  }
  InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState((__int64)v3);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl) )
  {
    IsAnyKeyboardClientRegistered = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered(v3);
  }
  else
  {
    IsAnyKeyboardClientRegistered = *((_BYTE *)this + 390);
  }
  v21 = IsAnyKeyboardClientRegistered;
  v23 = InputAppState;
  TouchKeyboardExperienceTelemetryLogger::ShowRequestReceived<unsigned int &,unsigned int &,unsigned int,bool,bool &,bool &>(
    &v25,
    (int *)&v24,
    &v23,
    &v21,
    (char *)this + 885,
    (char *)this + 881);
  if ( InputAppState == 1
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl)
      ? (v14 = *((_BYTE *)this + 390))
      : (v14 = KeyboardHosting::TabTipAdapter::IsAnyKeyboardClientRegistered(v3)),
        v14) )
  {
    if ( *((_BYTE *)this + 885) || !*((_BYTE *)this + 881) )
    {
      v15 = *((_QWORD *)this + 15);
      v23 = 0;
      IsReady = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v15 + 48LL))(v15, a3, &v23);
      if ( IsReady < 0 )
      {
        v8 = 3017LL;
        goto LABEL_3;
      }
      if ( v23 != 1 )
      {
        IhmNotification::SendKeyboardSetVisible(0, 0, 0, 0);
        return 0LL;
      }
      v16 = *((_QWORD *)this + 14);
      v22[0] = 0;
      v21 = 0;
      v25 = 0;
      v24 = 0LL;
      v17 = *(__int64 (__fastcall **)(__int64, __int64, _BYTE *, char *, int *, __int64 *))(*(_QWORD *)v16 + 168LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v18 = v17(v16, 5LL, v22, &v21, &v25, &v24);
      IsReady = v18;
      if ( v18 >= 0 )
      {
        TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::Start<>((TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity *)v27);
        v26 = v24;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
        v19 = KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData((__int64 **)v3, (WCHAR *)&v26, a3, a2);
        IsReady = v19;
        if ( v19 >= 0 )
        {
          wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v27,
            v20);
          TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3029LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v19);
        TouchKeyboardExperienceTelemetryLogger::OnShellRequestedShowActivity::~OnShellRequestedShowActivity(v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3026LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      return (unsigned int)IsReady;
    }
    IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(
                (KeyboardHosting::TabTipAdapter *)v3,
                1,
                v12,
                v13);
    if ( IsReady < 0 )
    {
      v8 = 3041LL;
      goto LABEL_3;
    }
    IsReady = KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest((__int64)v3, a3, a2, 0);
    if ( IsReady < 0 )
    {
      v8 = 3045LL;
      goto LABEL_3;
    }
  }
  else
  {
    IsReady = KeyboardHosting::TabTipAdapter::CreatePendingShowRequest((__int64)v3, a3, a2, 0);
    if ( IsReady < 0 )
    {
      v8 = 3051LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
