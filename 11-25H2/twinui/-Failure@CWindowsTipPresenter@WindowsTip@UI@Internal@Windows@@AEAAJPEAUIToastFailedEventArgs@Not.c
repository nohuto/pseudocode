/*
 * XREFs of ?Failure@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x18032F4F4
 * Callers:
 *     ?Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x18032F990 (-Invoke@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIToastNotific_ea_18032F990.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180315F00 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??$Start@PEBG@BubbleError@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x18032C3D0 (--$Start@PEBG@BubbleError@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x18032D080 (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803322CC (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Failure(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a2)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  char *v10; // [rsp+20h] [rbp-178h] BYREF
  const unsigned __int16 *StringRawBuffer; // [rsp+28h] [rbp-170h] BYREF
  __int64 v12[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[8], 0LL);
  SoftLandingTelemetry::BubbleError::Start<unsigned short const *>(
    (SoftLandingTelemetry::BubbleError *)v12,
    &StringRawBuffer);
  LODWORD(v10) = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v10);
  v5 = retaddr;
  if ( v4 >= 0 )
  {
    v5 = retaddr;
    v6 = (unsigned int)v10;
    if ( (int)v10 >= 0 )
      goto LABEL_6;
    v7 = 2169LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 2167LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v5,
    (void *)v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)v6);
LABEL_6:
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 3LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x87C,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
  SoftLandingTelemetry::BubbleError::~BubbleError((SoftLandingTelemetry::BubbleError *)v12);
  return 0LL;
}
