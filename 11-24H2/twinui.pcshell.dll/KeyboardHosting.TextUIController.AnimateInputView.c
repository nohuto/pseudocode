/*
 * XREFs of ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 * Callers:
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?OnAnimationGapTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 * Callees:
 *     ??$StartAnimatingInputView@AEAIAEA_NI@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N$$QEAI@Z
 *     ??$StoryboardCompleted@AEAI_N_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEA_N1@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?GetFirstViewType@TextUIViewInfo@KeyboardHosting@@QEBA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@XZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::BeginAnimationForView
 *     KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled
 *     KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::AnimateInputView(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        HWND a3,
        char a4)
{
  bool IsAnimationEnabled; // al
  const char *v9; // r9
  __int64 v10; // rdx
  HMONITOR v12; // rbx
  const struct tagRECT *v13; // rdx
  float v14; // xmm1_4
  int v15; // ebx
  float v16; // xmm2_4
  float v17; // xmm0_4
  tagRECT *p_Rect; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 (__fastcall *v23)(__int64, struct KeyboardHosting::TextUIViewInfo *, __int64); // rax
  int v24; // eax
  __int64 v25; // rdx
  int FirstViewType; // eax
  __int64 *started; // rax
  WCHAR *v28; // r8
  int v29; // eax
  char *v30; // [rsp+20h] [rbp-89h]
  const char *v31; // [rsp+28h] [rbp-81h]
  char v32[8]; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-61h] BYREF
  _RTL_CRITICAL_SECTION *v34; // [rsp+50h] [rbp-59h] BYREF
  __int64 v35; // [rsp+58h] [rbp-51h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-49h] BYREF
  tagRECT v37; // [rsp+70h] [rbp-39h] BYREF
  int v38[4]; // [rsp+80h] [rbp-29h] BYREF
  tagRECT rc; // [rsp+90h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v32[0] = a4;
  IsAnimationEnabled = KeyboardHosting::_anonymous_namespace_::IsAnimationEnabled();
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x55F,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)!IsAnimationEnabled,
    (__int64)"Should not animate window if system animation is disabled",
    v31);
  LODWORD(v34) = *((_DWORD *)a2 + 33);
  TouchKeyboardExperienceTelemetryLogger::StartAnimatingInputView<unsigned int &,bool &,unsigned int>(
    (int *)a2,
    v32,
    (int *)&v34);
  Rect = 0LL;
  if ( !GetWindowRect(a3, &Rect) )
  {
    v10 = 1382LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
             v9);
  }
  *(tagRECT *)v38 = Rect;
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v12 = MonitorFromWindow(a3, 1u);
  if ( !GetMonitorInfoW(v12, &mi) )
  {
    v10 = 1388LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
             v9);
  }
  if ( !v12 )
  {
    return 2147500037LL;
  }
  v14 = 0.0;
  if ( !KeyboardHosting::IsRectNull((struct KeyboardHosting::TextUIViewInfo *)((char *)a2 + 112), v13) )
  {
    v14 = (float)(*((_DWORD *)a2 + 29) - *((_DWORD *)a2 + 25));
  }
  if ( *((_DWORD *)a2 + 33) == 1 )
  {
    v15 = (a4 != 0) + 2;
    v17 = (float)(mi.rcMonitor.bottom - Rect.top) - v14;
  }
  else
  {
    if ( *((_DWORD *)a2 + 33) != 2 )
    {
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x594,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        "AnimationKind is not supported",
        v30);
    }
    v15 = 26 - (a4 != 0);
    if ( a4 )
    {
      v16 = FLOAT_0_1;
    }
    else
    {
      v16 = FLOAT_0_050000001;
    }
    v17 = COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(Rect.bottom - Rect.top) - v14) & _xmm) * v16;
  }
  p_Rect = (tagRECT *)v38;
  if ( !a4 )
  {
    p_Rect = &Rect;
  }
  OffsetRect(p_Rect, 0, (int)v17);
  rc = *(tagRECT *)v38;
  v37 = Rect;
  OffsetRect(&rc, -v38[0], -v38[1]);
  OffsetRect(&v37, -v37.left, -v37.top);
  v19 = KeyboardHosting::_anonymous_namespace_::BeginAnimationForView(
          *((_QWORD *)this + 56),
          (__int64)a2,
          v15 | (a4 != 0 ? 25165824 : 562036736),
          (__int64)&rc,
          (__int64)v38,
          (__int64)&v37,
          (__int64)&Rect,
          (__int64)&mi.rcMonitor);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1444LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v19);
    return v20;
  }
  wil::EnterCriticalSection(&v34, (_RTL_CRITICAL_SECTION *)((char *)this + 504));
  if ( !a4 && *((_BYTE *)this + 549) )
  {
    *((_BYTE *)this + 549) = 0;
    v32[0] = 1;
    v33[0] = 0;
    TouchKeyboardExperienceTelemetryLogger::StoryboardCompleted<unsigned int &,bool,bool>((int *)this + 136, v33, v32);
    KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
      this,
      *((_DWORD *)this + 136),
      (WCHAR *)L"Hide",
      0);
  }
  v22 = *((_QWORD *)this + 17);
  v23 = *(__int64 (__fastcall **)(__int64, struct KeyboardHosting::TextUIViewInfo *, __int64))(*(_QWORD *)v22 + 8LL);
  if ( a4 )
  {
    v24 = v23(v22, a2, 0LL);
    v20 = v24;
    if ( v24 < 0 )
    {
      v25 = 1460LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v24);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
      return v20;
    }
    KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
    *((_BYTE *)this + 548) = 1;
    FirstViewType = KeyboardHosting::TextUIViewInfo::GetFirstViewType((__int64)a2);
    started = KeyboardHosting::_anonymous_namespace_::StartAnimationTelemetryForInputViewKeyMoment(&v35, FirstViewType);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 70, (struct IUnknown *)started);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v35);
  }
  else
  {
    LOBYTE(v21) = 1;
    v24 = v23(v22, a2, v21);
    v20 = v24;
    if ( v24 < 0 )
    {
      v25 = 1470LL;
      goto LABEL_31;
    }
    KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 1u);
    *((_BYTE *)this + 549) = 1;
  }
  *((_DWORD *)this + 136) = *(_DWORD *)a2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
  v28 = (WCHAR *)L"Show";
  if ( !a4 )
  {
    v28 = (WCHAR *)L"Hide";
  }
  KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(this, *(_DWORD *)a2, v28, 1);
  v29 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 56) + 24LL))(*((_QWORD *)this + 56));
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1482LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v29);
  }
  return 0LL;
}
