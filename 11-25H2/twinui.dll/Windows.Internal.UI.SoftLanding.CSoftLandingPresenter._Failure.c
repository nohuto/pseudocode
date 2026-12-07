/*
 * XREFs of ?_Failure@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastFailedEventArgs@Notifications@35@@Z
 * Callers:
 *     ?Invoke@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIToastNotification@Notifications@35@PEAUIToastFailedEventArgs@735@@Z
 * Callees:
 *     ??$Start@PEBG@BubbleError@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??1BubbleError@SoftLandingTelemetry@@QEAA@XZ
 *     ?_CleanupNotification@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  PCWSTR StringRawBuffer; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[6], 0LL);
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
    {
      goto LABEL_6;
    }
    v7 = 1130LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 1128LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v5,
    v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v6);
LABEL_6:
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState((__int64)this, 3u);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1133LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
  }
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_CleanupNotification(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this,
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v15);
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1134LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  SoftLandingTelemetry::BubbleError::~BubbleError(v15);
  return v11;
}
