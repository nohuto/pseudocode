/*
 * XREFs of Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___ @ 0x18032C884
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180330AFC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180279160 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z @ 0x18032F108 (-CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuided.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x180331A50 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2,
        HSTRING a3,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a4,
        HWND a5,
        struct tagRECT *a6,
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HSTRING v17; // rbx
  __int64 (__fastcall *v18)(HSTRING, __int64, LONG *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  struct tagRECT v22; // [rsp+40h] [rbp-51h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-41h] BYREF
  struct tagRECT *v24; // [rsp+58h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-31h] BYREF
  __int64 v26; // [rsp+78h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+47h]

  v24 = a6;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v23 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v26,
          (__int64 *)&v23);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *(_QWORD *)&v22.left = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22.left);
    v13 = Windows::Internal::UI::WindowsTip::CreateGuidedTourNotification(
            this,
            a2,
            a3,
            v23,
            a4,
            a5,
            v24,
            &v22,
            *(struct Windows::UI::Notifications::IToastNotification ***)&v22.left);
    v12 = v13;
    if ( v13 >= 0 )
    {
      v16 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(
              *a7,
              *(struct Windows::UI::Notifications::IToastNotification **)&v22.left);
      v12 = v16;
      if ( v16 >= 0 )
      {
        *(_QWORD *)&v22.right = 0LL;
        v17 = v23;
        v18 = *(__int64 (__fastcall **)(HSTRING, __int64, LONG *))(*(_QWORD *)v23 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22.right);
        v26 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.SystemToast.WindowsTip",
          0x1Fu,
          0x1Eu);
        v19 = v18(v17, v26, &v22.right);
        v12 = v19;
        if ( v19 >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v22.right + 48LL))(
                  *(_QWORD *)&v22.right,
                  *(_QWORD *)&v22.left);
          v12 = v19;
          if ( v19 >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22.right);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22.left);
            v12 = 0;
            goto LABEL_15;
          }
          v20 = 538LL;
        }
        else
        {
          v20 = 536LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22.right);
        goto LABEL_6;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x771,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v16);
      v14 = v12;
      v15 = 533LL;
    }
    else
    {
      v14 = (unsigned int)v13;
      v15 = 531LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v14);
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22.left);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x208,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v11);
LABEL_15:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return v12;
}
