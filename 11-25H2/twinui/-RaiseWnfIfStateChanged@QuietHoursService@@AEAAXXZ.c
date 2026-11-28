/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18003BC2C
 * Callers:
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x18003CCA0 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18005B130 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x18003BCF8 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003C0A8 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18003C154 (--1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z @ 0x18003C1F4 (-StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ @ 0x1800A00B8 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AEAAXXZ.c)
 *     ??$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z @ 0x1800CA0A0 (--$wnf_publish@I@wil@@YAXAEBU_WNF_STATE_NAME@@AEBI@Z.c)
 *     ?GetCurrentState@QuietHoursService@@AEAA?AW4QuietHoursState@@XZ @ 0x18010B340 (-GetCurrentState@QuietHoursService@@AEAA-AW4QuietHoursState@@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned int CurrentState; // ebx
  const char *v5; // r9
  bool v6; // [rsp+20h] [rbp-188h]
  unsigned int v7[4]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v8[42]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = *((_DWORD *)this + 111);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  try
  {
    v8[0] = &QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8,
      v2);
    CurrentState = QuietHoursService::GetCurrentState(this);
    if ( *((_DWORD *)this + 111) != CurrentState )
    {
      v7[0] = CurrentState;
      wil::wnf_publish<unsigned int>(v3, v7);
      *((_DWORD *)this + 111) = CurrentState;
      QuietHoursService::TryWriteCurrentStateToRegistry(this);
    }
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
      (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8,
      CurrentState,
      *((_BYTE *)this + 440),
      *((_BYTE *)this + 441),
      v6);
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::~RaiseWnfIfStateChanged((QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *)v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x16A,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v5);
  }
}
