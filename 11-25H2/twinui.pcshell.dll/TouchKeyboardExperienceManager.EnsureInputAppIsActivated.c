/*
 * XREFs of ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callers:
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ??$InconsistentAppStateDetected@AEAW4PLM_APPLICATION_STATE@@AEAW41@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAW4PLM_APPLICATION_STATE@@0@Z
 *     ??$InputAppActivationOmitted@_N_N_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEA_N00@Z
 *     ??$InputAppResumeRequested@AEA_NPEBG@TouchKeyboardExperienceTelemetryLogger@@SAXAEA_N$$QEAPEBG@Z
 *     ??$SuspendedInputAppRestart@AEBII_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEBI$$QEAI$$QEA_N@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetInputAppState@TouchKeyboardExperienceManager@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?TerminateInputApp@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManager::EnsureInputAppIsActivated(TouchKeyboardExperienceManager *this)
{
  TouchKeyboardExperienceManager *v2; // r15
  const char *v3; // r9
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rsi
  int *v8; // rdi
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  unsigned __int16 **v12; // rdx
  int v13; // eax
  int ModalExperienceAsync; // ebx
  int InputAppState; // edi
  char *v17; // rdx
  __int64 v18; // rdx
  char v19; // [rsp+40h] [rbp-19h] BYREF
  char v20; // [rsp+41h] [rbp-18h] BYREF
  _BYTE v21[6]; // [rsp+42h] [rbp-17h] BYREF
  const wchar_t *v22; // [rsp+48h] [rbp-11h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+50h] [rbp-9h] BYREF
  RTL_SRWLOCK *v24; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 *v25[3]; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v26; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (TouchKeyboardExperienceManager *)((char *)this - 200);
  TouchKeyboardExperienceManager::GetCurrentInputAppId((__int64)this - 200, (__int64)v25);
  AcquireSRWLockExclusive((PSRWLOCK)this + 46);
  v23[0] = (TouchKeyboardExperienceManager *)((char *)this + 368);
  if ( *((_BYTE *)this + 805) )
  {
    v4 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      v19 = *((_BYTE *)this + 360);
      v20 = *((_BYTE *)this + 804);
      v22 = (const wchar_t *)"EnsureInputAppIsActivated omitted in connected standby";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v4,
        byte_180880150,
        v5,
        v6,
        &v22,
        (__int64)&v20,
        (__int64)&v19);
    }
    goto LABEL_42;
  }
  v7 = (char *)this + 360;
  if ( *((_BYTE *)this + 804) || *v7 )
  {
    v20 = *((_BYTE *)this + 805);
    v19 = *v7;
    v21[0] = *((_BYTE *)this + 804);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivationOmitted<bool,bool,bool>(v21, &v19, &v20);
LABEL_42:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v23);
LABEL_43:
    std::wstring::_Tidy_deallocate((void **)v25);
    return 0LL;
  }
  v8 = (int *)((char *)this + 356);
  v9 = *((_DWORD *)this + 89);
  if ( !v9 || (v10 = v9 - 1) == 0 || (unsigned int)(v10 - 3) <= 1 )
  {
    if ( !*((_QWORD *)this + 21) )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1706LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        v3);
    }
    LODWORD(v22) = 0;
    v11 = *((_QWORD *)this + 21);
    if ( v11 )
    {
      v12 = v25;
      if ( v26 > 7 )
      {
        v12 = (unsigned __int16 **)v25[0];
      }
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **, const wchar_t **))(*(_QWORD *)v11 + 56LL))(
             v11,
             v12,
             &v22) >= 0
        && (_DWORD)v22 != *v8 )
      {
        TouchKeyboardExperienceTelemetryLogger::InconsistentAppStateDetected<enum PLM_APPLICATION_STATE &,enum PLM_APPLICATION_STATE &>(
          (int *)this + 89,
          (int *)&v22);
        *v8 = (int)v22;
      }
    }
  }
  if ( (unsigned int)*v8 < 2 || (unsigned int)(*v8 - 4) < 2 )
  {
    if ( this != (TouchKeyboardExperienceManager *)-368LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 46);
    }
    goto LABEL_43;
  }
  *v7 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v23);
  std::wstring::_Tidy_deallocate((void **)v25);
  *(_OWORD *)v23 = 0LL;
  v19 = 0;
  if ( (int)TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)v2, *((_DWORD *)this + 101), v23) < 0
    || *((_BYTE *)v23[0] + 32) )
  {
    wil::AcquireSRWLockExclusive(&v24, (RTL_SRWLOCK *)this + 46);
    *v7 = 0;
    InputAppState = *v8;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
    TouchKeyboardExperienceManager::GetCurrentInputAppId((__int64)v2, (__int64)v25);
    if ( (unsigned int)(InputAppState - 2) <= 1 && v25[2] )
    {
      v20 = *((_BYTE *)this + 805);
      LODWORD(v22) = *((_DWORD *)this + 199);
      TouchKeyboardExperienceTelemetryLogger::SuspendedInputAppRestart<unsigned int const &,unsigned int,bool>(
        (int *)this + 101,
        (int *)&v22,
        &v20);
      v17 = (char *)v25;
      if ( v26 > 7 )
      {
        v17 = (char *)v25[0];
      }
      ModalExperienceAsync = TouchKeyboardExperienceManager::TerminateInputApp(v2, v17);
      if ( ModalExperienceAsync < 0 )
      {
        v18 = 1763LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)ModalExperienceAsync);
        std::wstring::_Tidy_deallocate((void **)v25);
        goto LABEL_23;
      }
      ModalExperienceAsync = TouchKeyboardExperienceManager::CreateModalExperienceAsync(v2);
      if ( ModalExperienceAsync < 0 )
      {
        v18 = 1764LL;
        goto LABEL_33;
      }
    }
    std::wstring::_Tidy_deallocate((void **)v25);
LABEL_37:
    v24 = (RTL_SRWLOCK *)KeyboardHosting::StringifyApplicationState(InputAppState);
    TouchKeyboardExperienceTelemetryLogger::InputAppResumeRequested<bool &,unsigned short const *>(
      &v19,
      (const WCHAR **)&v24);
    if ( v23[1] )
    {
      std::_Ref_count_base::_Decref(v23[1]);
    }
    return 0LL;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v23[0] + 344LL))(*(_QWORD *)v23[0], 3LL);
  ModalExperienceAsync = v13;
  if ( v13 >= 0 )
  {
    v19 = 1;
    InputAppState = TouchKeyboardExperienceManager::GetInputAppState((__int64)v2);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1742LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_23:
  if ( v23[1] )
  {
    std::_Ref_count_base::_Decref(v23[1]);
  }
  return (unsigned int)ModalExperienceAsync;
}
