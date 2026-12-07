/*
 * XREFs of ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::operator()
 *     _lambda_676f17d1204e97ef4bccb8d314b44d98_::operator()
 * Callees:
 *     ??$Start@PEBG@EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBG@Z
 *     ??1EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ActivateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?ResumeInputAppIfSuspended@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::EnsureInputAppIsReady(
        KeyboardHosting::InputAppLifecycleController *this)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  int v3; // eax
  DWORD v4; // edx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8[2]; // [rsp+20h] [rbp-198h] BYREF
  _RTL_CRITICAL_SECTION v9; // [rsp+28h] [rbp-190h] BYREF
  volatile signed __int32 *v10[42]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId((__int64)this, &v9);
  DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&v9;
  if ( v9.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
  {
    DebugInfo = v9.DebugInfo;
  }
  *(_QWORD *)v8 = DebugInfo;
  TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::Start<unsigned short const *>(
    (TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *)v10,
    (const unsigned __int16 **)v8);
  if ( v9.OwningThread )
  {
    v3 = KeyboardHosting::InputAppLifecycleController::ResumeInputAppIfSuspended(this);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 487LL;
      goto LABEL_8;
    }
LABEL_9:
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *)v10,
      v4);
    v5 = 0;
    goto LABEL_10;
  }
  v3 = KeyboardHosting::InputAppLifecycleController::ActivateInputApp(this);
  v5 = v3;
  if ( v3 >= 0 )
  {
    goto LABEL_9;
  }
  v6 = 483LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_10:
  TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::~EnsureInputAppIsReady(v10);
  std::wstring::_Tidy_deallocate((void **)&v9.DebugInfo);
  return v5;
}
