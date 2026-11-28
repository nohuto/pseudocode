/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x18032F3CC
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e7c50f___ @ 0x18032CAA4 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_64c4bf22a39499e96be586a0e8e.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800908AC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18027911C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18031C3EC (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x18032CFDC (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@_N@Z @ 0x180332E34 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1803359EC (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z @ 0x180336158 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        HSTRING *this,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a4,
        HSTRING a5,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a6,
        HWND a7,
        struct tagRECT *a8,
        struct tagRECT *a9,
        HSTRING a10,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a11,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        const struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        HSTRING a17,
        bool a18,
        Windows::Internal::UI::WindowsTip **a19)
{
  BOOL IsStringEmpty; // ebx
  unsigned int v23; // edi
  __int64 (__fastcall *v24)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **); // rbx
  int updated; // eax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  HSTRING *v28; // r14
  HSTRING *v29; // rdi
  HRESULT v30; // eax
  HRESULT v31; // eax
  int v32; // eax
  int v33; // eax
  HSTRING v34; // rbx
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v35; // rax
  PCWSTR v36; // r12
  PCWSTR v37; // r14
  int v38; // r13d
  PCWSTR v39; // r15
  PCWSTR v40; // rsi
  PCWSTR v41; // rdi
  PCWSTR v42; // rbx
  PCWSTR v43; // rax
  int v44; // eax
  int v45; // eax
  __int64 v46; // rbx
  __int64 (__fastcall *v47)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **); // rdi
  int v48; // eax
  HSTRING v49; // r8
  bool v50; // r9
  __int64 v51; // rdx
  Windows::Internal::UI::WindowsTip *v52; // rax
  HSTRING v54; // [rsp+28h] [rbp-F8h]
  char v55; // [rsp+90h] [rbp-90h]
  HSTRING string; // [rsp+A0h] [rbp-80h] BYREF
  HSTRING v58; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v59; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v60; // [rsp+B8h] [rbp-68h] BYREF
  Windows::Internal::UI::WindowsTip *v61; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-58h] BYREF
  Windows::Internal::UI::WindowsTip *v63; // [rsp+D0h] [rbp-50h] BYREF
  HSTRING StringRawBuffer; // [rsp+D8h] [rbp-48h] BYREF
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v65; // [rsp+E0h] [rbp-40h]
  HSTRING v66; // [rsp+E8h] [rbp-38h]
  HSTRING v67; // [rsp+F0h] [rbp-30h]
  HSTRING v68; // [rsp+F8h] [rbp-28h]
  HSTRING v69; // [rsp+100h] [rbp-20h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v70; // [rsp+108h] [rbp-18h]
  HSTRING v71; // [rsp+110h] [rbp-10h]
  HSTRING v72; // [rsp+118h] [rbp-8h]
  HSTRING v73; // [rsp+120h] [rbp+0h]
  struct tagRECT *v74; // [rsp+128h] [rbp+8h]
  HWND v75; // [rsp+130h] [rbp+10h]
  struct Windows::UI::Notifications::IToastNotificationManagerStatics *v76; // [rsp+138h] [rbp+18h]
  struct Windows::UI::Notifications::IToastNotification *v77; // [rsp+140h] [rbp+20h]
  Windows::Internal::UI::WindowsTip **v78; // [rsp+148h] [rbp+28h]
  HSTRING_HEADER hstringHeader; // [rsp+150h] [rbp+30h] BYREF
  __int64 v80; // [rsp+168h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+A8h]

  v73 = (HSTRING)a4;
  v72 = a3;
  v77 = a2;
  v76 = a6;
  v75 = a7;
  v74 = a8;
  StringRawBuffer = (HSTRING)a9;
  v71 = a10;
  v70 = a11;
  v65 = a12;
  v69 = (HSTRING)a13;
  v68 = a14;
  v67 = a15;
  v66 = a16;
  v78 = a19;
  IsStringEmpty = WindowsIsStringEmpty(this[1]);
  if ( WindowsIsStringEmpty(this[2]) )
    v23 = 5 - IsStringEmpty;
  else
    v23 = !IsStringEmpty;
  v63 = 0LL;
  v24 = *(__int64 (__fastcall **)(HSTRING, _QWORD, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)a5 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
  updated = v24(a5, v23, &v63);
  v26 = updated;
  if ( updated >= 0 )
  {
    v28 = (HSTRING *)v65;
    v29 = (HSTRING *)v70;
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                v63,
                (struct Windows::Data::Xml::Dom::IXmlDocument *)this,
                v70,
                v65,
                a4,
                v54);
    v26 = updated;
    if ( updated < 0 )
    {
      v27 = 1514LL;
      goto LABEL_8;
    }
    string = 0LL;
    v30 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"button1", 7u);
    v26 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5EE,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v30);
