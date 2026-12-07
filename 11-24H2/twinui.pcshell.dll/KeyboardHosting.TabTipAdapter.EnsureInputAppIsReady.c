/*
 * XREFs of ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetCurrentInputAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InvokeActivateInputApp@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady(KeyboardHosting::TabTipAdapter *this)
{
  const unsigned __int16 *v2; // rbx
  int v3; // eax
  DWORD v4; // edx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int16 *v8[4]; // [rsp+20h] [rbp-188h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  KeyboardHosting::TabTipAdapter::GetCurrentInputAppId((__int64)this, v8);
  v2 = (const unsigned __int16 *)v8;
  if ( v8[3] > (unsigned __int16 *)7 )
  {
    v2 = v8[0];
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"EnsureInputAppIsReady");
  v9[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::`vftable';
  TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *)v9,
    v2);
  if ( v8[2] )
  {
    v3 = KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(this);
    v5 = v3;
    if ( v3 < 0 )
    {
      v6 = 3250LL;
      goto LABEL_8;
    }
LABEL_9:
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *)v9,
      v4);
    v5 = 0;
    goto LABEL_10;
  }
  v3 = KeyboardHosting::TabTipAdapter::InvokeActivateInputApp(this);
  v5 = v3;
  if ( v3 >= 0 )
  {
    goto LABEL_9;
  }
  v6 = 3245LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v3);
LABEL_10:
  TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::~EnsureInputAppIsReady(v9);
  std::wstring::_Tidy_deallocate((void **)v8);
  return v5;
}
