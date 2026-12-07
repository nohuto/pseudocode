/*
 * XREFs of ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 * Callers:
 *     ?OnCoreKeyboardClientRegistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientRegisteredEventArgs@45678@@Z
 *     ?OnInputAppActivated@TabTipAdapter@KeyboardHosting@@QEAAXK@Z
 *     ?OnInputAppResumed@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1PendingRequestExecuted@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@PendingRequestExecuted@TouchKeyboardExperienceTelemetryLogger@@QEAAX_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0II@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::ExecutePendingRequest(__int64 a1, int a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned int v5; // r15d
  __int64 v6; // rax
  int v7; // ebx
  DWORD v8; // edx
  int v9; // r9d
  int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD); // rbx
  unsigned int *v17; // rax
  int v18; // eax
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h]
  void **v21; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v22[272]; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v23; // [rsp+170h] [rbp+68h] BYREF
  _BYTE v24[48]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v4 = (RTL_SRWLOCK *)(a1 + 856);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 856));
  v20 = *(_QWORD *)(a1 + 832);
  v5 = *(_DWORD *)(a1 + 840);
  *(_WORD *)(a1 + 832) = 0;
  *(_DWORD *)(a1 + 836) = 0;
  *(_DWORD *)(a1 + 840) = 11;
  v6 = *(_QWORD *)(a1 + 928);
  v19 = v6;
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
    LODWORD(v6) = v19;
  }
  v7 = -1;
  if ( BYTE4(v19) )
  {
    v7 = v6;
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v21,
    (__int64)"PendingRequestExecuted");
  v21 = &TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::`vftable';
  TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::StartActivity(
    (__int64)&v21,
    v20,
    v5,
    SBYTE1(v20),
    a2,
    v7);
  if ( (_BYTE)v20 )
  {
    if ( BYTE1(v20) )
    {
      v9 = 10;
      if ( a2 )
      {
        v10 = a2 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v9 = 4;
          }
        }
        else
        {
          v9 = 3;
        }
      }
      else
      {
        v9 = 2;
      }
      v11 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange(a1, v5, HIDWORD(v20), v9);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2593LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v11);
        TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::~PendingRequestExecuted((volatile signed __int32 **)&v21);
        return v12;
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 + 8) + 24LL))(a1 + 8, HIDWORD(v20), v5);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2597LL;
        goto LABEL_17;
      }
    }
  }
  if ( BYTE4(v19) )
  {
    v15 = *(_QWORD *)(a1 + 32);
    v16 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 672LL);
    v17 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v19);
    v18 = v16(v15, *v17);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2603LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v21, v8);
  v21 = &TouchKeyboardExperienceTelemetryLogger::PendingRequestExecuted::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return 0LL;
}
