/*
 * XREFs of ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@AEAPEBG@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAPEBG@Z
 *     ??1InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ClearViewInfos@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?CreateModalExperienceAsync@TouchKeyboardExperienceManager@@AEAAJXZ
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 *     ?Stop@InputAppActivationRequested@TouchKeyboardExperienceTelemetryLogger@@QEAAX_N0@Z
 *     ?TerminateInputApp@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnInputAppChangeApproved(RTL_SRWLOCK *this, unsigned __int16 *a2)
{
  unsigned __int8 v3; // r14
  unsigned __int8 v4; // r15
  unsigned __int16 *v5; // rsi
  unsigned __int16 **v6; // rcx
  char *v7; // rdx
  int v8; // eax
  __int64 v9; // rax
  int ModalExperienceAsync; // eax
  unsigned int v11; // esi
  const char *v12; // r9
  __int64 result; // rax
  unsigned __int16 *v14; // [rsp+20h] [rbp-1A8h] BYREF
  unsigned __int16 *v15[3]; // [rsp+28h] [rbp-1A0h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-188h]
  volatile signed __int32 *v17[42]; // [rsp+50h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v14 = a2;
  TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Start<unsigned short const * &>(
    (TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *)v17,
    (const unsigned __int16 **)&v14);
  try
  {
    v3 = 0;
    v4 = 0;
    TouchKeyboardExperienceManager::GetCurrentInputAppId((__int64)this, (__int64)v15);
    v5 = v14;
    if ( v15[2] )
    {
      v3 = 1;
      v6 = v15;
      if ( v16 > 7 )
      {
        v6 = (unsigned __int16 **)v15[0];
      }
      if ( (unsigned int)_o__wcsicmp((__int64)v6, (__int64)v14) )
      {
        TouchKeyboardExperienceManager::ClearViewInfos(this);
        v4 = 1;
        v7 = (char *)v15;
        if ( v16 > 7 )
        {
          v7 = (char *)v15[0];
        }
        v8 = TouchKeyboardExperienceManager::TerminateInputApp((TouchKeyboardExperienceManager *)this, v7);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            647LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v8);
        }
      }
    }
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v5[v9] );
    if ( v9
      && (TouchKeyboardExperienceManager::SetCurrentInputAppId(&this->Ptr, v5),
          ModalExperienceAsync = TouchKeyboardExperienceManager::CreateModalExperienceAsync((TouchKeyboardExperienceManager *)this),
          v11 = ModalExperienceAsync,
          ModalExperienceAsync < 0) )
    {
      BYTE4(this[125].Ptr) = 0;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        656LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)ModalExperienceAsync);
      std::wstring::_Tidy_deallocate((void **)v15);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v17);
      result = v11;
    }
    else
    {
      std::wstring::_Tidy_deallocate((void **)v15);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::Stop(
        (TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested *)v17,
        v3,
        v4);
      TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v17);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x293,
                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                     v12);
    TouchKeyboardExperienceTelemetryLogger::InputAppActivationRequested::~InputAppActivationRequested(v17);
    return (unsigned int)v14;
  }
  return result;
}
