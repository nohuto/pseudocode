/*
 * XREFs of ?OnApplicationStateChanged_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@_N@Z
 * Callers:
 *     _lambda_4cb2aad29e3e5e1bc5be8e7df709ffc4_::operator()
 * Callees:
 *     ??$ApplicationResumedButStillActivating@PEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG$$QEAI$$QEA_N@Z
 *     ??$ApplicationStateChanged@PEBGPEBGPEBGPEBG_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG000$$QEA_NAEA_N@Z
 *     ??$ApplicationTerminatedWhileActivating@PEBGPEBGI_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG0$$QEAI$$QEA_N@Z
 *     ??$RelaunchInputAppAfterTerminationRejected@I_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEA_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ClearCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?InputAppSuspended@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?InputAppSuspending@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?RelaunchAfterMilliseconds@InputAppLifecycleController@KeyboardHosting@@AEAAJI@Z
 *     ?SetCurrentInputAppId@InputAppLifecycleController@KeyboardHosting@@QEAAXPEBG@Z
 *     ?StringifyApplicationState@KeyboardHosting@@YAPEBGW4PLM_APPLICATION_STATE@@@Z
 *     ?StringifyStateChange@KeyboardHosting@@YAPEBGW4PLM_STATE_CHANGE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::InputAppLifecycleController::OnApplicationStateChanged_Dispatched(
        KeyboardHosting::InputAppLifecycleController *this,
        RTL_SRWLOCK *a2,
        int a3,
        char a4)
{
  __int64 v8; // rcx
  RTL_SRWLOCK *Ptr; // rdx
  const WCHAR *v10; // rax
  int v11; // r15d
  const WCHAR *v12; // rax
  unsigned __int16 *v13; // rdx
  RTL_SRWLOCK *v14; // rax
  char v16[8]; // [rsp+30h] [rbp-29h] BYREF
  char v17[8]; // [rsp+38h] [rbp-21h] BYREF
  const WCHAR *v18; // [rsp+40h] [rbp-19h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-11h] BYREF
  const WCHAR *v20; // [rsp+50h] [rbp-9h] BYREF
  const WCHAR *v21; // [rsp+58h] [rbp-1h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+60h] [rbp+7h] BYREF

  v22[1] = a2;
  v17[0] = a4;
  if ( !(unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 200) )
  {
    if ( a3 != 8 )
    {
      goto LABEL_12;
    }
    if ( !a4 )
    {
      goto LABEL_12;
    }
    LODWORD(v19) = 0;
    v8 = *((_QWORD *)this + 49);
    if ( !v8 )
    {
      goto LABEL_12;
    }
    Ptr = a2;
    if ( a2[3].Ptr > (PVOID)7 )
    {
      Ptr = (RTL_SRWLOCK *)a2->Ptr;
    }
    if ( (*(int (__fastcall **)(__int64, RTL_SRWLOCK *, const WCHAR **))(*(_QWORD *)v8 + 56LL))(v8, Ptr, &v19) >= 0
      && (_DWORD)v19 == 1 )
    {
      v17[0] = std::_Func_class<bool,>::operator()((__int64)this + 136);
      LODWORD(v18) = *((_DWORD *)this + 127);
      v20 = KeyboardHosting::StringifyApplicationState((int)v19);
      v10 = (const WCHAR *)a2;
      if ( a2[3].Ptr > (PVOID)7 )
      {
        v10 = (const WCHAR *)a2->Ptr;
      }
      v21 = v10;
      TouchKeyboardExperienceTelemetryLogger::ApplicationTerminatedWhileActivating<unsigned short const *,unsigned short const *,unsigned int,bool>(
        &v21,
        &v20,
        (int *)&v18,
        v17);
    }
    else
    {
LABEL_12:
      wil::AcquireSRWLockExclusive(v22, (RTL_SRWLOCK *)this + 61);
      v11 = *((_DWORD *)this + 124);
      switch ( a3 )
      {
        case 1:
          *((_DWORD *)this + 124) = 1;
          break;
        case 2:
          *((_DWORD *)this + 124) = 2;
          break;
        case 4:
          *((_DWORD *)this + 124) = 3;
          break;
        case 8:
          *((_DWORD *)this + 124) = 4;
          break;
      }
      v16[0] = std::_Func_class<bool,>::operator()((__int64)this + 136);
      v21 = KeyboardHosting::StringifyApplicationState(*((_DWORD *)this + 124));
      v20 = KeyboardHosting::StringifyApplicationState(v11);
      v18 = KeyboardHosting::StringifyStateChange(a3);
      v12 = (const WCHAR *)a2;
      if ( a2[3].Ptr > (PVOID)7 )
      {
        v12 = (const WCHAR *)a2->Ptr;
      }
      v19 = v12;
      TouchKeyboardExperienceTelemetryLogger::ApplicationStateChanged<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool &>(
        &v19,
        &v18,
        &v20,
        &v21,
        v16,
        v17);
      *((_BYTE *)this + 500) = 0;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v22);
      switch ( a3 )
      {
        case 1:
          v13 = (unsigned __int16 *)a2;
          if ( a2[3].Ptr > (PVOID)7 )
          {
            v13 = (unsigned __int16 *)a2->Ptr;
          }
          KeyboardHosting::InputAppLifecycleController::SetCurrentInputAppId(this, v13);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
          if ( *((_BYTE *)this + 501) )
          {
            v16[0] = std::_Func_class<bool,>::operator()((__int64)this + 136);
            LODWORD(v18) = *((_DWORD *)this + 127);
            v14 = a2;
            if ( a2[3].Ptr > (PVOID)7 )
            {
              v14 = (RTL_SRWLOCK *)a2->Ptr;
            }
            v22[0] = v14;
            TouchKeyboardExperienceTelemetryLogger::ApplicationResumedButStillActivating<unsigned short const *,unsigned int,bool>(
              (const WCHAR **)v22,
              (int *)&v18,
              v16);
          }
          break;
        case 8:
          KeyboardHosting::InputAppLifecycleController::ClearCurrentInputAppId(this);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
          if ( (unsigned __int8)std::_Func_class<bool,>::operator()((__int64)this + 136)
            || *((int *)this + 128) < 0
            || *((_DWORD *)this + 127) >= 0xAu )
          {
            v16[0] = std::_Func_class<bool,>::operator()((__int64)this + 136);
            LODWORD(v18) = *((_DWORD *)this + 127);
            TouchKeyboardExperienceTelemetryLogger::RelaunchInputAppAfterTerminationRejected<unsigned int,bool>(
              (int *)&v18,
              v16);
          }
          else
          {
            KeyboardHosting::InputAppLifecycleController::RelaunchAfterMilliseconds(this, 0x3E8u);
          }
          break;
        case 2:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 8LL))(*((_QWORD *)this + 10));
          TouchKeyboardExperienceTelemetryLogger::InputAppSuspending();
          break;
        case 4:
          TouchKeyboardExperienceTelemetryLogger::InputAppSuspended();
          break;
      }
    }
  }
  std::wstring::_Tidy_deallocate(&a2->Ptr);
  return 0LL;
}
