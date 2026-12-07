/*
 * XREFs of ?ResumeInputAppIfSuspended@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?EnsureInputAppIsReady@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$InconsistentAppStateDetected@AEAW4PLM_APPLICATION_STATE@@AEAW41@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAW4PLM_APPLICATION_STATE@@0@Z
 *     ??$InputAppActivationOmitted@_N_N_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_N00@Z
 *     ??$InputAppResumeRequested@AEA_NPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEA_N$$QEAPEBG@Z
 *     ??$SuspendedInputAppRestart@AEBII_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEBI$$QEAI$$QEA_N@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateModalExperienceAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetInputAppState@InputAppLifecycleController@KeyboardHosting@@QEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?TerminateInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::ResumeInputAppIfSuspended(
        KeyboardHosting::InputAppLifecycleController *this)
{
  const char *v2; // r9
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  char *v6; // rsi
  int *v7; // rdi
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  int v12; // eax
  unsigned int v13; // edi
  int InputAppState; // edi
  char *v16; // rdx
  int v17; // eax
  unsigned int v18; // esi
  int ModalExperienceAsync; // eax
  unsigned int v20; // ebx
  char v21; // [rsp+48h] [rbp-19h] BYREF
  char v22; // [rsp+49h] [rbp-18h] BYREF
  _BYTE v23[6]; // [rsp+4Ah] [rbp-17h] BYREF
  const wchar_t *v24; // [rsp+50h] [rbp-11h] BYREF
  RTL_SRWLOCK *v25; // [rsp+58h] [rbp-9h] BYREF
  RTL_SRWLOCK *v26; // [rsp+60h] [rbp-1h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+68h] [rbp+7h] BYREF
  _RTL_CRITICAL_SECTION v28; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId((__int64)this, &v28);
  wil::AcquireSRWLockExclusive(&v25, (RTL_SRWLOCK *)this + 61);
  if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 136) )
  {
    v3 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v3 > 5u )
    {
      v21 = *((_BYTE *)this + 500);
      v22 = *((_BYTE *)this + 501);
      v24 = (const wchar_t *)"ResumeInputAppIfSuspended omitted in connected standby";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v3,
        byte_18086C758,
        v4,
        v5,
        &v24,
        (__int64)&v22,
        (__int64)&v21);
    }
    goto LABEL_42;
  }
  v6 = (char *)this + 500;
  if ( *((_BYTE *)this + 501) || *v6 )
  {
    v22 = std::_Func_class<bool,>::operator()((__int64)this + 136);
    v21 = *v6;
    v23[0] = *((_BYTE *)this + 501);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivationOmitted<bool,bool,bool>(v23, &v21, &v22);
LABEL_42:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
    std::wstring::_Tidy_deallocate((void **)&v28.DebugInfo);
    return 0LL;
  }
  v7 = (int *)((char *)this + 496);
  v8 = *((_DWORD *)this + 124);
  if ( !v8 || (v9 = v8 - 1) == 0 || (unsigned int)(v9 - 3) <= 1 )
  {
    if ( !*((_QWORD *)this + 49) )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        316LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        v2);
    }
    LODWORD(v24) = 0;
    v10 = *((_QWORD *)this + 49);
    if ( v10 )
    {
      DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&v28;
      if ( v28.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
      {
        DebugInfo = v28.DebugInfo;
      }
      if ( (*(int (__fastcall **)(__int64, PRTL_CRITICAL_SECTION_DEBUG, const wchar_t **))(*(_QWORD *)v10 + 56LL))(
             v10,
             DebugInfo,
             &v24) >= 0
        && (_DWORD)v24 != *v7 )
      {
        TouchKeyboardExperienceTelemetryLogger::InconsistentAppStateDetected<enum PLM_APPLICATION_STATE &,enum PLM_APPLICATION_STATE &>(
          (int *)this + 124,
          (int *)&v24);
        *v7 = (int)v24;
      }
    }
  }
  if ( (unsigned int)*v7 < 2 || (unsigned int)(*v7 - 4) < 2 )
  {
    goto LABEL_42;
  }
  *v6 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  std::wstring::_Tidy_deallocate((void **)&v28.DebugInfo);
  *(_OWORD *)v27 = 0LL;
  v21 = 0;
  LODWORD(v25) = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId(*((RTL_SRWLOCK **)this + 12));
  if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo(*((RTL_SRWLOCK **)this + 12), (int)v25, (__int64 *)v27) >= 0
    && !*((_BYTE *)v27[0] + 91) )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v27[0] + 7) + 344LL))(*((_QWORD *)v27[0] + 7), 3LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        351LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v12);
      if ( v27[1] )
      {
        std::_Ref_count_base::_Decref(v27[1]);
      }
      return v13;
    }
    v21 = 1;
    InputAppState = KeyboardHosting::InputAppLifecycleController::GetInputAppState((RTL_SRWLOCK *)this);
LABEL_39:
    v26 = (RTL_SRWLOCK *)KeyboardHosting::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::InputAppResumeRequested<bool &,unsigned short const *>(
      &v21,
      (const WCHAR **)&v26);
    if ( v27[1] )
    {
      std::_Ref_count_base::_Decref(v27[1]);
    }
    return 0LL;
  }
  wil::AcquireSRWLockExclusive(&v26, (RTL_SRWLOCK *)this + 61);
  *v6 = 0;
  InputAppState = *v7;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
  KeyboardHosting::InputAppLifecycleController::GetCurrentInputAppId((__int64)this, &v28);
  if ( (unsigned int)(InputAppState - 2) > 1 || !v28.OwningThread )
  {
    goto LABEL_38;
  }
  v22 = std::_Func_class<bool,>::operator()((__int64)this + 136);
  LODWORD(v24) = *((_DWORD *)this + 127);
  TouchKeyboardExperienceTelemetryLogger::SuspendedInputAppRestart<unsigned int const &,unsigned int,bool>(
    (int *)&v25,
    (int *)&v24,
    &v22);
  v16 = (char *)&v28;
  if ( v28.LockSemaphore > HANDLE_FLAG_PROTECT_FROM_CLOSE|HANDLE_FLAG_INHERIT|0x4 )
  {
    v16 = (char *)v28.DebugInfo;
  }
  v17 = KeyboardHosting::InputAppLifecycleController::TerminateInputApp(this, v16);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      372LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      (const char *)(unsigned int)v17);
    std::wstring::_Tidy_deallocate((void **)&v28.DebugInfo);
    if ( v27[1] )
    {
      std::_Ref_count_base::_Decref(v27[1]);
    }
    return v18;
  }
  ModalExperienceAsync = KeyboardHosting::InputAppLifecycleController::CreateModalExperienceAsync((volatile signed __int32 **)this);
  v20 = ModalExperienceAsync;
  if ( ModalExperienceAsync >= 0 )
  {
LABEL_38:
    std::wstring::_Tidy_deallocate((void **)&v28.DebugInfo);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    373LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
    (const char *)(unsigned int)ModalExperienceAsync);
  std::wstring::_Tidy_deallocate((void **)&v28.DebugInfo);
  if ( v27[1] )
  {
    std::_Ref_count_base::_Decref(v27[1]);
  }
  return v20;
}
