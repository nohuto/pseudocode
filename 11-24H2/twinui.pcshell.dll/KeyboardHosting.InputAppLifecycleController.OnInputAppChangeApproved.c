/*
 * XREFs of ?OnInputAppChangeApproved@InputAppLifecycleController@KeyboardHosting@@AEAAJPEBG@Z
 * Callers:
 *     _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()
 * Callees:
 *     ??$Start@AEAPEBG@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAPEBG@Z
 *     ??1InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?CreateModalExperienceAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?ResetActivatingIfFailed@InputAppLifecycleController@KeyboardHosting@@AEAAJJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAAXPEBG@Z
 *     ?Stop@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N0@Z
 *     ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::OnInputAppChangeApproved(
        KeyboardHosting::InputAppLifecycleController *this,
        unsigned __int16 *a2)
{
  unsigned __int8 v3; // di
  unsigned __int8 v4; // si
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  char *v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  int ModalExperienceAsync; // eax
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-1A8h] BYREF
  _RTL_CRITICAL_SECTION v15; // [rsp+28h] [rbp-1A0h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v14 = a2;
  TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Start<unsigned short const * &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *)v16,
    (const unsigned __int16 **)&v14);
  try
  {
    v3 = 0;
    v4 = 0;
    KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId((__int64)this, &v15);
    if ( v15.OwningThread )
    {
      v3 = 1;
      DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&v15;
      if ( v15.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
      {
        DebugInfo = v15.DebugInfo;
      }
      if ( (unsigned int)_o__wcsicmp((__int64)DebugInfo, (__int64)v14) )
      {
        KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(
          *((KeyboardHosting::TextUIViewRegistry ***)this + 11),
          *((_DWORD *)this + 129));
        v4 = 1;
        v6 = (char *)&v15;
        if ( v15.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
        {
          v6 = (char *)v15.DebugInfo;
        }
        v7 = KeyboardHosting::InputAppLifecycleController::TerminateInputApp(this, v6);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            743LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
            (const char *)(unsigned int)v7);
        }
      }
    }
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v14[v8] );
    if ( v8
      && (KeyboardHosting::InputAppLifecycleController::SetCurrentInputAppId(this, v14),
          ModalExperienceAsync = KeyboardHosting::InputAppLifecycleController::CreateModalExperienceAsync((volatile signed __int32 **)this),
          v10 = KeyboardHosting::InputAppLifecycleController::ResetActivatingIfFailed(this, ModalExperienceAsync),
          v11 = v10,
          v10 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        752LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy_deallocate((void **)&v15.DebugInfo);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v16);
      result = v11;
    }
    else
    {
      std::wstring::_Tidy_deallocate((void **)&v15.DebugInfo);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Stop(
        (TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *)v16,
        v3,
        v4);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v16);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2F3,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                     v12);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v16);
    return (unsigned int)v14;
  }
  return result;
}
