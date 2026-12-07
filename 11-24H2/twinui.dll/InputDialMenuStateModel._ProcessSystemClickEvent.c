/*
 * XREFs of ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ??$Start@AEAW4SESSION_IDLE_STATE_FLAGS@@@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@SA?AV012@AEAW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ
 *     ??4MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z
 *     ??4MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_ChangeViewState@InputDialMenuStateModel@@AEAAXW4ViewState@@@Z
 *     ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ
 *     ?UpdateShowMenuActivityState@InputDialMenuStateModel@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessSystemClickEvent(InputDialMenuStateModel *this)
{
  unsigned int v2; // eax
  int v3; // eax
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  int updated; // edi
  __int64 v9; // rdx
  InputDial::InputDialTelemetry::MenuActivationToShownActivity *v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v14[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  volatile signed __int32 *v15[42]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    751,
    "SystemClickEvent: viewState=%d",
    *((_DWORD *)this + 92));
  v13 = 0;
  InputDialMenuStateModel::_CheckAndFixUIStateTimeout((LARGE_INTEGER *)this, &v13);
  if ( v13 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 80LL))(*((_QWORD *)this + 45));
  v2 = *((_DWORD *)this + 92);
  if ( v2 <= 1 )
  {
    updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
    if ( updated < 0 )
    {
      v9 = 764LL;
      goto LABEL_32;
    }
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
      (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v15,
      (int *)this + 342);
    v11 = InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 49));
    updated = v11;
    if ( v11 >= 0 )
    {
      v14[0] = 0;
      v11 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 45) + 56LL))(*((_QWORD *)this + 45), v14);
      updated = v11;
      if ( v11 >= 0 )
      {
        InputDialMenuStateModel::_ChangeViewState((LARGE_INTEGER *)this, 3u);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 88LL))(*((_QWORD *)this + 45));
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v16,
          (__int64)v15,
          0);
        v16[0] = (volatile signed __int32 *)&InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((_QWORD *)this + 83, (__int64)v16);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(v16);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(v15);
        return 0LL;
      }
      v12 = 771LL;
    }
    else
    {
      v12 = 768LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v11);
    InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(v15);
    return (unsigned int)updated;
  }
  if ( v2 == 2 )
  {
    switch ( *((_DWORD *)this + 4) )
    {
      case 2:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
        InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 4);
        break;
      case 3:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 80LL))(*((_QWORD *)this + 45));
        InputDialMenuStateModel::ProcessEvent((__int64)this, 10LL);
        break;
      case 1:
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
        InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 0);
        if ( **((_DWORD **)this + 160) == 1 )
        {
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)this + 126,
            0);
        }
        break;
    }
    v3 = *((_DWORD *)this + 4);
    if ( v3 == 4 )
    {
      if ( **((_DWORD **)this + 160) != 1 )
      {
        v4 = InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
               (InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity *)v15,
               (int *)this + 342);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::operator=((_QWORD *)this + 126, (__int64)v4);
        InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(v15);
      }
      v5 = InputDialMenuStateModel::_ProcessClickDismissMenuEvent(this);
      if ( v5 < 0 )
      {
        v6 = 809LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v6,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
      return 0LL;
    }
    if ( !v3 || v3 == 5 )
    {
      v14[0] = 0;
      updated = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 45) + 56LL))(
                  *((_QWORD *)this + 45),
                  v14);
      if ( updated < 0 )
      {
        v9 = 814LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated((RTL_SRWLOCK *)this);
      if ( !*((_DWORD *)this + 4) )
      {
        updated = InputDialMenuStateModel::UpdateShowMenuActivityState(this);
        if ( updated < 0 )
        {
          v9 = 819LL;
          goto LABEL_32;
        }
        v10 = InputDial::InputDialTelemetry::MenuActivationToShownActivity::Start<enum SESSION_IDLE_STATE_FLAGS &>(
                (InputDial::InputDialTelemetry::MenuActivationToShownActivity *)v15,
                (int *)this + 342);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::operator=((_QWORD *)this + 83, (__int64)v10);
        InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(v15);
        updated = InputGlobalToolHandler::ResetInputDialAngleParameters(*((InputGlobalToolHandler **)this + 49));
        if ( updated < 0 )
        {
          v9 = 823LL;
          goto LABEL_32;
        }
      }
      InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
      updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 64LL))(*((_QWORD *)this + 45));
      if ( updated >= 0 )
      {
        InputDialMenuStateModel::_SetMenuVisibility((__int64)this, 2);
        v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 16LL))(*((_QWORD *)this + 45));
        if ( v5 < 0 )
        {
          v6 = 830LL;
          goto LABEL_16;
        }
        return 0LL;
      }
      v9 = 827LL;
      goto LABEL_32;
    }
  }
  return 0LL;
}
