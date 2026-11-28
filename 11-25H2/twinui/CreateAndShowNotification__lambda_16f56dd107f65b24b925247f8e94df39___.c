/*
 * XREFs of CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___ @ 0x180336B7C
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033B94C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180278260 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x18033872C (-CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRIN.c)
 *     ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x18033BE94 (-_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUITo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39_(
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a1,
        HSTRING a2,
        HWND a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        HSTRING a6,
        HSTRING a7,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a8,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a9,
        HSTRING a10,
        HSTRING a11,
        HSTRING a12,
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **a13)
{
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v23; // rbx
  __int64 (__fastcall *v24)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, PVOID, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  struct Windows::UI::Notifications::IToastNotification *v28; // [rsp+70h] [rbp-81h] BYREF
  __int64 v29; // [rsp+78h] [rbp-79h] BYREF
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v30; // [rsp+80h] [rbp-71h] BYREF
  HSTRING v31; // [rsp+88h] [rbp-69h]
  HSTRING v32; // [rsp+90h] [rbp-61h]
  HSTRING v33; // [rsp+98h] [rbp-59h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v34; // [rsp+A0h] [rbp-51h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v35; // [rsp+A8h] [rbp-49h]
  HSTRING v36; // [rsp+B0h] [rbp-41h]
  HSTRING v37; // [rsp+B8h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp-31h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+47h]

  v37 = a6;
  v36 = a7;
  v35 = a8;
  v34 = a9;
  v33 = a10;
  v32 = a11;
  v31 = a12;
  v30 = 0LL;
  v39 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v17 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v39,
          (__int64 *)&v30);
  v18 = v17;
  if ( v17 >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    v19 = CreateNotification(a1, a2, v30, a3, a4, a5, v37, v36, v35, v34, v33, v32, v31, &v28);
    v18 = v19;
    if ( v19 >= 0 )
    {
      v22 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(*a13, v28);
      v18 = v22;
      if ( v22 >= 0 )
      {
        v29 = 0LL;
        v23 = v30;
        v24 = *(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, PVOID, __int64 *))(*(_QWORD *)v30 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)&hstringHeader,
          (const WCHAR *)c_szSoftLandingAppIdentity);
        v25 = v24(v23, hstringHeader.Reserved.Reserved1, &v29);
        v18 = v25;
        if ( v25 >= 0 )
        {
          v25 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v29 + 48LL))(
                  v29,
                  v28);
          v18 = v25;
          if ( v25 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
            v18 = 0;
            goto LABEL_15;
          }
          v26 = 371LL;
        }
        else
        {
          v26 = 369LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v25);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CC,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v22);
      v20 = v18;
      v21 = 366LL;
    }
    else
    {
      v20 = (unsigned int)v19;
      v21 = 364LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)v20);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x168,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v17);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  return v18;
}
