/*
 * XREFs of ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z
 * Callers:
 *     ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z
 * Callees:
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID); // rdi
  HSTRING_HEADER *v12; // rax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID); // rdi
  HSTRING_HEADER *v15; // rax
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR sourceString[64]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v20[64]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v17 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  NotificationIdentity = v5((Windows::Internal::UI::WindowsTip *)this, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v17);
  v7 = NotificationIdentity;
  if ( NotificationIdentity >= 0 )
  {
    memset_0(sourceString, 0, sizeof(sourceString));
    NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity((HSTRING)a2, sourceString, v9);
    v7 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      v10 = v17;
      v11 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v17 + 64LL);
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
      NotificationIdentity = v11(v10, v12[1].Reserved.Reserved1);
      v7 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        memset_0(v20, 0, sizeof(v20));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        {
          NotificationIdentity = StringCchPrintfW(v20, 64LL, L"%i%s");
          v7 = NotificationIdentity;
          if ( NotificationIdentity < 0 )
          {
            v8 = 1421LL;
            goto LABEL_5;
          }
        }
        else
        {
          NotificationIdentity = StringCchPrintfW(v20, 64LL, L"%i%s");
          v7 = NotificationIdentity;
          if ( NotificationIdentity < 0 )
          {
            v8 = 1425LL;
            goto LABEL_5;
          }
        }
        v13 = v17;
        v14 = *(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v17 + 48LL);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v20);
        NotificationIdentity = v14(v13, v15[1].Reserved.Reserved1);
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
    v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)NotificationIdentity);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v7;
}