LABEL_11:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    v58 = 0LL;
    v31 = Microsoft::WRL::Wrappers::HString::Set(&v58, (const WCHAR *)L"button2", 7u);
    v26 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F2,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v31);
      WindowsDeleteString(v58);
      v58 = 0LL;
      goto LABEL_11;
    }
    v60 = 0LL;
    WindowsDeleteString(0LL);
    v60 = 0LL;
    v32 = UriEscapeString(StringRawBuffer, &v60);
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F5,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v32);
    v59 = 0LL;
    WindowsDeleteString(0LL);
    v59 = 0LL;
    v33 = UriEscapeString((HSTRING)a2, &v59);
    v26 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F8,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v33);
      WindowsDeleteString(v59);
      v59 = 0LL;
      WindowsDeleteString(v60);
      v60 = 0LL;
      WindowsDeleteString(v58);
      v58 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_34;
    }
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer((HSTRING)a4, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const WCHAR **)&StringRawBuffer,
      (int *)a7,
      (int *)a7 + 1,
      (int *)a7 + 2,
      (int *)a7 + 3);
    v66 = (HSTRING)WindowsGetStringRawBuffer(v66, 0LL);
    v34 = v67;
    if ( WindowsIsStringEmpty(v67) )
      v35 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)WindowsGetStringRawBuffer(v34, 0LL);
    else
      v35 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)L"transparent";
    v65 = v35;
    v68 = (HSTRING)WindowsGetStringRawBuffer(v68, 0LL);
    v69 = (HSTRING)WindowsGetStringRawBuffer(v69, 0LL);
    v67 = (HSTRING)WindowsGetStringRawBuffer(*v28, 0LL);
    StringRawBuffer = (HSTRING)WindowsGetStringRawBuffer(*v29, 0LL);
    v36 = WindowsGetStringRawBuffer(v71, 0LL);
    v37 = WindowsGetStringRawBuffer(v60, 0LL);
    v38 = *((_DWORD *)this + 10);
    v39 = WindowsGetStringRawBuffer(v58, 0LL);
    v40 = WindowsGetStringRawBuffer(string, 0LL);
    v41 = WindowsGetStringRawBuffer(v72, 0LL);
    v42 = WindowsGetStringRawBuffer(v59, 0LL);
    v43 = WindowsGetStringRawBuffer(v73, 0LL);
    v55 = (char)a17;
    v44 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            v63,
            v43,
            v42,
            v41,
            v40,
            v39,
            v38,
            v76,
            v75,
            v74,
            v37,
            v36,
            StringRawBuffer,
            v67,
            v69,
            v68,
            v65,
            v66,
            v55,
            a18);
    v26 = v44;
    if ( v44 >= 0 )
    {
      v62 = 0LL;
      v80 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.UI.Notifications.ToastNotification",
        0x2Bu,
        0x2Au);
      v45 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
              v80,
              &v62);
      v26 = v45;
      if ( v45 >= 0 )
      {
        v61 = 0LL;
        v46 = v62;
        v47 = *(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip *, Windows::Internal::UI::WindowsTip **))(*(_QWORD *)v62 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
        v48 = v47(v46, v63, &v61);
        v26 = v48;
        if ( v48 >= 0 )
        {
          v48 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(v61, v77, v49, v50);
          v26 = v48;
          if ( v48 >= 0 )
          {
            v52 = v61;
            v61 = 0LL;
            *v78 = v52;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v62);
            WindowsDeleteString(v59);
            v59 = 0LL;
            WindowsDeleteString(v60);
            v60 = 0LL;
            WindowsDeleteString(v58);
            v58 = 0LL;
            WindowsDeleteString(string);
            v26 = 0;
            goto LABEL_33;
          }
          v51 = 1562LL;
        }
        else
        {
          v51 = 1560LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v51,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v48);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v61);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x615,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v45);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v62);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x612,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v44);
    }
    WindowsDeleteString(v59);
    v59 = 0LL;
    WindowsDeleteString(v60);
    v60 = 0LL;
    WindowsDeleteString(v58);
    v58 = 0LL;
    WindowsDeleteString(string);
LABEL_33:
    string = 0LL;
    goto LABEL_34;
  }
  v27 = 1511LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v27,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)updated);
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v63);
  return v26;
}
