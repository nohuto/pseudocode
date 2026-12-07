/*
 * XREFs of ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VHwndHostPositionObserver@KeyboardHosting@@V12@AEAUIHwndHostPositionSink@2@@Details@WRL@Microsoft@@YAJPEAPEAVHwndHostPositionObserver@KeyboardHosting@@AEAUIHwndHostPositionSink@4@@Z
 *     ??$Start@$$V@TouchKeyboardExperienceManagerDelayedInitialization@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??1?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@QEAA@XZ
 *     ??1TouchKeyboardExperienceManagerDelayedInitialization@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?reset@?$com_ptr_t@VSystemEnvironmentObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateVisibileViewsBorder@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsQueryWin32SubsystemHostPresent
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager2::PerformDelayedInitialization(TouchKeyboardExperienceManager2 *this)
{
  __int64 result; // rax
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rbx
  void *v9; // rcx
  __int64 v10; // r13
  int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  int v16; // eax
  unsigned int v17; // ebx
  int updated; // eax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  __int128 v27; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v28[42]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
  {
    return 0LL;
  }
  TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::Start<>((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
  try
  {
    v3 = TouchKeyboardExperienceManager2::InitializeTabTipAdapter((TouchKeyboardExperienceManager2 *)((char *)this - 48));
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        301LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v3);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
      return v4;
    }
    v6 = TouchKeyboardExperienceManager2::InitializeInputAppLifecycleController((TouchKeyboardExperienceManager2 *)((char *)this - 48));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        302LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v6);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
      return v7;
    }
    v8 = operator new(8LL);
    *v8 = &KeyboardHosting::ViewCloakDispatcher::`vftable';
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    *(_QWORD *)&v27 = 0LL;
    v9 = (void *)*((_QWORD *)this + 46);
    *((_QWORD *)this + 46) = v8;
    if ( v9 )
    {
      operator delete(v9, (const struct std::nothrow_t *)8);
    }
    std::unique_ptr<FlyoutView>::~unique_ptr<FlyoutView>((void **)&v27);
    v10 = *((_QWORD *)this + 50);
    v11 = *((_DWORD *)this + 103);
    v12 = *((_QWORD *)this + 40);
    v13 = *((_QWORD *)this + 49);
    v14 = *((_QWORD *)this + 46);
    v15 = *((_QWORD *)this + 45);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    *(_QWORD *)(v10 + 96) = v15;
    *(_QWORD *)(v10 + 104) = (char *)this + 160;
    *(_QWORD *)(v10 + 112) = (char *)this + 200;
    *(_QWORD *)(v10 + 120) = (char *)this + 216;
    *(_QWORD *)(v10 + 128) = (char *)this + 224;
    *(_QWORD *)(v10 + 136) = v14;
    *(_QWORD *)(v10 + 144) = (char *)this + 168;
    *(_QWORD *)(v10 + 152) = v13;
    *(_QWORD *)(v10 + 160) = v12;
    *(_DWORD *)(v10 + 172) = v11;
    v16 = KeyboardHosting::TextUIController::InitializeViewCoordinators(*((KeyboardHosting::TextUIController **)this + 50));
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        322LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v16);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
      return v17;
    }
    if ( *((_BYTE *)this + 417) )
    {
      *((_BYTE *)this + 417) = 0;
      updated = TouchKeyboardExperienceManager2::UpdateVisibileViewsBorder((TouchKeyboardExperienceManager2 *)((char *)this - 48));
      if ( updated < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          328LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)updated);
      }
    }
    v19 = *((_QWORD *)this + 34);
    if ( v19 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v19 + 40LL))(
              v19,
              (*((_QWORD *)this + 50) + 48LL) & -(__int64)(*((_QWORD *)this + 50) != 0LL),
              (char *)this + 288);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          337LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v20);
        TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
        return v21;
      }
    }
    v22 = *((_QWORD *)this + 35);
    if ( v22 )
    {
      v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v22 + 40LL))(
              v22,
              10LL,
              (*((_QWORD *)this + 50) + 56LL) & -(__int64)(*((_QWORD *)this + 50) != 0LL),
              (char *)this + 292);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          343LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v23);
        TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
        return v24;
      }
      v27 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 35) + 72LL))(*((_QWORD *)this + 35), &v27) >= 0 )
      {
        *(_OWORD *)(*((_QWORD *)this + 50) + 220LL) = v27;
      }
    }
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 48);
    v25 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HwndHostPositionObserver,KeyboardHosting::HwndHostPositionObserver,KeyboardHosting::IHwndHostPositionSink &>(
            (KeyboardHosting::HwndHostPositionObserver **)this + 48,
            (__int64)this + 240);
    v26 = v25;
    if ( v25 >= 0 )
    {
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v28,
        0);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        361LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v25);
      TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization::~TouchKeyboardExperienceManagerDelayedInitialization((TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDelayedInitialization *)v28);
      result = v26;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16E,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
                           v5);
  }
  return result;
}
