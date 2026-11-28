/*
 * XREFs of ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180316284
 * Callers:
 *     ?Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x180316200 (-Activate@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UEAAJPEBG0P.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010296C (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x1803161D4 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18031702C (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180317100 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18031BEEC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18031C4C0 (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::ActivateTemplatesWithActions(
        Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback *this,
        const WCHAR *a2,
        const struct NOTIFICATION_USER_INPUT_DATA *a3,
        int a4)
{
  unsigned int v7; // esi
  const unsigned __int16 *v8; // rbx
  const WCHAR *v9; // rdi
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  HSTRING v14; // [rsp+30h] [rbp-1A8h] BYREF
  HSTRING v15[5]; // [rsp+38h] [rbp-1A0h] BYREF
  _QWORD v16[42]; // [rsp+60h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v7 = 18;
  if ( StrCmpIW(a2, L"PrimaryButton") )
  {
    if ( StrCmpIW(a2, L"SecondaryButton") )
      return 2147942487LL;
  }
  else
  {
    v7 = 1;
  }
  if ( a3
    && a4 == 2
    && CompareStringOrdinal(*(LPCWCH *)a3, -1, L"creativeId", -1, 1) == 2
    && CompareStringOrdinal(*((LPCWCH *)a3 + 2), -1, L"actionUri", -1, 1) == 2 )
  {
    v8 = (const unsigned __int16 *)*((_QWORD *)a3 + 1);
    v9 = (const WCHAR *)*((_QWORD *)a3 + 3);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"NotificationInvoke");
    v16[0] = &SoftLandingTelemetry::NotificationInvoke::`vftable';
    SoftLandingTelemetry::NotificationInvoke::StartActivity((SoftLandingTelemetry::NotificationInvoke *)v16, v8, 1);
    if ( v9 )
    {
      v14 = 0LL;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, v9);
      v10 = UriUnescapeString(v15[0], &v14);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 123LL;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          v11,
          (void *)v12,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_14;
      }
      v10 = ProcessCreativeEvent(v7, v14);
      v11 = retaddr;
      if ( v10 < 0 )
      {
        v12 = 125LL;
        goto LABEL_13;
      }
    }
LABEL_14:
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
    SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((SoftLandingTelemetry::NotificationInvoke *)v16);
    return 0LL;
  }
  return 2147942487LL;
}
