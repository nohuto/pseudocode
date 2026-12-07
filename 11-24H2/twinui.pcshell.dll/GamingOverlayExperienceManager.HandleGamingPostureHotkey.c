/*
 * XREFs of ?HandleGamingPostureHotkey@GamingOverlayExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnMessage@GamingOverlayExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VGamingPostureUXTelemetryProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57804088@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HotkeyEntryPointActivity@GamingPostureUXTelemetryProvider@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     wil::details::RunWhenCompleteAction_IUnknown_Windows::Foundation::IAsyncAction____lambda_670c3bfbe2527c19a6d3da5bf7d2d729___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GamingOverlayExperienceManager::HandleGamingPostureHotkey(GamingOverlayExperienceManager *this)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64, SID *, GUID *, _QWORD **); // rbx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rcx
  char v6; // si
  _QWORD *v7; // rbx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  int v13; // ebx
  int v15; // eax
  _QWORD *v16; // rbx
  bool v17; // zf
  __int64 v18; // rax
  __int64 (__fastcall *v19)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(_QWORD *, __int64, _QWORD, __int64 *); // rdi
  volatile signed __int32 *v23[42]; // [rsp+30h] [rbp-D0h] BYREF
  char v24; // [rsp+180h] [rbp+80h]
  __int64 v25; // [rsp+190h] [rbp+90h] BYREF
  _QWORD *v26; // [rsp+198h] [rbp+98h] BYREF
  volatile signed __int32 *v27[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v26 = 0LL;
  v1 = *((_QWORD *)this + 56);
  v2 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, _QWORD **))(*(_QWORD *)v1 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v26);
  v3 = v2(v1, &SID_GamingPostureController, &GUID_21c3337a_afaf_5470_aa95_90fc8d496d8c, &v26);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v25 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57804088>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57804088>::GetImpl'::`2'::impl) )
    {
      v6 = (unsigned int)IsGamingFullScreenExperienceActive(v5) == 0;
      memset_0(v27, 0, sizeof(v27));
      wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
      v27[0] = (volatile signed __int32 *)&GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::`vftable';
      GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::StartActivity(
        (GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity *)v27,
        v6);
      v7 = v26;
      v8 = *v26;
      if ( v6 )
      {
        v9 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v8 + 48);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v10 = v9(v7, 1LL, 0LL, &v25);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 4698LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v10);
          GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v27);
LABEL_8:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          goto LABEL_15;
        }
      }
      else
      {
        v12 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v8 + 56);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v10 = v12(v7, 1LL, 0LL, &v25);
        v4 = v10;
        if ( v10 < 0 )
        {
          v11 = 4702LL;
          goto LABEL_7;
        }
      }
      wil::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureUXTelemetryProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v23,
        (__int64)v27);
      v23[0] = (volatile signed __int32 *)&GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::`vftable';
      v24 = v6;
      v13 = wil::details::RunWhenCompleteAction_IUnknown_Windows::Foundation::IAsyncAction____lambda_670c3bfbe2527c19a6d3da5bf7d2d729___(
              v25,
              (__int64)v23);
      GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v23);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4740LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v13);
      }
      wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)v27);
      GamingPostureUXTelemetryProvider::HotkeyEntryPointActivity::~HotkeyEntryPointActivity(v27);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v4 = 0;
      goto LABEL_15;
    }
    v15 = IsGamingFullScreenExperienceActive(v5);
    v16 = v26;
    v17 = v15 == 0;
    v18 = *v26;
    if ( v17 )
    {
      v19 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v18 + 48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v20 = v19(v16, 1LL, 0LL, &v25);
      v4 = v20;
      if ( v20 >= 0 )
      {
        goto LABEL_14;
      }
      v21 = 4748LL;
    }
    else
    {
      v22 = *(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64 *))(v18 + 56);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v20 = v22(v16, 1LL, 0LL, &v25);
      v4 = v20;
      if ( v20 >= 0 )
      {
        goto LABEL_14;
      }
      v21 = 4752LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4688LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)v3);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy>::InternalRelease((__int64 *)&v26);
  return v4;
}
