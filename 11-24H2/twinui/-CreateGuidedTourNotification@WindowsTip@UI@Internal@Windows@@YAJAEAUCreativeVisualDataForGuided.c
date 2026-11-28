/*
 * XREFs of ?CreateGuidedTourNotification@WindowsTip@UI@Internal@Windows@@YAJAEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@1PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@4PEAPEAUIToastNotification@824@@Z @ 0x18032F108
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad689ee287a1f5605a___ @ 0x18032C884 (Windows--Internal--UI--WindowsTip--CreateAndShowGuidedTourNotification__lambda_93e21f3d8a5a6bad6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027911C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x18032CFDC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z @ 0x180332E34 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z @ 0x180335DE0 (-UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom.c)
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z @ 0x1803367D8 (-UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@D.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateGuidedTourNotification(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2,
        struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a3,
        const WCHAR *a4,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a5,
        HWND a6,
        struct tagRECT *a7,
        struct tagRECT *a8)
{
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // edi
  __int64 (__fastcall *v15)(PCWSTR, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  HSTRING v17; // r9
  unsigned int v18; // ebx
  __int64 v19; // rdx
  const unsigned __int16 *v20; // rbx
  const struct tagRECT *v21; // rax
  int v22; // eax
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v25; // eax
  HSTRING v26; // r8
  bool v27; // r9
  __int64 v28; // rdx
  Windows::Internal::UI::WindowsTip *v29; // rax
  const unsigned __int16 *v31; // [rsp+38h] [rbp-69h]
  Windows::Internal::UI::WindowsTip *v32; // [rsp+40h] [rbp-61h] BYREF
  __int64 v33; // [rsp+48h] [rbp-59h] BYREF
  Windows::Internal::UI::WindowsTip *v34; // [rsp+50h] [rbp-51h] BYREF
  PCWSTR StringRawBuffer; // [rsp+58h] [rbp-49h] BYREF
  struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *v36; // [rsp+60h] [rbp-41h]
  struct tagRECT *v37; // [rsp+68h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-31h] BYREF
  __int64 v39; // [rsp+88h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  StringRawBuffer = a4;
  v36 = a5;
  v37 = a8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v12 = *((_QWORD *)this + 9);
  if ( v12 == *((_QWORD *)this + 10) )
  {
    v13 = 1444LL;
LABEL_25:
    v18 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)0x80070057LL);
    return v18;
  }
  if ( !a6 || !a7 )
  {
    v13 = 1445LL;
    goto LABEL_25;
  }
  v14 = 5;
  if ( *(_QWORD *)(v12 + 64) )
    v14 = 1;
  v34 = 0LL;
  v15 = *(__int64 (__fastcall **)(PCWSTR, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a4 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  updated = v15(StringRawBuffer, v14, &v34);
  v18 = updated;
  if ( updated < 0 )
  {
    v19 = 1452LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)updated);
    goto LABEL_23;
  }
  updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours(v34, this, a3, v17);
  v18 = updated;
  if ( updated < 0 )
  {
    v19 = 1453LL;
    goto LABEL_11;
  }
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
  SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
    &StringRawBuffer,
    (int *)a6,
    (int *)a6 + 1,
    (int *)a6 + 2,
    (int *)a6 + 3);
  v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v21 = (const struct tagRECT *)WindowsGetStringRawBuffer((HSTRING)a3, 0LL);
  updated = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours(
              v34,
              this,
              v36,
              a6,
              a7,
              v21,
              v20,
              v31);
  v18 = updated;
  if ( updated < 0 )
  {
    v19 = 1464LL;
    goto LABEL_11;
  }
  v33 = 0LL;
  v39 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotification",
    0x2Bu,
    0x2Au);
  v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
          v39,
          &v33);
  v18 = v22;
  if ( v22 >= 0 )
  {
    v32 = 0LL;
    v23 = v33;
    v24 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v33 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
    v25 = v24(v23, v34, &v32);
    v18 = v25;
    if ( v25 >= 0 )
    {
      v25 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v32, a2, v26, v27);
      v18 = v25;
      if ( v25 >= 0 )
      {
        v29 = v32;
        v32 = 0LL;
        *(_QWORD *)&v37->left = v29;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
        v18 = 0;
        goto LABEL_23;
      }
      v28 = 1470LL;
    }
    else
    {
      v28 = 1469LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BB,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v22);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
LABEL_23:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  return v18;
}
