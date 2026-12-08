/*
 * XREFs of ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 * Callers:
 *     ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 *     _lambda_ccd8414836f968572daf28a0695f9141_::operator()
 * Callees:
 *     ??$HideAnimationRejected@AEAIPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAPEBG@Z
 *     ??$PrimaryViewAnimationStarting@_NAEBI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_NAEBI@Z
 *     ??$StoryboardCompleted@AEAU?$atomic@I@std@@_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@I@std@@$$QEA_N1@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?NotifyCurrentVisibilityState@TouchKeyboardExperienceManager@@AEAAJI_N0@Z
 *     ?NotifyPrimaryViewAnimationStarting@TabTipAdapter@KeyboardHosting@@QEAAJAEBUtagRECT@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?UnboostPriority@KBViewInfo@@QEAAXXZ
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     ?UpdateShellRunningAnimationInShellPreference@TouchKeyboardExperienceManager@@AEAAXIPEBG_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAnimationEnabled
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::HideInputView(TouchKeyboardExperienceManager *this, int a2, char a3)
{
  unsigned int v4; // r12d
  int ViewInfo; // ebx
  __int64 v7; // rdx
  KBViewInfo *v9; // r14
  int InputAppState; // eax
  const struct tagRECT *v11; // rdx
  const struct tagRECT *v12; // rdx
  RECT *v13; // rcx
  char v14; // r8
  RECT v15; // xmm0
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64 *); // rbx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r8
  bool IsAppDefaultView; // al
  __int64 v26; // rcx
  bool v27; // zf
  __int64 (__fastcall *v28)(__int64, __int64); // rax
  char v29; // [rsp+20h] [rbp-49h] BYREF
  char v30; // [rsp+21h] [rbp-48h] BYREF
  char v31; // [rsp+22h] [rbp-47h] BYREF
  char v32; // [rsp+23h] [rbp-46h] BYREF
  _BYTE v33[4]; // [rsp+24h] [rbp-45h] BYREF
  __int64 v34; // [rsp+28h] [rbp-41h] BYREF
  KBViewInfo *v35[2]; // [rsp+30h] [rbp-39h] BYREF
  HWND hwnd; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-21h] BYREF
  struct IUnknown v38; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v39[2]; // [rsp+58h] [rbp-11h] BYREF
  RECT v40; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v41; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a2;
  LODWORD(v34) = a2;
  *(_OWORD *)v35 = 0LL;
  ViewInfo = TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)this, a2, v35);
  if ( ViewInfo < 0 )
  {
    v7 = 1293LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
LABEL_4:
    if ( v35[1] )
    {
      std::_Ref_count_base::_Decref(v35[1]);
    }
    return (unsigned int)ViewInfo;
  }
  v9 = v35[0];
  if ( !*((_DWORD *)v35[0] + 39) || !anonymous_namespace_::IsAnimationEnabled() )
  {
    goto LABEL_11;
  }
  InputAppState = TouchKeyboardExperienceManager::GetInputAppState((__int64)this);
  if ( InputAppState != 1 )
  {
    hwnd = (HWND)KeyboardHosting::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::HideAnimationRejected<unsigned int &,unsigned short const *>(
      (int *)&v34,
      (const WCHAR **)&hwnd);
LABEL_11:
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v9 + 1) + 40LL))(*((_QWORD *)v9 + 1), 1LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1307LL;
      goto LABEL_3;
    }
    TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, v9, 1u);
    v23 = *((unsigned __int8 *)this + 929);
    *((_BYTE *)this + 929) = 0;
    if ( (_BYTE)v23 )
    {
      v32 = 1;
      v33[0] = 0;
      TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
        (int *)this + 231,
        v33,
        &v32);
      TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
        this,
        *((_DWORD *)this + 231),
        (WCHAR *)L"Hide",
        0);
    }
    goto LABEL_39;
  }
  if ( *((_DWORD *)this + 151) == *((_DWORD *)v9 + 26) )
  {
    v41 = 0LL;
    v40 = 0LL;
    if ( KeyboardHosting::IsRectNull((KBViewInfo *)((char *)v9 + 136), v11) )
    {
      v15 = *(RECT *)((char *)v9 + 120);
    }
    else
    {
      v15 = *v13;
    }
    v40 = v15;
    if ( !*((_BYTE *)this + 929)
      || *((_DWORD *)this + 231) != *((_DWORD *)v35[0] + 26)
      || !KeyboardHosting::IsRectNull((KeyboardHosting *)&v40, v12) )
    {
      KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(v39, 0, v14, &v40);
      v16 = v39[0];
      v37 = v39[0];
      v29 = 0;
      TouchKeyboardExperienceTelemetryLogger::PrimaryViewAnimationStarting<bool,unsigned int const &>(&v29, (int *)&v37);
      v17 = KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(*((RTL_SRWLOCK **)this + 72), &v41, v16);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1342LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
      }
    }
    v18 = *((unsigned __int8 *)this + 928);
    *((_BYTE *)this + 928) = 0;
    if ( (_BYTE)v18 )
    {
      v38.lpVtbl = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 103, &v38);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
      v30 = 1;
      v31 = 1;
      TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<std::atomic<unsigned int> &,bool,bool>(
        (int *)this + 231,
        &v31,
        &v30);
      TouchKeyboardExperienceManager::UpdateShellRunningAnimationInShellPreference(
        this,
        *((_DWORD *)this + 231),
        (WCHAR *)L"Show",
        0);
    }
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 96LL))(*((_QWORD *)this + 100));
    if ( ViewInfo < 0 )
    {
      v7 = 1354LL;
      goto LABEL_3;
    }
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 100) + 80LL))(
                 *((_QWORD *)this + 100),
                 1000LL,
                 0LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1355LL;
      goto LABEL_3;
    }
    *((_BYTE *)this + 930) = 1;
    *((_BYTE *)this + 929) = 1;
    _InterlockedExchange((volatile __int32 *)this + 231, *((_DWORD *)this + 151));
LABEL_39:
    v9 = v35[0];
    v4 = v34;
    goto LABEL_40;
  }
  v34 = 0LL;
  v19 = *((_QWORD *)v9 + 1);
  v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  ViewInfo = v20(v19, &v34);
  if ( ViewInfo < 0 )
  {
    v21 = 1364LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_4;
  }
  hwnd = 0LL;
  ViewInfo = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v34 + 24LL))(v34, &hwnd);
  if ( ViewInfo < 0 )
  {
    v21 = 1366LL;
    goto LABEL_31;
  }
  v22 = TouchKeyboardExperienceManager::AnimateInputView(this, v9, hwnd, 0);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1367LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_40:
  TouchKeyboardExperienceManager::FireInputPaneHidingEvent(this, v4, 0);
  *(_OWORD *)((char *)v9 + 120) = 0LL;
  *(_OWORD *)((char *)v9 + 136) = 0LL;
  if ( a3 )
  {
    ViewInfo = TouchKeyboardExperienceManager::NotifyCurrentVisibilityState(this, v4, v24, 1);
    if ( ViewInfo < 0 )
    {
      v7 = 1383LL;
      goto LABEL_3;
    }
  }
  IsAppDefaultView = KBViewInfo::IsAppDefaultView(v9);
  v26 = *(_QWORD *)v9;
  v27 = !IsAppDefaultView;
  v28 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v9 + 344LL);
  if ( v27 )
  {
    ViewInfo = v28(v26, 1LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1396LL;
      goto LABEL_3;
    }
  }
  else
  {
    ViewInfo = v28(v26, 3LL);
    if ( ViewInfo < 0 )
    {
      v7 = 1390LL;
      goto LABEL_3;
    }
  }
  if ( *((_BYTE *)v9 + 154) )
  {
    SingleViewLightDismissHelper::UnregisterWithLightDismiss((TouchKeyboardExperienceManager *)((char *)this + 584));
    *((_DWORD *)this + 150) = -1;
  }
  KBViewInfo::UnboostPriority((__int64 (__fastcall ****)(__int64, int *, __int64))v9);
  if ( v35[1] )
  {
    std::_Ref_count_base::_Decref(v35[1]);
  }
  return 0LL;
}
