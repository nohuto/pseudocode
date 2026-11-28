/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238378
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501FC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003563C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18006B2F4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180233AE4 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802357FC (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180237050 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180238614 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x180238688 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this)
{
  DWORD v2; // edx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  _DWORD v8[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v9[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"ProcessTouchEventActivity");
  v9[0] = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v9);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 80LL))(*((_QWORD *)this + 45));
  if ( *((_DWORD *)this + 4) != 2 )
  {
    if ( *((_DWORD *)this + 4) == 3 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 924LL;
        goto LABEL_8;
      }
      v6 = 5LL;
    }
    else
    {
      if ( *((_DWORD *)this + 4) != 1 )
        goto LABEL_15;
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 929LL;
        goto LABEL_8;
      }
      v6 = 0LL;
    }
LABEL_14:
    InputDialMenuStateModel::_SetMenuVisibility(this, v6);
LABEL_15:
    if ( !*((_DWORD *)this + 4) )
    {
      v8[0] = 0;
      v3 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 45) + 56LL))(*((_QWORD *)this + 45), v8);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 936LL;
        goto LABEL_8;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated((RTL_SRWLOCK *)this);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 64LL))(*((_QWORD *)this + 45));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 939LL;
        goto LABEL_8;
      }
      v3 = InputDialMenuStateModel::_SetupToolPreview(this);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 940LL;
        goto LABEL_8;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v9,
      v2);
    v4 = 0;
    goto LABEL_23;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 4LL;
    goto LABEL_14;
  }
  v5 = 919LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v3);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v9);
  return v4;
}
