/*
 * XREFs of ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x18033A2CC
 * Callers:
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18033944C (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F0F0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180339A9C (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetNotificationIdentity(
        __int64 (__fastcall ***a1)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *),
        unsigned __int8 a2,
        HSTRING a3)
{
  int v4; // r14d
  __int64 (__fastcall *v6)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *); // rbx
  int NotificationIdentity; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD); // rdi
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v17[5]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v18[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v19[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v4 = a2;
  v16 = 0LL;
  v6 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  NotificationIdentity = v6(
                           (struct Windows::UI::Notifications::IToastNotification *)a1,
                           &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7,
                           &v16);
  v8 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(v18, 0, sizeof(v18));
    NotificationIdentity = GetNotificationIdentity(a3, v18, v10);
    v8 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v11 = v16;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 64LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)v17,
        (const WCHAR *)v18);
      NotificationIdentity = v12(v11, v17[0]);
      v8 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v19, 0, sizeof(v19));
        NotificationIdentity = StringCchPrintfW(v19, 64LL, L"%i%s", v4 ^ 1u, v18);
        v8 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v13 = v16;
          v14 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 48LL);
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)v17,
            (const WCHAR *)v19);
          NotificationIdentity = v14(v13, v17[0]);
          v8 = NotificationIdentity;
          if ( NotificationIdentity >= 0 )
          {
            v8 = 0;
            goto LABEL_13;
          }
          v9 = 755LL;
        }
        else
        {
          v9 = 754LL;
        }
      }
      else
      {
        v9 = 750LL;
      }
    }
    else
    {
      v9 = 749LL;
    }
  }
  else
  {
    v9 = 746LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v8;
}
