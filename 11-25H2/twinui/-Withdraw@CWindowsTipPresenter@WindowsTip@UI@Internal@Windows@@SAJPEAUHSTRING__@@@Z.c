/*
 * XREFs of ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803363B4
 * Callers:
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180336188 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$?0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z @ 0x1801A308C (--$-0$0BAA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAA@G@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032A2B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18032C1A4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x18032F600 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(HSTRING string)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int NotificationIdentity; // eax
  __int64 v7; // rdx
  unsigned __int16 *v8; // r8
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, PVOID, __int64); // r14
  __int64 v11; // rsi
  unsigned int v12; // r8d
  PVOID Reserved1; // rdi
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, PVOID, __int64); // rsi
  __int64 v20; // rdi
  unsigned int v21; // r8d
  HSTRING_HEADER *v22; // rax
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING_HEADER v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v29; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v30; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR sourceString[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v32[64]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v24 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         v28,
         &v24);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v23 = 0LL;
    v4 = v24;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    NotificationIdentity = v5(v4, &v23);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(sourceString, 0, sizeof(sourceString));
      NotificationIdentity = Windows::Internal::UI::WindowsTip::GetNotificationIdentity(
                               string,
                               (unsigned __int16 *)sourceString,
                               v8);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        {
          memset_0(v32, 0, sizeof(v32));
          NotificationIdentity = StringCchPrintfW((unsigned __int16 *)v32, 64LL, L"%i%s");
          v3 = NotificationIdentity;
          if ( NotificationIdentity < 0 )
          {
            v7 = 1960LL;
            goto LABEL_5;
          }
          v9 = v23;
          v10 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64))(*(_QWORD *)v23 + 64LL);
          v26 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v25,
            L"Windows.SystemToast.WindowsTip",
            0x1Fu,
            0x1Eu);
          v11 = v26;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, sourceString, v12)[1].Reserved.Reserved1;
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, v32, v14);
          v16 = v10(v9, v15[1].Reserved.Reserved1, Reserved1, v11);
          v3 = v16;
        }
        else
        {
          v18 = v23;
          v19 = *(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v23 + 56LL);
          v26 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v25,
            L"Windows.SystemToast.WindowsTip",
            0x1Fu,
            0x1Eu);
          v20 = v26;
          v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, sourceString, v21);
          v16 = v19(v18, v22[1].Reserved.Reserved1, v20);
          v3 = v16;
        }
        if ( v16 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v3 = 0;
          goto LABEL_15;
        }
        goto LABEL_6;
      }
      v7 = 1953LL;
    }
    else
    {
      v7 = 1950LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)NotificationIdentity);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x79B,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v2);
LABEL_15:
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return v3;
}
