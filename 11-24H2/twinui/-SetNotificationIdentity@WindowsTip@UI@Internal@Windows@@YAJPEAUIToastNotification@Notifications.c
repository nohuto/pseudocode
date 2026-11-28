/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z @ 0x180332E34
 * Callers:
 *     ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z @ 0x18032F108 (-CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuided.c)
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x18032F3CC (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x1801A3A1C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032B034 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180330320 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::SetNotificationIdentity(
        __int64 (__fastcall ***this)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *),
        struct Windows::UI::Notifications::IToastNotification *a2,
        HSTRING a3)
{
  __int64 (__fastcall *v5)(Windows::Internal::UI::WindowsTip *, GUID *, __int64 *); // rbx
  int NotificationIdentity; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v9; // r8
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID); // rdi
  HSTRING_HEADER *v13; // rax
  unsigned int v14; // r8d
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID); // rdi
  HSTRING_HEADER *v17; // rax
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR sourceString[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v22[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v19 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  NotificationIdentity = v5((Windows::Internal::UI::WindowsTip *)this, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v19);
  v7 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(sourceString, 0, sizeof(sourceString));
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                             (HSTRING)a2,
                             (unsigned __int16 *)sourceString,
                             v9);
    v7 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v11 = v19;
      v12 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v19 + 64LL);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString, v10);
      NotificationIdentity = v12(v11, v13[1].Reserved.Reserved1);
      v7 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v22, 0, sizeof(v22));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        {
          NotificationIdentity = StringCchPrintfW((unsigned __int16 *)v22, 64LL, L"%i%s");
          v7 = NotificationIdentity;
          if ( NotificationIdentity < 0 )
          {
            v8 = 1421LL;
            goto LABEL_5;
          }
        }
        else
        {
          NotificationIdentity = StringCchPrintfW((unsigned __int16 *)v22, 64LL, L"%i%s");
          v7 = NotificationIdentity;
          if ( NotificationIdentity < 0 )
          {
            v8 = 1425LL;
            goto LABEL_5;
          }
        }
        v15 = v19;
        v16 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v19 + 48LL);
        v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v22, v14);
        NotificationIdentity = v16(v15, v17[1].Reserved.Reserved1);
        v7 = NotificationIdentity;
        if ( NotificationIdentity >= 0 )
        {
          v7 = 0;
          goto LABEL_16;
        }
        v8 = 1427LL;
      }
      else
      {
        v8 = 1413LL;
      }
    }
    else
    {
      v8 = 1412LL;
    }
  }
  else
  {
    v8 = 1409LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v7;
}
