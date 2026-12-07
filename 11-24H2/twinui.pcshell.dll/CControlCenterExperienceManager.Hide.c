/*
 * XREFs of ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 * Callers:
 *     ?HotKeyInvoked@CControlCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnDismiss@CControlCenterExperienceManager@@UEAAJXZ
 *     ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CControlCenterExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnTargetedMessage@CControlCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ??$Start@W4DismissMethod@ControlCenterUITelemetry@@W4InputType@2@_N@DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@SA?AV012@$$QEAW4DismissMethod@2@$$QEAW4InputType@2@$$QEA_N@Z
 *     ??1DismissControlCenterV1@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?RaiseHideDeepLinkRequestedEvent@CControlCenterExperienceManager@@AEAAJPEAUHSTRING__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::Hide(CControlCenterExperienceManager *this, HSTRING a2, char a3)
{
  HSTRING v5; // rcx
  PCWSTR StringRawBuffer; // rdi
  char *v7; // rax
  int v8; // edx
  int v9; // ecx
  char v10; // al
  int v11; // eax
  int v13; // eax
  DWORD v14; // edx
  unsigned int v15; // edi
  int v16; // eax
  int v17; // [rsp+20h] [rbp-178h] BYREF
  int v18; // [rsp+24h] [rbp-174h] BYREF
  __int64 v19; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v20[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  *((_BYTE *)this + 736) = a3 != 0;
  if ( *((_DWORD *)this + 32) != 2 )
  {
    goto LABEL_14;
  }
  if ( !*((_BYTE *)this + 738) )
  {
    goto LABEL_9;
  }
  v5 = (HSTRING)*((_QWORD *)this + 91);
  if ( !v5 )
  {
    goto LABEL_9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  v7 = (char *)((char *)WindowsGetStringRawBuffer(a2, 0LL) - (char *)StringRawBuffer);
  do
  {
    v8 = *(unsigned __int16 *)&v7[(_QWORD)StringRawBuffer];
    v9 = *StringRawBuffer - v8;
    if ( v9 )
    {
      break;
    }
    ++StringRawBuffer;
  }
  while ( v8 );
  if ( !v9 )
  {
    v10 = 1;
  }
  else
  {
LABEL_9:
    v10 = 0;
  }
  if ( a2 )
  {
    if ( !v10 )
    {
      v11 = CControlCenterExperienceManager::RaiseHideDeepLinkRequestedEvent(
              (CControlCenterExperienceManager *)((char *)this - 32),
              a2,
              *((_BYTE *)this + 736));
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          608LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      }
      goto LABEL_14;
    }
  }
  else if ( !v10 )
  {
    v16 = CControlCenterExperienceManager::HideExperience((CControlCenterExperienceManager *)((char *)this - 32));
    v15 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        602LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      return v15;
    }
LABEL_14:
    *((_BYTE *)this + 736) = 0;
    return 0LL;
  }
  LOBYTE(v17) = 0;
  LODWORD(v19) = 6;
  ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::Start<enum ControlCenterUITelemetry::DismissMethod,enum ControlCenterUITelemetry::InputType,bool>(
    (struct wil::details::IFailureCallback *)v20,
    (int *)&v19,
    &v18,
    (char *)&v17,
    (unsigned int)v17,
    v19);
  v13 = CControlCenterExperienceManager::HideExperience((CControlCenterExperienceManager *)((char *)this - 32));
  v15 = v13;
  if ( v13 >= 0 )
  {
    wil::ActivityBase<ControlCenterLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v20,
      v14);
    ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1(v20);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    597LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
  ControlCenterUITelemetry::ControlCenterTelemetry::DismissControlCenterV1::~DismissControlCenterV1(v20);
  return v15;
}
