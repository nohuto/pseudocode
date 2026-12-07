/*
 * XREFs of ?RegisterSession@CProcess@@UEAAJPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddSession@CProcess@@QEAAJPEAUIAudioSessionInfo@@@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetApplication@CApplicationManager@@QEAAJPEBG_KKPEAPEAVCApplication@@HPEAH@Z
 *     ?LinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?RemoveApplication@CApplicationManager@@QEAAJAEAPEAVCApplication@@@Z
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?TsSessionIdIsMuted@@YA_NK@Z
 *     ?Unregister@CApplicationManager@@IEAAJPEAVCProcess@@@Z
 *     WPP_SF_d
 */

__int64 __fastcall CProcess::RegisterSession(CProcess *this, __int64 (***a2)(void))
{
  CApplicationManager *v5; // r14
  _RTL_CRITICAL_SECTION *v6; // rdi
  int Application; // ebx
  struct CApplication *v8; // r15
  int v9; // [rsp+78h] [rbp+10h] BYREF
  struct CApplication *v10; // [rsp+80h] [rbp+18h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  v5 = g_ApplicationManager;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  Application = 0;
  v10 = 0LL;
  v9 = 0;
  EnterCriticalSection(v6);
  if ( !*((_QWORD *)this + 28) )
  {
    Application = CApplicationManager::GetApplication(
                    v5,
                    *((const unsigned __int16 **)this + 22),
                    *((_QWORD *)this + 26),
                    *((_DWORD *)this + 41),
                    &v10,
                    1,
                    &v9);
    if ( Application < 0 || (v8 = v10, Application = CApplication::LinkProcess(v10, this), Application < 0) )
    {
      if ( v9 )
      {
        CApplicationManager::RemoveApplication(v5, &v10);
      }
      if ( Application < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids,
            Application);
        }
        AudPolicyLogError("CApplicationManager::Register", 698, Application);
      }
    }
    else if ( TsSessionIdIsMuted(*((_DWORD *)this + 41)) && !*((_DWORD *)v8 + 164) )
    {
      CApplicationManager::SilenceAndRevokePLMExemption(v5, v8);
    }
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  if ( Application < 0 )
  {
    goto LABEL_22;
  }
  Application = CProcess::AddSession(this, a2);
  if ( Application < 0 )
  {
    CApplicationManager::Unregister(v5, this);
LABEL_22:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, Application);
    }
    AudPolicyLogError("CApplicationManager::RegisterSession", 446, Application);
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return (unsigned int)Application;
}
