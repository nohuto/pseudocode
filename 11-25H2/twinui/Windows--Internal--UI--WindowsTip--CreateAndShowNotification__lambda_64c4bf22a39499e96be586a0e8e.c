/*
 * XREFs of Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___ @ 0x18032BD84
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18032FDDC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180278260 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x18032E6AC (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180330D30 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a5,
        HWND a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        HSTRING a9,
        HSTRING a10,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a11,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        HSTRING a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        bool a17,
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a18)
{
  int v22; // eax
  unsigned int v23; // ebx
  int Notification; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  HSTRING v28; // rbx
  __int64 (__fastcall *v29)(HSTRING, __int64, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rdx
  HSTRING v33; // [rsp+80h] [rbp-A0h]
  struct Windows::UI::Notifications::IToastNotification **v34; // [rsp+98h] [rbp-88h]
  struct Windows::UI::Notifications::IToastNotification *v35; // [rsp+A0h] [rbp-80h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v37; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v38; // [rsp+B8h] [rbp-68h]
  HSTRING v39; // [rsp+C0h] [rbp-60h]
  HSTRING v40; // [rsp+C8h] [rbp-58h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v41; // [rsp+D0h] [rbp-50h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v42; // [rsp+D8h] [rbp-48h]
  HSTRING v43; // [rsp+E0h] [rbp-40h]
  HSTRING v44; // [rsp+E8h] [rbp-38h]
  struct tagRECT *v45; // [rsp+F0h] [rbp-30h]
  struct tagRECT *v46; // [rsp+F8h] [rbp-28h]
  HWND v47; // [rsp+100h] [rbp-20h]
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp-18h] BYREF
  __int64 v49; // [rsp+120h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+58h]

  v47 = a6;
  v46 = a7;
  v45 = a8;
  v44 = a9;
  v43 = a10;
  v42 = a11;
  v41 = a12;
  v40 = a13;
  v39 = a14;
  v38 = a15;
  v37 = 0LL;
  v49 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v49,
          (__int64 *)&v37);
  v23 = v22;
  if ( v22 >= 0 )
  {
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    LOBYTE(v33) = (_BYTE)a16;
    Notification = Windows::Internal::UI::WindowsTip::CreateNotification(
                     this,
                     a2,
                     a3,
                     a4,
                     v37,
                     a5,
                     v47,
                     v46,
                     v45,
                     v44,
                     v43,
                     v42,
                     v41,
                     v40,
                     v39,
                     v38,
                     v33,
                     a17,
                     (bool)&v35,
                     v34);
    v23 = Notification;
    if ( Notification >= 0 )
    {
      v27 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(*a18, v35);
      v23 = v27;
      if ( v27 >= 0 )
      {
        v36 = 0LL;
        v28 = v37;
        v29 = *(__int64 (__fastcall **)(HSTRING, __int64, __int64 *))(*(_QWORD *)v37 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
        v49 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.WindowsTip",
          0x1Fu,
          0x1Eu);
        v30 = v29(v28, v49, &v36);
        v23 = v30;
        if ( v30 >= 0 )
        {
          v30 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v36 + 48LL))(
                  v36,
                  v35);
          v23 = v30;
          if ( v30 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
            v23 = 0;
            goto LABEL_15;
          }
          v31 = 594LL;
        }
        else
        {
          v31 = 592LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x789,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v27);
      v25 = v23;
      v26 = 589LL;
    }
    else
    {
      v25 = (unsigned int)Notification;
      v26 = 587LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v25);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v35);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x235,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v22);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
  return v23;
}
