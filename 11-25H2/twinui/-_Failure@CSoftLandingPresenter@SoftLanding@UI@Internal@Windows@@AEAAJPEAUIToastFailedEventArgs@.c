/*
 * XREFs of ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z @ 0x18033B7D8
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z @ 0x180338FD0 (-Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotif_ea_180338FD0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180315F00 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ??$Start@PEBG@BubbleError@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x18032C3D0 (--$Start@PEBG@BubbleError@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ @ 0x18032D080 (--1BubbleError@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033B5C0 (-_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x18033C124 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_Failure(
        HSTRING *this,
        struct Windows::UI::Notifications::IToastFailedEventArgs *a2)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  void *v9; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  char *v13; // [rsp+20h] [rbp-178h] BYREF
  const unsigned __int16 *StringRawBuffer; // [rsp+28h] [rbp-170h] BYREF
  __int64 v15[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[6], 0LL);
  SoftLandingTelemetry::BubbleError::Start<unsigned short const *>(
    (SoftLandingTelemetry::BubbleError *)v15,
    &StringRawBuffer);
  LODWORD(v13) = 0;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastFailedEventArgs *, char **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v13);
  v5 = retaddr;
  if ( v4 >= 0 )
  {
    v5 = retaddr;
    v6 = (unsigned int)v13;
    if ( (int)v13 >= 0 )
      goto LABEL_6;
    v7 = 1130LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 1128LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v5,
    (void *)v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v6);
LABEL_6:
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 3LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46D,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this,
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46E,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  SoftLandingTelemetry::BubbleError::~BubbleError((SoftLandingTelemetry::BubbleError *)v15);
  return v11;
}
